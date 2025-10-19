#include "include/header.hpp"
#include <iostream>

static char scoreToStr(Score s)
{
    switch (s)
    {
        case Unsatisfactorily: return '2';
        case Satisfactorily: return '3';
        case Good: return '4';
        case Excellent: return '5';
        default: return '?';
    }
}

int main()
{
    // TASK #1
    {
        vector<string> data = {"Can", "Meow", "Let's GO", "Okay"};
        saveToFile("words.txt", data);

        vector<string> back;
        loadFromFile("words.txt", back);

        cout<<"TASK #1 Загружено "<<back.size()<<" слов(а):"<<endl;
        for (auto& f : back) cout<<'"'<<f<<'"'<<' ';
    }

    cout<<endl<<endl;

    // TASK #2
    {
        vector<Book> books =
        {
            {"Lev Tolstoy", "War and Peace", 1867},
            {"Stephen King", "A Long Walk", 1979},
            {"Stephen King", "It", 2025}
        };
        saveToFile("books.txt", books);

        vector<Book> back;
        loadFromFile("books.txt", back);

        cout<<"TASK #2 Загружено "<<back.size()<<" книг:"<<endl;
        for (const auto& f : back)
        {
            cout<<f.Title<<" - "<<f.Author<<", "<<f.Year<<endl;
        }
    }

    cout<<endl;

    // TASK #3
    {
        Groups g;
        g["IU8-11"] =
        {
            {"Anna",1,{{"Math", Excellent}, {"CS", Good}, {"Algo", Excellent}}},
            {"Roman",2,{{"Math", Good}, {"CS", Good}, {"OS", Satisfactorily}}},
            {"Nikita",1,{{"Math", Unsatisfactorily}, {"CS", Good}}},
            {"Dasha",3,{{"Math", Excellent}, {"DB", Good}, {"English", Good}}}
        };
        g["IU8-12"] = {
            {"Ivan",2,{{"Math", Good}, {"CS", Excellent}, {"Algo", Good}}},
            {"Olga",1,{{"Math", Excellent}, {"CS", Excellent}}},
            {"Egor",3,{{"Math", Satisfactorily}, {"CS", Good}, {"OS", Good}}},
            {"Vera",1,{{"Math", Excellent}}}
        };
        g["IU8-13"] = {
            {"Max",2,{{"Math", Good}, {"Algo", Excellent}, {"CS", Good}}},
            {"Lena",2,{{"Math", Good}, {"CS", Good}, {"PE", Excellent}}},
            {"Denis",1,{{"Math", Excellent}, {"CS", Excellent}, {"Algo", Excellent}}},
            {"Timofey",3,{{"Physics", Good}, {"Math", Good}, {"OS", Good}}}
        };
        g["IU8-14"] = {
            {"Kirill",3,{{"Math", Good}, {"CS", Good}, {"Algo", Satisfactorily}, {"PE", Excellent}}},
            {"Polina",1,{{"Math", Satisfactorily}, {"CS", Good}, {"Algo", Good}}},
            {"Yuri",2,{{"Math", Excellent}, {"Physics", Excellent}, {"CS", Excellent}}},
            {"Svetlana",1,{{"English", Excellent}, {"Math", Good}, {"CS", Excellent}}}
        };
        g["IU8-15"] = {
            {"Maria",4,{{"Math", Excellent}, {"CS", Excellent}, {"OS", Excellent}, {"DB", Excellent}}},
            {"Oleg",3,{{"Math", Good}, {"History", Satisfactorily}, {"CS", Good}, {"Algo", Good}}},
            {"Tatiana",2,{{"Math", Good}, {"CS", Good}, {"Algo", Good}, {"PE", Good}}},
            {"Ilya",1,{{"Math", Satisfactorily}, {"CS", Good}}}
        };
        saveToFile("groups.txt", g);

        Groups back;
        loadFromFile("groups.txt", back);

        cout<<"TASK #3 Всего групп: "<<g.size()<<endl;
        for (const auto& gr : g)
        {
            const string id = gr.first;
            const auto& data = gr.second;

            cout<<"Группа "<<id<<" - "<<data.size()<<" студентов"<<endl;
            for (size_t i = 0; i < data.size(); ++i)
            {
                auto& s = data[i];
                cout<<"  ("<<(i+1)<<") "<<s.Name<<", курс "<<s.Year<<endl;
                for (auto& t : s.RecordBook)
                {
                    cout<<"  >  "<<t.first<<": "<<scoreToStr(t.second);
                }
                cout<<endl;
            }
        }
    }

    return 0;
}