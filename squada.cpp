#include<iostream>
using namespace std;
class Gun{
    public :         
    string GUNname;
    int amo;
    int damage;
    int scope;
    };
class player{
    private:
    class Vest{
        private:
    int vestlevel;
    string hardness;
    public:
    void setvestlevel(int vestlevel){
        this->vestlevel=vestlevel;
    }
   void   sethardness(string hardness){
        this->hardness=hardness;
    }
   int  getvestlevel(){
        return vestlevel;
    }
     string gethardness(){
        return hardness;
    }
    };
    class Helmet{
        private:
        int hp;
        int level;
        public:
       void setlevel(int level){
            this->level=level;
        }
        void sethp(int hp){
            this->hp=hp;
        }
       int getlevel(){
        return level;
       }
       int gethp(){
        return hp;
       }
    };
    string name;
    int health;
    int kill;
    Helmet helmet;
    Vest vest;
    public:
    Gun gun;
    void setname(string name){
        this->name=name;
    }
    void sethealth(int health){
        this->health=health;
    }
    void setkill(int kill){
        this->kill=kill;
    }
    string getname(){
        return name;
    }
     int gethealth(){
        return health;
    }
    int getkill(){
        return kill;
    }
    void sethelmet(int level){
        Helmet helmet;
        int hp=0;
        if(level==1){
            hp=150;
        }
         else if(level==2){
            hp=100;
        }
         else if(level==3){
            hp=50;
        }
        else cout<<"Invalid level";
        
        helmet.sethp(hp);
        helmet.setlevel(level);
        this->helmet=helmet;
    }
     Helmet gethelmet(){
              
         cout<<"level:-"<<helmet.getlevel()<<endl;
        cout<<"hp:-"<<helmet.gethp()<<endl;
 }
 void setvest(int vestlevel){
    Vest vest;
    string hardness;
        if(vestlevel==1){
            hardness="very strong";
        }
         else if(vestlevel==2){
            hardness="medium";
        }
         else if(vestlevel==3){
         hardness="weak";

        }
        else cout<<"Error";
        
        vest.setvestlevel(vestlevel);
        vest.sethardness(hardness);
        this->vest=vest;
 }
 Vest getvest(){
    cout<<"vest level:-"<<vest.getvestlevel()<<endl;
        cout<<"vest hardness:-"<<vest.gethardness()<<endl;

 }
   
};
int main(){
    Gun akm;
    akm.GUNname="akm";
    akm.amo=120;
    akm.damage=50;
      Gun awm;
    awm.GUNname="awm";
    awm.amo=50;
    awm.damage=100;
      Gun aug;
    aug.GUNname="aug";
    aug.amo=150;
    aug.damage=70;

    player ram;
    ram.setname("ram gammer");
    ram.sethealth(100);
    ram.setkill(15);
    ram.gun=awm;
    ram.sethelmet(1);
    ram.gethelmet();
   // cout<<ram.gun.amo;
    player vikas;
    vikas.setname("vikas gammer");
    vikas.sethealth(50);
    vikas.setkill(20);
    vikas.gun=aug;
     vikas.sethelmet(2);
     vikas.setvest(2);
     vikas.getvest();

    player sandeep;
    sandeep.setname("sandeep gammer");
    sandeep.sethealth(100);
    sandeep.setkill(10);
    sandeep.gun=akm;
        ram.sethelmet(3);

}