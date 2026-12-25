class Student{
public:
    string name;
    int rollno;
    double marks[3];
    double average(){
        double sum = 0;
        for(int i = 0; i < 3; i++){
            sum += marks[i];
        }
        return sum / 3;
    }
    void display(){
        cout << "Name: " << name << endl;
        cout << "Roll No: " << rollno << endl;
        cout << "Marks: ";
        for(int i = 0; i < 3; i++){
            cout << marks[i] << " ";
        }
        cout << endl;
        cout << "Average: " << average() << endl;
    }

};