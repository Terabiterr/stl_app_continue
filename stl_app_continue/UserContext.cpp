#pragma once
#include <string>
#include "User.cpp"
#include <vector>
#include "Item.cpp"
#include <list>
using namespace std;

class UserContext {
public:
    static vector<User> get_vector_users() {
        vector<User> users = {
            User(1, "Hiroshi Tanaka", "hiroshi.tanaka@gmail.com",
                {
                    Item(1, "Kenyan Coffee"),
                    Item(2, "Moroccan Spices"),
                    Item(3, "Ethiopian Injera"),
                    Item(4, "Ugandan Vanilla")
                }),
            User(2, "Yuki Nakamura", "yuki.nakamura@gmail.com",
                {
                    Item(5, "Egyptian Papyrus")
                }),
            User(3, "Satoshi Suzuki", "satoshi.suzuki@gmail.com",
                {
                    Item(6, "Ghanaian Chocolate"),
                    Item(7, "Nigerian Cocoa")
                }),
            User(4, "Akira Yamamoto", "akira.yamamoto@gmail.com", * new list<Item>()), // 0 items
            User(5, "Haruto Kobayashi", "haruto.kobayashi@gmail.com",
                {
                    Item(8, "Senegalese Peanuts"),
                    Item(9, "Malian Cotton"),
                    Item(10, "Algerian Dates")
                }),
            User(6, "Sakura Saito", "sakura.saito@gmail.com",
                {
                    Item(11, "Rwandan Tea")
                }),
            User(7, "Takumi Ito", "takumi.ito@gmail.com",
                {
                    Item(12, "Namibian Diamonds"),
                    Item(13, "Botswanan Beef"),
                    Item(14, "Angolan Oil"),
                    Item(15, "Zambian Honey"),
                    Item(16, "Tanzanian Coffee")
                }),
            User(8, "Rina Watanabe", "rina.watanabe@gmail.com", * new list<Item>()), // 0 items
            User(9, "Daiki Yoshida", "daiki.yoshida@gmail.com",
                {
                    Item(17, "Mozambican Cashews"),
                    Item(18, "Zimbabwean Tobacco")
                }),
            User(10, "Mio Takahashi", "mio.takahashi@gmail.com",
                {
                    Item(19, "Somali Frankincense"),
                    Item(20, "Eritrean Coffee"),
                    Item(21, "Chadian Sesame")
                })
        };

        return users;
    }
};