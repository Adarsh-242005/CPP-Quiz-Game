#include<bits/stdc++.h>
using namespace std;
const int MAX_TOPICS=10;
const int MAX_Q=50;

string topics[MAX_TOPICS];
int tcount=5;

string qtext[MAX_TOPICS][MAX_Q];
string A[MAX_TOPICS][MAX_Q];
string B[MAX_TOPICS][MAX_Q];
string C[MAX_TOPICS][MAX_Q];
string D[MAX_TOPICS][MAX_Q];
char correct[MAX_TOPICS][MAX_Q];
int qcount[MAX_TOPICS]={10,10,10,10,10};

string lname[50];
int lroll[50];
int lscore[50];
int ltotal=0;

void loaddefault(){
    topics[0]="Maths";
    topics[1]="C++";
    topics[2]="Electronics";
    topics[3]="English";
    topics[4]="DLD";

    qtext [0][0]="2+3*4";
    A[0][0]="14";
    B[0][0]="24";
    C[0][0]="9";
    D[0][0]="3";
    correct[0][0] = 'A';
     qtext [0][1]="2*3*4";
    A[0][1]="14";
    B[0][1]="24";
    C[0][1]="9";
    D[0][1]="3";
    correct[0][1] = 'B';
     qtext [0][2]="2+3+4";
    A[0][2]="14";
    B[0][2]="24";
    C[0][2]="9";
    D[0][2]="3";
    correct[0][2] = 'C';
     qtext [0][3]="23+3*4";
    A[0][3]="14";
    B[0][3]="24";
    C[0][3]="35";
    D[0][3]="3";
    correct[0][3] = 'C';
      qtext [0][4]="23+3+4";
    A[0][4]="14";
    B[0][4]="30";
    C[0][4]="35";
    D[0][4]="3";
    correct[0][4] = 'B';
      qtext [0][5]="23+56";
    A[0][5]="14";
    B[0][5]="79";
    C[0][5]="35";
    D[0][5]="3";
    correct[0][5] = 'B'; 
     qtext [0][6]="23+36";
    A[0][6]="14";
    B[0][6]="24";
    C[0][6]="59";
    D[0][6]="3";
    correct[0][6] = 'C'; 
     qtext [0][7]="log(8)";
    A[0][7]="3";
    B[0][7]="6";
    C[0][7]="9";
    D[0][7]="4";
    correct[0][7] = 'A';
     qtext [0][8]="9/3+7";
    A[0][8]="10";
    B[0][8]="24";
    C[0][8]="35";
    D[0][8]="3";
    correct[0][8] = 'A'; 
     qtext [0][9]="3^2";
    A[0][9]="14";
    B[0][9]="24";
    C[0][9]="35";
    D[0][9]="9";
    correct[0][9] = 'D';
      qtext [1][0]="Header for cout?";
    A[1][0]="studio";
    B[1][0]="iostream";
    C[1][0]="conio";
    D[1][0]="std";
    correct[1][0] = 'B';
      qtext [1][1]="library used for mathmetic function.";
    A[1][1]="studio";
    B[1][1]="cmath";
    C[1][1]="conio";
    D[1][1]="std";
    correct[1][1] = 'B';
      qtext [1][2]="what keyword id uded to use a variable in the code ";
    A[1][2]="global";
    B[1][2]="iostream";
    C[1][2]="conio";
    D[1][2]="std";
    correct[1][2] = 'A';
      qtext [1][3]="Why 'define' keyword is used ";
    A[1][3]="to fix a variable";
    B[1][3]="to define a variable in a particular scope";
    C[1][3]="conio";
    D[1][3]="std";
    correct[1][3] = 'A';
      qtext [1][4]="Why 'local' variable is used ";
    A[1][4]="to fix a variable";
    B[1][4]="to define a variable in a particular scope";
    C[1][4]="conio";
    D[1][4]="std";
    correct[1][4] = 'B';
      qtext [1][5]="Which libraray is used for using all string operation ";
    A[1][5]="studio";
    B[1][5]="iostream";
    C[1][5]="string";
    D[1][5]="std";
    correct[1][5] = 'C';
      qtext [1][6]="Which library is used to opening and uloading file";
    A[1][6]="studio";
    B[1][6]="iostream";
    C[1][6]="fstream";
    D[1][6]="std";
    correct[1][6] = 'C';
      qtext [1][7]="which command is used for showing variable in output ";
    A[1][7]="studio";
    B[1][7]="iostream";
    C[1][7]="cout";
    D[1][7]="std";
    correct[1][7] = 'C';
    qtext [1][8]="Which library is used for vector function";
    A[1][8]="vector";
    B[1][8]="iostream";
    C[1][8]="cout";
    D[1][8]="std";
    correct[1][8] = 'A';
    qtext [1][9]="which command is used to get input ";
    A[1][9]="studio";
    B[1][9]="cin";
    C[1][9]="cout";
    D[1][9]="std";
    correct[1][9] = 'B';
  qtext [2][0]="Unit of resistance";
    A[2][0]="w";
    B[2][0]="A";
    C[2][0]="ohm";
    D[2][0]="volt";
    correct[2][0] = 'C';
       qtext [2][1]="Unit of power";
    A[2][1]="w";
    B[2][1]="A";
    C[2][1]="ohm";
    D[2][1]="volt";
    correct[2][1] = 'A';
     qtext [2][2]="Unit of current";
    A[2][2]="w";
    B[2][2]="A";
    C[2][2]="ohm";
    D[2][2]="volt";
    correct[2][2] = 'B';
       qtext [2][3]="Unit of voltage";
    A[2][3]="w";
    B[2][3]="A";
    C[2][3]="ohm";
    D[2][3]="volt";
    correct[2][3] = 'D';
      qtext [2][4]="which material is use to make p junction diode";
    A[2][4]="Al";
    B[2][4]="B";
    C[2][4]="Na";
    D[2][4]="H";
    correct[2][4] = 'A';
       qtext [2][5]="which material is use not to make p junction diode";
    A[2][5]="Al";
    B[2][5]="Ge";
    C[2][5]="N";
    D[2][5]="none";
    correct[2][5] = 'C';
       qtext [2][6]="which material is use to make n junction diode";
    A[2][6]="N";
    B[2][6]="Al";
    C[2][6]="Al";
    D[2][6]="All of the above";
    correct[2][6] = 'A';
      qtext [2][7]="which material is use not to make n junction diode";
    A[2][7]="Al";
    B[2][7]="Ga";
    C[2][7]="N";
    D[2][7]="none";
    correct[2][7] = 'A';
    qtext [2][8]="Unit of work";
    A[2][8]="w";
    B[2][8]="A";
    C[2][8]="Joules";
    D[2][8]="volt";
    correct[2][8] = 'C';
    qtext [2][9]="Unit of resistance";
    A[2][9]="w";
    B[2][9]="A";
    C[2][9]="ohm";
    D[2][9]="volt";
    correct[2][9] = 'C';
    qtext [3][0]="Unit of resistance";
    A[3][0]="w";
    B[3][0]="A";
    C[3][0]="ohm";
    D[3][0]="volt";
    correct[3][0] = 'C';
}

