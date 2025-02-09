#pragma once

#include <string>

class User {
private:
    std::string name;
    int money = 0;
    static int id;

public:
    User(std::string name = "default") {
        this->name = name + std::to_string(User::id);
        User::id++;
    }

    std::string getName() const { return this->name; }
    int getMoney() const { return this->money; }
    void setMoney(int money) { this->money = money; }
    void addMoney(int money) { this->money += money; }
};
