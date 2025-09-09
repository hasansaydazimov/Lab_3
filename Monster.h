#ifndef MONSTER_H
#define MONSTER_H

#include <string>

class Monster {
private:
    std::string name;
    int health;
    bool is_alive;

public:
    Monster() {
        name = "Terror Beast";
        health = 100;
        is_alive = true;
    }

    Monster(std::string name) {
        this->name = name;
        health = 100;
        is_alive = true;
    }

    std::string get_name() {
        return name;
    }
    void set_name(std::string name) {
        this->name = name;
    }

    int get_health() { return health; }
    void set_health(int health) { this->health = health; }

    bool get_is_alive() { return is_alive; }
    void set_is_alive(bool is_alive) { this->is_alive = is_alive; }
};

#endif // MONSTER_H
