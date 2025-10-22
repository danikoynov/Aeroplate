#pragma once

namespace aeroplate {

    struct Conditions {
        double T_C;
        double p_Pa;
        double U;
        double L;

        explicit Conditions(double, double, 
            double, double);
    };
    
    struct Sutherland {
        static constexpr double T0 = 273.15;
        static constexpr double mu0 = 1.716e-5;
        static constexpr double C = 110.4;

        static double get_viscosity(const double &); 

    };

    class Plate {
        public:
            explicit Plate(Conditions);

            double T_K() const;
            double rho() const;
            double mu() const;
            double Re() const;
            double Cf_lam() const;
            double Cf_turb() const;
            double drag_from_Cf(double) const;
        
        private:
            Conditions conditions;

    };
}