#include "../include/header.hpp"

void saveToFile(const string& filename, const vector<Book>& data)
{
    ofstream f(filename, ios::out | ios::trunc);
    if (!f) return;

    f<<data.size()<<endl;
    for (const auto& book : data)
    {
        f << book.Author << endl;
        f << book.Title << endl;
        f << book.Year << endl;
    }
}

void loadFromFile(const string& filename, vector<Book>& outData)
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
        Book book;
        if (!std::getline(f, book.Author)) break;
        if (!std::getline(f, book.Title))  break;
        if (!std::getline(f, line)) break;

        try {book.Year = std::stoi(line);}
        catch (...) {book.Year = 0;}

        outData.push_back(book);
    }
}