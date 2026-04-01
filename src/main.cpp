#include <iostream>
#include "database.h"
#include "table.h"
#include "record.h"

int main()
{
    auto db = new Database("Test1");

    Table users;
    Record jan, anna, tom;
    jan.set("id", 1); jan.set("name", std::string("Jan")); jan.set("age", 25);
    anna.set("id", 2); anna.set("name", std::string("Anna")); anna.set("age", 19);
    tom.set("id", 3); tom.set("name", std::string("Tom")); tom.set("age", 30);
    users.insert("jan", jan);
    users.insert("anna", anna);
    users.insert("tom", tom);

    Table products;
    Record apple, bread, milk;
    apple.set("id", 1); apple.set("name", std::string("Apple")); apple.set("price", 2.5f);
    bread.set("id", 2); bread.set("name", std::string("Bread")); bread.set("price", 3.0f);
    milk.set("id", 3); milk.set("name", std::string("Milk")); milk.set("price", 4.2f);
    products.insert("apple", apple);
    products.insert("bread", bread);
    products.insert("milk", milk);

    Table orders;
    Record order1, order2, order3;
    order1.set("id", 1); order1.set("user_id", 1); order1.set("product_id", 2);
    order2.set("id", 2); order2.set("user_id", 2); order2.set("product_id", 1);
    order3.set("id", 3); order3.set("user_id", 3); order3.set("product_id", 3);
    orders.insert("order1", order1);
    orders.insert("order2", order2);
    orders.insert("order3", order3);

    db->addTable("users", users);
    db->addTable("products", products);
    db->addTable("orders", orders);

    db->showDatabase();

    delete db;
    return 0;
}