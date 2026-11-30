#include <iostream>
using namespace std;

void calculateParameters(long long ID,
    int &N, int &PCT, int &VAR, int &M, long long &Q, 
	int &R, int &C, int &SM, int &DIR, int &KW, int &KB, 
	int &NR, int &K )
    {
		N = 12 + ID % 7;
		PCT = 40 + ID % 31;
		VAR = ID % 2;
		M = 10 + ID % 6;
		Q = 12000 + 500 * (ID % 13);
		R = 12 + ID % 5;
		C = 16 + (ID / 10) % 7;
		SM = 5 + (ID / 100) % 3;
		DIR = ID % 8;
		KW = 2 + ( ID / 1000) % 3;
		KB = 3 + (ID / 10000) % 4;
		NR = 6 + (ID / 7) % 3;
		K = 20 + ID % 11;
}
long long addSignature(long long S, long long x)
{
	return (S * 31 + x) % 1000000007;
}

int main ()
{
	long long ID = 615373;
	long long S , Q = 0;
	int N, PCT, VAR, M, R, C, SM;
	int DIR, KW, KB, NR, K;
	
	calculateParameters(ID, N, PCT, VAR, M, Q, R, 
    C, SM, DIR, KW, KB, NR, K);
    
    S = addSignature(S, N);
    S = addSignature(S, PCT);
    S = addSignature(S, VAR);
    S = addSignature(S, M);
    S = addSignature(S, Q);
    S = addSignature(S, R);
    S = addSignature(S, C);
    S = addSignature(S, SM);
    S = addSignature(S, DIR);
    S = addSignature(S, KW);
    S = addSignature(S, KB);
    S = addSignature(S, NR);
    S = addSignature(S, K);
    
    
    cout << " N = " << N << endl;
    cout << " PCT = " << PCT << endl;
    cout << " VAR = " << VAR << endl;
    cout << " M = " << M << endl;
    cout << " Q = " << Q << endl;
    cout << " R = " << R << endl;
    cout << " C = " << C << endl;
    cout << " SM = " << SM << endl;
    cout << " DIR = " << DIR << endl;
    cout << " KW = " << KW << endl;
    cout << " KB = " << KB << endl;
    cout << " NR = " << NR << endl;
    cout << " K = " << K << endl;
    
    cout << " P0 Signature = " << S << endl;
    
    return 0;
}
