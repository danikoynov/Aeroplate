#include <aeroplate/aeroplate.hpp>
#include <aeroplate/io.hpp>
#include <iostream>

int main()
{

    aeroplate::Conditions cond = io::input_data();
    aeroplate::Plate plate(cond);
    io::output_data(plate);
}