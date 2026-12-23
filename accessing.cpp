#include <iostream>
#include <string>
#include "json.hpp"

using json = nlohmann::json;

int main(){

    ///////////////////////
    /// 8. [] Operator ////
    ///////////////////////

    json instructor = {
        {"name", "Frank"},
        {"age", 50},
        {"role", "Professor"},
        {"tenured", true}

    };

    // // Accessing values

    // std::string name = instructor["name"];
    // int age = instructor["age"];
    // std::string role = instructor["role"];
    // bool tenured = instructor["tenured"];

    // std::cout << name << age << role << tenured << std::endl;

    // auto missing = instructor["missing"];

    // std::cout << instructor << std::endl;


    ////////////////////////
    /// 9. .at() Method ////
    ////////////////////////


    // std::string name_m = instructor.at("name");
    // int age = instructor.at("age");
    // std::string role_m = instructor.at("role");
    // bool tenured_m = instructor.at("tenured");

    // std::cout << name_m << " " << age << " " << role_m << " " << tenured_m << std::endl;


    // ============================================================================
    // 10. Accessing Nested Data
    // ============================================================================

    json student = {
        {"name", "Larry"},
        {"address", {
            {"street", "123 Ocean Drive"},
            {"city", "Miami"},
            {"state", "Florida"},
            {"country", "USA"}
        }}
    };

    json student2 = {
        {
            {"name", "Larry"},
            {"age", 45},
        },
        {
            {"name", "Moe"},
            {"age", 48},
        },
        {
            {"name", "Curly"},
            {"age", 43}
        }
    };

    // Accessing Nested Data - Chaining brackets or .at() methods.

    // std::string name_nested = student["name"];
    // std::string street_nested = student["address"]["street"];
    // std::string state_nested = student["address"]["state"];

    // std::cout << name_nested << " " << street_nested << " " << state_nested << std::endl;

    std::string name_method = student.at("name");
    std::string street_method = student.at("address").at("street");
    std::string country_method = student.at("address").at("country");

    std::cout << name_method << street_method << country_method << std::endl;

    // Get aray size

    std::cout << " ===================================================== \n";
    std::cout << student2.at(1).at("name");
    std::cout << student2.at(1).at("age");
    std::cout << student2.at(0).at("name");
    std::cout << student2[2]["name"];
    std::cout << student2[2]["age"];       
    std::cout << student2.size() << std::endl;

};


