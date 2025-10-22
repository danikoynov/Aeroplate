#define CATCH_CONFIG_MAIN
#include <catch2/catch_all.hpp>

#include <aeroplate/aeroplate.hpp>
#include <aeroplate/constants.hpp>


using namespace aeroplate;

TEST_CASE("Plate Test A", "[plateA]") {
    aeroplate::Conditions cond(21, 101325, 30, 1);
    aeroplate::Plate plate(cond);
    REQUIRE(abs(plate.rho() - 1.199991) < 1e-6);
    REQUIRE(abs(plate.mu() - 1.818103e-5) < 1e-11);
    REQUIRE(abs(plate.Re() - 1980071.272) < 1e-3);
    REQUIRE(abs(plate.Cf_lam() - 9.437515e-4) < 1e-10); 
    REQUIRE(abs(plate.Cf_turb() - 4.072823e-3) < 1e-9); 
    REQUIRE(abs(plate.drag_from_Cf(plate.Cf_lam()) - 0.509622) < 1e-6); 
    REQUIRE(abs(plate.drag_from_Cf(plate.Cf_turb()) - 2.199309) < 1e-6); 
}

TEST_CASE("Plate Test B", "[plateB]") {
    aeroplate::Conditions cond(0, 101325, 10, 0.5);
    aeroplate::Plate plate(cond);
    REQUIRE(abs(plate.rho() - 1.292248) < 1e-6);
    REQUIRE(abs(plate.mu() - 1.716000e-5) < 1e-11);
    REQUIRE(abs(plate.Re() - 376529.037) < 1e-3);
    REQUIRE(abs(plate.Cf_lam() - 2.164207e-3) < 1e-9); 
    REQUIRE(abs(plate.Cf_turb() - 5.676387e-3) < 1e-9); 
    REQUIRE(abs(plate.drag_from_Cf(plate.Cf_lam()) - 0.069917) < 1e-6); 
    REQUIRE(abs(plate.drag_from_Cf(plate.Cf_turb()) - 0.183382) < 1e-6); 
}

TEST_CASE("Plate Test C", "[plateC]") {
    aeroplate::Conditions cond(-10, 70000, 50, 2);
    aeroplate::Plate plate(cond);
    REQUIRE(abs(plate.rho() - 0.926670) < 1e-6);
    REQUIRE(abs(plate.mu() - 1.666072e-5) < 1e-11);
    REQUIRE(abs(plate.Re() - 5562003.104) < 1e-3);
    REQUIRE(abs(plate.Cf_lam() - 5.630960e-4) < 1e-9); 
    REQUIRE(abs(plate.Cf_turb() - 3.312726e-3) < 1e-9); 
    REQUIRE(abs(plate.drag_from_Cf(plate.Cf_lam()) - 1.304510) < 1e-6); 
    REQUIRE(abs(plate.drag_from_Cf(plate.Cf_turb()) - 7.674507) < 1e-6); 
}

TEST_CASE("Plate Test D", "[plateD]") {
    aeroplate::Conditions cond(40, 101325, 5, 0.2);
    aeroplate::Plate plate(cond);
    REQUIRE(abs(plate.rho() - 1.127183) < 1e-6);
    REQUIRE(abs(plate.mu() - 1.907486e-5) < 1e-11);
    REQUIRE(abs(plate.Re() - 59092.606) < 1e-3);
    REQUIRE(abs(plate.Cf_lam() - 5.463004e-3) < 1e-9); 
    REQUIRE(abs(plate.Cf_turb() - 8.221008e-3) < 1e-9); 
    REQUIRE(abs(plate.drag_from_Cf(plate.Cf_lam()) - 0.015395) < 1e-6); 
    REQUIRE(abs(plate.drag_from_Cf(plate.Cf_turb()) - 0.023166) < 1e-6); 
}