#include <aeroplate/aeroplate.hpp>
#include <aeroplate/constants.hpp>
#include <cmath>

namespace aeroplate {

    Conditions::Conditions(double _T_C, double _p_Pa, double _U, double _L) :
        T_C {_T_C}, p_Pa {_p_Pa}, U {_U}, L {_L} {}

    double Sutherland::get_viscosity(const double &T){
        return mu0 * std::pow(T / T0, 1.5) * ((T0 + C) / (T + C));
    }
    
    Plate::Plate(Conditions c) : conditions {c} {}
    
    double Plate::T_K() const {
        return conditions.T_C + 273.15;
    }

    double Plate::rho() const {
        return conditions.p_Pa / 
                (T_K() * aeroplate::constants::R);    
    }

    double Plate::mu() const {
        return Sutherland::get_viscosity(T_K());
    }

    double Plate::Re() const {
        return rho() * conditions.U * conditions.L / mu();
    }

    double Plate::Cf_lam() const {
        return 1.328 / std::sqrt(Re());
    }

    double Plate::Cf_turb() const {
        return 0.074 / std::pow(Re(), 0.2);
    }

    double Plate::drag_from_Cf(double Cf) const {
        return Cf * 0.5 * rho() * 
            std::pow(conditions.U, 2) * conditions.L;
    }
}