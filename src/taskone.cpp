#include "../include/header.hpp"

void saveToFile(const string& filename, const vector<string>& data)
{
    ofstream f(filename, ios::out | ios::trunc);
    if (!f) return;

    f << data.size() << endl;
    for (const auto& d : data) f << d << endl;
}

void loadFromFile(const string& filename, vector<string>& outData)
{
    ifstream f(filename, ios::in | ios::binary);
    outData.clear();
    if (!f) return;

    string line;
    if (!getline(f, line)) return;

    size_t pos = 0;
    try {pos = static_cast<size_t>(stoull(line));}
    catch (...) {pos = 0;}

    outData.reserve(pos);
    for (size_t i = 0; i < pos; i++)
    {
        if (!getline(f,line)) break;
        outData.push_back(line);
    }
}