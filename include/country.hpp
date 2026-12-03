#ifndef COUNTRY_H
#define COUNTRY_H
#include <string>
#include <raylib.h>
#include <vector>

// Forward declaration for friend class.
class Game;

class Country {
public:
    Country(std::string name, Color color, int self_id);
    Country(std::string name, Color color, size_t self_id); // <- For easy country creation based on vector sizes

    Color GetColor() const;
    void SetColor(Color ncol);

    const std::vector<int> &GetCities() const;
    
    std::string GetName() const;
    void SetName(std::string nname);

    int GetID() const;

    bool GetActive() const;
    void SetActive(bool flag);

protected:
    void AssignCity(int city_id);
    void AssignCities(const std::vector<int> &city_ids);
    void UnassignCity(int city_id);
    void UnassignCities(const std::vector<int> &city_ids);

private:
    std::string name;
    Color color;
    // The country's internal ID. Will never change.
    const int self_id;
    // Whether this country is active or not. 
    // Inactive countries cannot be interacted with or make decisions.
    bool active;
    // Controlled cities
    std::vector<int> controlled_cities;

    friend class Game;
};

#endif
