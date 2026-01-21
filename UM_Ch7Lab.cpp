// This program will calculate the birthrate and deathrate using class and structure
#include <iostream>
#include <iomanip>
using namespace std;

class Population{
    private:
        int population; //data members to store
        int birth;
        int death;
    public:
    //constructor with default parameters
        Population(int p = 2, int b = 0, int d = 0) {
                setPopulation(p);
                setBirth(b);
                setDeath(d);
        }
    // population validation
        void setPopulation(int p) {
            if(p<2){
                population=2;
            }
            else
                population=p;
        }
    // birth validation
        void setBirth(int b) {
            if(b<0) {
                birth=0;
            }
            else
                birth=b;
        }
    // death validation
        void setDeath(int d) {
            if(d<0) {
                death=0;
            }
            else
                death=d;
        }
    //calculate birthrate
        double getBirthRate() {
            return static_cast<double>(birth)/population;
        }
    //calculate deathrate
        double getDeathRate() {
            return static_cast<double>(death)/population;
        }
};


int main(){
    int population, birth, death;
    cout<<"Enter total population: ";
    cin>>population;
    cout<<"Enter annual number of births: ";
    cin>>birth;
    cout<<"Enter annual number of deaths: ";
    cin>>death;

    Population myPopulation(population,birth,death);

    cout << fixed << setprecision(3); 
    cout<<"\nPopulation Statistics\n\n";
    cout<<"Population: "<<population<<endl;
    cout<<"Birth Rate: "<<myPopulation.getBirthRate()<<endl;
    cout<<"Death Rate: "<<myPopulation.getDeathRate()<<endl;

    return 0;
}