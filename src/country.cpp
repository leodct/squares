#include "country.hpp"
#include <algorithm>

Country::Country(std::string _name, Color _color, int _self_id) : name(_name), color(_color), self_id(_self_id), active(true)
{
}

Country::Country(std::string _name, Color _color, size_t _self_id) : name(_name), color(_color), self_id(static_cast<int>(_self_id)), active(true)
{
}

std::string Country::GetName() const
{
    return name;
}

void Country::SetName(std::string nname)
{
    name = nname;
}

int Country::GetID() const
{
    return self_id;
}

Color Country::GetColor() const
{
    return color;
}

void Country::SetColor(Color ncol)
{
    color = ncol;
}

const std::vector<int> &Country::GetCities() const
{
    return controlled_cities;
}

bool Country::GetActive() const
{
    return active;
}

void Country::SetActive(bool flag)
{
    active = flag;
}

void Country::AssignCity(int city_id)
{
    if (std::find(controlled_cities.begin(), controlled_cities.end(), city_id) == controlled_cities.end()){
        controlled_cities.push_back(city_id);
    }
}

void Country::AssignCities(const std::vector<int> &city_ids)
{
    for (int id : city_ids){
        AssignCity(id);
    }
}

void Country::UnassignCity(int city_id)
{
    std::vector<int>::iterator it = std::find(controlled_cities.begin(), controlled_cities.end(), city_id);
    if (it != controlled_cities.end()){
        controlled_cities.erase(it);
    }
}

void Country::UnassignCities(const std::vector<int> &city_ids)
{
    for (int id : city_ids){
        UnassignCity(id);
    }
}
