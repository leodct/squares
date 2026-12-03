#include "city.hpp"
#include <algorithm>

City::City(std::string _name, int origin_tile, int id) : self_id(id), name(_name), origin(origin_tile), country(-1), exists(true)
{
    tiles = std::vector<int>();
}

void City::SetTiles(std::vector<int> ntiles)
{
    tiles = ntiles;
}

void City::AddTiles(std::vector<int> ntiles)
{
    for (int i : ntiles){
        AddTile(i);
    }
}

void City::AddTile(int tile_id)
{
    if (std::find(tiles.begin(), tiles.end(), tile_id) == tiles.end()){
        tiles.push_back(tile_id);
    }
}

void City::RemoveTile(int tile_id)
{
    std::vector<int>::iterator it = std::find(tiles.begin(), tiles.end(), tile_id);
    if (it != tiles.end()){
        tiles.erase(it);
    }
}

void City::RemoveTiles(std::vector<int> ntiles)
{
    for (int i : ntiles){
        RemoveTile(i);
    }
}

std::vector<int> &City::GetTiles()
{
    return tiles;
}

const std::vector<int> &City::GetTiles() const
{
    return tiles;
}

void City::SetName(std::string new_name)
{
    name = new_name;
}

const std::string &City::GetName() const
{
    return name;
}

void City::SetOrigin(int new_origin)
{
    origin = new_origin;
}

int City::GetOrigin() const
{
    return origin;
}

void City::SetCountry(int new_country)
{
    country = new_country;
}

int City::GetCountry() const
{
    return country;
}

int City::GetID() const
{
    return self_id;
}

bool City::Exists() const
{
    return exists;
}

void City::SetExists(bool value)
{
    exists = value;
}

void City::Destroy()
{
    exists = false;
}
