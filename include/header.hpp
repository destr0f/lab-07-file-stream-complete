#ifndef LAB_07_FILE_STREAM_HEADER_HPP
#define LAB_07_FILE_STREAM_HEADER_HPP

#include <vector>
#include <string>
#include <map>
#include <fstream>
using namespace std;

// TASK #1
void saveToFile(const string& filename, const vector<string>& data);
void loadFromFile(const string& filename, vector<string>& outData);

// TASK #2
struct Book
{
    std::string Author;
    std::string Title;
    int Year;
};
void saveToFile(const string& filename, const vector<Book>& data);
void loadFromFile(const string& filename, vector<Book>& outData);

// TASK #3
enum Score
{
    Unsatisfactorily = 2,
    Satisfactorily,
    Good,
    Excellent
};
struct Student
{
    string Name;
    int Year;
    map<string, Score> RecordBook;
};
// в качестве ключа - название группы; в качестве значения - список студентов
using Groups = map<string, vector<Student>>;

void saveToFile(const string& filename, const Groups& groups);
void loadFromFile(const string& filename, Groups& outGroups);

#endif //LAB_07_FILE_STREAM_HEADER_HPP