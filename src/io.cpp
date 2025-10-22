#include <iostream>
#include <aeroplate/io.hpp>
#include <aeroplate/aeroplate.hpp>

namespace io{

    aeroplate::Conditions input_data() {
        double T_C, p_Pa, U, L;
        std::cout << "T_air [C]: " << '\n'; 
        std::cin >> T_C;
        std::cout << "p [Pa]: " << '\n';
        std::cin >> p_Pa;
        std::cout << "U [m/s]" << '\n';
        std::cin >> U;
        std::cout << "L [m]" << '\n';
        std::cin >> L;
        return aeroplate::Conditions(T_C, p_Pa, U, L);
    }

    void output_data(const aeroplate::Plate &plate){
        
        std::cout << "Density [kg/m^3]: " << plate.rho() << "\n";
        std::cout << "Viscosity [Pa*s]: " << plate.mu() << "\n";
        std::cout << "Reynold's Number: " << plate.Re() << "\n";
        std::cout << "Friction Coefficient Laminar: " << plate.Cf_lam() << "\n";
        std::cout << "Friction Coefficient Turbulent: " << plate.Cf_turb() << "\n";
        std::cout << "Friction Drag Laminar: " << plate.drag_from_Cf(plate.Cf_lam()) << "\n";
        std::cout << "Friction Drag Turbulent: " << plate.drag_from_Cf(plate.Cf_turb()) << "\n";

    }
}