void displaytopics(){
    for(int i=0;i<tcount;i++){
    cout<<i+1<<") "<<topics[i]<<endl;
    }
}
void addtopic(){
    if(tcount>=MAX_TOPICS){
        cout<<"MAX TOPICS REACHED"<<endl;
        return;
    }
    cin.ignore();
    getline(cin,topics[tcount]);
    qcount[tcount]=0;
    tcount++;
    cout<<"Topic added succesfully: "<<endl;
}
void deltopic(){
    int x;
    displaytopics();
    cout<<"Enter topic no. to delete: ";
    cin>>x;
    x--;
    if(x<0||x>=tcount){
        cout<<"Invalid"<<endl;
        return;}
        for(int i=x;i<tcount-1;i++){
            topics[i]=topics[i+1];
            qcount[i]=qcount[i+1];
            for(int j=0;j<qcount[i];j++){
                qtext[i][j]=qtext[i+1][j];
                A[i][j]=A[i+1][j];
                B[i][j]=B[i+1][j];
                C[i][j]=C[i+1][j];
                D[i][j]=D[i+1][j];
               correct[i][j]=correct[i+1][j];
            }
        }
        tcount--;
        cout<<"Deleted"<<endl;
}
void addq(){
    int t;
    displaytopics();
    cout<<"Choose topic: ";
    cin>>t;
    t--;
    if(qcount[t]>=MAX_Q){
        cout<<"Full"<<endl;
        return;
    }
    cin.ignore();
    cout<<"Enter question: ";
    getline(cin,qtext[t][qcount[t]]);
    cout<<"A: ";
    getline(cin,A[t][qcount[t]]);
    cout<<"B: ";
    getline(cin,B[t][qcount[t]]);
    cout<<"C: ";
    getline(cin,C[t][qcount[t]]);
    cout<<"D: ";
    getline(cin,D[t][qcount[t]]);
    cout<<"Correct (A/B/C/D); ";
    cin>>correct[t][qcount[t]];
    qcount[t]++;
}
void delq(){
    int t;
    displaytopics();
    cout<<"Topic: ";
    cin>>t;
    t--;
    if(qcount[t]==0){
        cout<<"No Q"<<endl;
        return;
    }
    for(int i=0;i<qcount[t];i++){
        cout<<i+1<<") "<<qtext[t][i]<<endl;
    }
        int q;
        cout<<"Delete question no: ";
        cin>>q;
        q--;
        for(int i=q;i<qcount[t]-1;i++){
            qtext[t][i]=qtext[t][i+1];
            A[t][i]=A[t][i+1];
            B[t][i]=B[t][i+1];
            C[t][i]=C[t][i+1];
            D[t][i]=D[t][i+1];
            correct[t][i]=correct[t][i+1];
        }
        qcount[t]--;
        cout<<"Delete "<<endl;
    }
    void openfile(){
        string f;
        cout<<"Enter file path: ";
        cin>>f;
        string cmd= "start \"\" \"" + f + "\"";
        system(cmd.c_str());
    }
    void uploadfile(){
        cin.ignore();
        string f;
        cout<<"Enter file path or file name: ";
        getline(cin,f);
        ifstream test(f);
        if(!test){
            test.open("./"+f);
        }
        if(!test){
            test.open(f+ ".txt");
        }
        if(!test){
            cout<<"File not found.make sure the file exists."<<endl;
            return;
        }
        test.close();
        ifstream fin(f);
    if (!fin) {
        fin.open("./" + f);
    }
    if (!fin) {
        fin.open(f + ".txt");
    }

    if (!fin) {
        cout << "Unable to open file.\n";
        return;
    }
        string topic;
        getline(fin,topic);
        if (topic ==""){
            cout<<"Invalid file: Topic name missing";
            return;
        }
        if(tcount>=MAX_TOPICS){
            cout<<"MAX TOPICS REACHED";
            return;
        }
          topics[tcount] = topic;
        qcount[tcount] = 0;
        int t = tcount;

        while (true) {
            string q, a, b, c, d, cor;

            if (!getline(fin, q)) break;
            if(q == "")continue;
            getline(fin, a);
            getline(fin, b);
            getline(fin, c);
            getline(fin, d);
            getline(fin, cor);

            if(q==""||a==""||b==""||c==""||d==""||cor=="")break;

            qtext[t][qcount[t]] = q;
            A[t][qcount[t]] = a;
            B[t][qcount[t]] = b;
            C[t][qcount[t]] = c;
            D[t][qcount[t]] = d;
            correct[t][qcount[t]] = cor[0];

            qcount[t]++;
            if (qcount[t]>=MAX_Q)break;
        }
        tcount++;
    

    cout << "Uploaded successfully.\n";  
}
        int takequ(int t){
            using namespace std::chrono;
            int score=0;
            char ans;
            for(int i=0;i<qcount[t];i++){
                cout<<"Q"<<i+1<<": "<<qtext[t][i]<<endl;
                cout<<"A) "<<A[t][i]<<endl<<"B) "<<B[t][i]<<endl<<"C) "<<C[t][i]<<endl<<"D) "<<D[t][i]<<endl;
                auto start = high_resolution_clock::now();
                cout<<"Ans(in 15sec): ";
                cin>>ans;
                auto stop = high_resolution_clock::now();
                double taken = duration<double>(stop - start).count();
                if (taken>15){
                    cout<<"TIME UP!("<<taken<<" sec) - No marks.\n";
                    continue;
                }
                ans=tolower(ans);
                if(ans==tolower(correct[t][i])){
                    cout<<"Correct answer in time "<<endl;
                    score++;}
                    else
                    cout<<"Incorrect answer "<<endl;
            }
            return score;
        }
        void showlB(){
            if(ltotal==0){
                cout<<"No entries "<<endl;
                return;
            }
            for(int i=0;i<ltotal;i++){
                for(int j=i+1;j<ltotal;j++){
                if(lscore[j]>lscore[i]){
                    swap(lscore[i],lscore[j]);
                    swap(lroll[i],lroll[j]);
                    swap(lname[i],lname[j]);
                }
            }
        }
                cout<<"------Leaderboard------"<<endl;
                for(int i=0;i<ltotal;i++){
                    char grade = (lscore[i]>8?'A':lscore[i]>4?'C':'D');
                    cout<<i+1<<") "<<lname[i]<<" (Roll "<<lroll[i]<<") Score: "<<lscore[i]<<" Grade: "<<grade<<endl;
                }
        }
            
        void studentmenu(){
            string name;
            int roll;
            cout<<"NAME: ";
            cin.ignore();
            getline(cin,name);
            cout<<"ROLL: ";
            cin>>roll;
            cout<<"Select Topic: "<<endl;
            displaytopics();
            int t;
            cin>>t;
            t--;

            int sc = takequ(t);

            lname[ltotal]=name;
            lroll[ltotal]=roll;
            lscore[ltotal]=sc;
            ltotal++;

            cout<<"Your score = "<<sc<<"/"<<qcount[t]<<endl;
        }

        void adminmenu(){
            int ch;
            int password;
            cout<<"Enter password to enter admin menu: ";
            cin>>password;
         if(password==12345){   do{
                cout<<"----ADMIN MENU----"<<endl;
                cout<<"1) Add Topic"<<endl<<"2) Delete Topic"<<endl<<"3) Add question "<<endl<<"4) Delete question "<<endl<<"5) Upload file"<<endl<<"6) Open file "<<endl<<"0) Back ";
                cin>>ch;if(ch==1)addtopic();
        else if(ch==2)deltopic();
        else if(ch==3)addq();
        else if(ch==4)delq();
        else if(ch==5)uploadfile();
        else if(ch==6)openfile();
    }while(ch!=0);}
        }
        int main(){
            loaddefault();
            int ch;
            do{
                cout<<"----MAIN MENU----"<<endl;
                cout<<"1) Admin Menu "<<endl<<"2) Student Menu "<<endl<<"3) Leaderboard "<<endl<<"0) Back "<<endl;
                cin>>ch;
                if(ch==1)adminmenu();
                else if(ch==2) studentmenu();
                else if(ch==3) showlB();
            }while(ch!=0);
        }