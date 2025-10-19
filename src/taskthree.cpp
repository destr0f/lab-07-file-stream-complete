#include "../include/header.hpp"

static int scoreToInt(Score s) {return static_cast<int>(s);}
static Score intToScore(int x) {return static_cast<Score>(x);}

void saveToFile(const string& filename, const Groups& groups)
{
    ofstream f(filename, ios::out | ios::trunc);
    if (!f) return;

    f<<groups.size()<<endl;
    for (auto& g : groups)
    {
        const string& name = g.first;
        const auto& studs = g.second;

        f<<name<<endl;
        f<<studs.size()<<endl;

        for (auto& s : studs)
        {
            f<<s.Name<<endl;
            f<<s.Year<<endl;
            f<<s.RecordBook.size()<<endl;
            for (const auto& r : s.RecordBook)
            {
                f<<r.first<<endl;
                f<<scoreToInt(r.second)<<endl;
            }
        }
    }
}

void loadFromFile(const string& filename, Groups& outGroups)
{
    ifstream f(filename, ios::in | ios::binary);
    outGroups.clear();
    if (!f) return;

    string line;
    if (!getline(f, line)) return;

    size_t gcount = 0;
    try {gcount = static_cast<size_t>(stoull(line));}
    catch (...) {gcount = 0;}

    for (size_t i = 0; i < gcount; i++)
    {
        string groupName;
        if (!getline(f, groupName)) return;
        if (!getline(f, line)) return;

        size_t scount = 0;
        try {scount = static_cast<size_t>(stoull(line));}
        catch (...) {scount = 0;}

        vector<Student> vec;
        vec.reserve(scount);

        for (size_t j = 0; j < scount; j++)
        {
            Student s;
            if (!getline(f, s.Name)) return;
            if (!getline(f, line)) return;

            try {s.Year = std::stoi(line);}
            catch (...) { s.Year = 0; }

            if (!std::getline(f, line)) break;
            std::size_t rcount = 0;
            try {rcount = std::stoull(line);} catch (...) {rcount = 0;}

            for (size_t k = 0; k < rcount; k++)
            {
                string recordName;
                if (!getline(f, recordName)) return;
                if (!getline(f, line)) return;

                int sc;
                try {sc = stoi(line);}
                catch (...) {sc = 2;}

                s.RecordBook[recordName] = intToScore(sc);
            }

            vec.push_back(s);
        }

        outGroups[groupName] = std::move(vec);
    }
}
