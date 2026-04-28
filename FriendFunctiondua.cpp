#include <iostream>
using namespace std;

class pelajar;
class manusia
{
    public:
        void shownilaiPelajar(pelajar &x); 
};

class pelajar
{
    private:
        int nilai;
    
    public:
        pelajar() { nilai = 100; }
        friend void manusia::shownilaiPelajar(pelajar &x);
};

void manusia::shownilaiPelajar(pelajar &x)
{
    cout << x.nilai;
}
int main()
{
    manusia budi;
    pelajar pbudi;
    budi.shownilaiPelajar(pbudi);
    return 0;
}
