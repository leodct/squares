#ifndef CITY_H
#define CITY_H

#include <vector>
#include <string>

// Forward declaration for friend class.
class Game;

class City {
public:
    City(std::string name, int origin_tile, int id);

    const std::vector<int>& GetTiles() const;
    
    void SetName(std::string new_name);
    const std::string &GetName() const;
    
    void SetOrigin(int new_origin);
    int GetOrigin() const;
    
    int GetCountry() const;

    int GetID() const;
    
    bool Exists() const;
    void Destroy();
    void SetExists(bool value);
    
protected:    
    std::vector<int>& GetTiles();
    void SetTiles(std::vector<int> ntiles);
    void AddTiles(std::vector<int> ntiles);
    void AddTile(int tile_id);
    void RemoveTile(int tile_id);
    void RemoveTiles(std::vector<int> ntiles);

    void SetCountry(int new_country);

private:
    const int self_id;
    std::vector<int> tiles;
    std::string name;
    int origin;
    int country;
    bool exists;

    friend class Game;
};

#endif
