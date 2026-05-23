#include <iostream>
#include <vector>
#include <fstream>
using namespace std;

// BASE CLASS 
class Person {
protected:
    string name;
    int age;

public:
    virtual void input() {
        cin.ignore();

        cout << "Enter Name: ";
        getline(cin, name);

        cout << "Enter Age: ";
        cin >> age;
        cin.ignore();
    }

    virtual void display() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }

    string getName() {
        return name;
    }

    // ?? SETTER (needed for file loading)
    void setName(string n) {
        name = n;
    }

    void setAge(int a) {
        age = a;
    }
};

//  DERIVED CLASS
class FamilyMember : public Person {
private:
    string relation;
    string dna;

public:
    void input() override {
        Person::input();

        cout << "Enter Relation: ";
        getline(cin, relation);

        cout << "Enter Family DNA: ";
        getline(cin, dna);
    }

    void display() override {
        cout << "\n------------------\n";
        Person::display();
        cout << "Relation: " << relation << endl;
        cout << "DNA: " << dna << endl;
    }

    void setDNA(string d) {
        dna = d;
    }

    string getDNA() {
        return dna;
    }

    string getRelation() {
        return relation;
    }

    void setRelation(string r) {
        relation = r;
    }

    //  OPERATOR OVERLOADING 
	    bool operator==(const FamilyMember &f) {
        return dna == f.dna;
    }
};

// SAVE TO FILE 
void saveToFile(vector<FamilyMember> &family) {

    ofstream file("family.txt");

    for (int i = 0; i < family.size(); i++) {
        file << family[i].getName() << " "
             << family[i].getRelation() << " "
             << family[i].getDNA() << endl;
    }

    file.close();

    cout << "Data saved to file!\n";
}

//  LOAD FROM FILE (FIXED) 
void loadFromFile(vector<FamilyMember> &family) {

    ifstream file("family.txt");

    string name, relation, dna;

    while (file >> name >> relation >> dna) {

        FamilyMember f;

        f.setName(name);
        f.setRelation(relation);
        f.setDNA(dna);

        family.push_back(f);
    }

    file.close();
}

// ADD MEMBER 
void addMember(vector<FamilyMember> &family) {

    FamilyMember f;
    f.input();

    family.push_back(f);

    cout << "Member added successfully!\n";
}

// ADD BABY 
void addBaby(vector<FamilyMember> &family) {

    cin.ignore();

    string dna;
    cout << "Enter Parent DNA: ";
    getline(cin, dna);

    bool found = false;

    for (int i = 0; i < family.size(); i++) {

        if (family[i].getDNA() == dna) {

            found = true;

            FamilyMember baby;
            baby.input();

            baby.setDNA(dna);

            family.push_back(baby);

            cout << "Baby added to same family!\n";
            break;
        }
    }

    if (!found) {
        cout << "No family found with this DNA!\n";
    }
}

//  SHOW ALL 
void showAll(vector<FamilyMember> &family) {

    for (int i = 0; i < family.size(); i++) {
        family[i].display();
    }
}

//  SEARCH BY DNA
void searchByDNA(vector<FamilyMember> &family) {

    cin.ignore();

    string dna;
    cout << "Enter DNA to search: ";
    getline(cin, dna);

    bool found = false;

    cout << "\n=== RESULT ===\n";

    for (int i = 0; i < family.size(); i++) {

        if (family[i].getDNA() == dna) {
            family[i].display();
            found = true;
        }
    }

    if (!found) {
        cout << "No member found!\n";
    }
}

//  MAIN 
int main() {

    vector<FamilyMember> family;

    // ?? 
    loadFromFile(family);

    int choice;

    do {
        cout << "\n====== FAMILY SYSTEM ======\n";
        cout << "1. Add Member\n";
        cout << "2. Add Baby\n";
        cout << "3. Show All\n";
        cout << "4. Search by DNA\n";
        cout << "5. Save to File\n";
        cout << "0. Exit\n";

        cout << "Enter choice: ";

        if (!(cin >> choice)) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Invalid input!\n";
            continue;
        }

        switch (choice) {

        case 1:
            addMember(family);
            break;

        case 2:
            addBaby(family);
            break;

        case 3:
            showAll(family);
            break;

        case 4:
            searchByDNA(family);
            break;

        case 5:
            saveToFile(family);
            break;

        case 0:
            saveToFile(family);
            cout << "Exiting...\n";
            break;

        default:
            cout << "Invalid choice!\n";
        }

    } while (choice != 0);

    return 0;
}
