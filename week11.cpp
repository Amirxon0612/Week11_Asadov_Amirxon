//problem 1,2 and 3

// #include <iostream>
// using namespace std;
// void inputMatrix(int matrix[][100], int N, int M) {
//     for (int i = 0; i < N; i++) {
//         for (int j = 0; j < M; j++) {
//             cin >> matrix[i][j];
//         }
//     }
// }
// void displayMatrix(int matrix[][100], int N, int M) {
//     for (int i = 0; i < N; i++) {
//         for (int j = 0; j < M; j++) {
//             cout << matrix[i][j] << " ";
//         }
//         cout << endl;
//     }
// }
// int sumMatrix(int matrix[][100], int N, int M) {
//     int sum = 0;
//     for (int i = 0; i < N; i++) {
//         for (int j = 0; j < M; j++) {
//             sum += matrix[i][j];
//         }
//     }
//     return sum;
// }

// int main() {
//     int N, M;
//     cin >> N >> M;
//     int matrix[100][100];
//     inputMatrix(matrix, N, M);
//     cout << "Matrix:\n";
//     displayMatrix(matrix, N, M);
//     int total = sumMatrix(matrix, N, M);
//     cout << "Sum = " << total << endl;
//     return 0;
// }


//problem5
// #include <iostream>
// using namespace std;
// void inputMatrix(int matrix[100][100],int N,int M){
//     for(int i=0;i<N;i++){
//         for (int j=0;j<M;j++){
//             cin>>matrix[i][j];
//         }
//     }
// }

// void columnSum(int matrix[100][100],int N,int M){
//     for (int j=0;j<M;j++){
//         int sum=0;
//         for(int i=0;i<N;i++){
//             sum+=matrix[i][j];

//         }
//         cout<<sum<<" ";
//     }
//     cout<<endl;
// }
// int main(){
//     int N,M;
//     cin>>N>>M;
//     int matrix[100][100];
//     inputMatrix(matrix,N,M);
//     columnSum(matrix,N,M);
//     return 0;
// }
//problem6
// #include <iostream>
// using namespace std;
// void inputMatrix(int matrix[100][100], int N) {
//     for(int i = 0; i < N; i++) {
//         for(int j = 0; j < N; j++) {
//             cin >> matrix[i][j];
//         }
//     }
// }
// int diagonalSum(int matrix[100][100],int N){
//     int sum=0;
//     for(int i=0;i<N;i++){
//         sum+=matrix[i][i];
//     }
//     return sum;
// }
// int main(){
//     int N;
//     cin>>N;
//     int matrix[100][100];
//     inputMatrix(matrix,N);
//     cout<<diagonalSum(matrix,N)<<endl;
//     return 0;
// }
//problem7
// #include <iostream>
// using namespace std;

// void inputMatrix(int matrix[100][100], int N, int M) {
//     for(int i = 0; i < N; i++) {
//         for(int j = 0; j < M; j++) {
//             cin >> matrix[i][j];
//         }
//     }
// }

// void transposeMatrix(int matrix[100][100], int N, int M) {
//     for(int i = 0; i < M; i++) {
//         for(int j = 0; j < N; j++) {
//             cout << matrix[j][i] << " ";
//         }
//         cout << endl;
//     }
// }

// int main() {
//     int N, M;
//     cin >> N >> M;

//     int matrix[100][100];
//     inputMatrix(matrix, N, M);
//     transposeMatrix(matrix, N, M);

//     return 0;
// }

//problem8
// #include <iostream>
// using namespace std;
// void inputMatrix(int matrix[100][100], int N, int M) {
//     for(int i = 0; i < N; i++) {
//         for(int j = 0; j < M; j++) {
//             cin >> matrix[i][j];
//         }
//     }
// }

// void addMatrices(int matrix1[100][100], int matrix2[100][100], int sum[100][100], int N, int M) {
//     for(int i = 0; i < N; i++) {
//         for(int j = 0; j < M; j++) {
//             sum[i][j] = matrix1[i][j] + matrix2[i][j];
//         }
//     }
// }

// void printMatrix(int matrix[100][100], int N, int M) {
//     for(int i = 0; i < N; i++) {
//         for(int j = 0; j < M; j++) {
//             cout << matrix[i][j] << " ";
//         }
//         cout << endl;
//     }
// }

// int main() {
//     int N, M;
//     cin >> N >> M;
//     int matrix1[100][100], matrix2[100][100], sum[100][100];
//     inputMatrix(matrix1, N, M);
//     inputMatrix(matrix2, N, M);
//     addMatrices(matrix1, matrix2, sum, N, M);
//     cout << "Output:" << endl;
//     printMatrix(sum, N, M);
//     return 0;
// }

//problem9
// #include <iostream>
// using namespace std;
// void inputMatrix(int matrix[100][100], int rows, int cols) {
//     for(int i = 0; i < rows; i++) {
//         for(int j = 0; j < cols; j++) {
//             cin >> matrix[i][j];
//         }
//     }
// }

// void multiplyMatrices(int A[100][100], int B[100][100], int C[100][100], int N, int M, int P) {
//     for(int i = 0; i < N; i++) {
//         for(int j = 0; j < P; j++) {
//             C[i][j] = 0;
//             for(int k = 0; k < M; k++) {
//                 C[i][j] += A[i][k] * B[k][j];
//             }
//         }
//     }
// }

// void printMatrix(int matrix[100][100], int rows, int cols) {
//     for(int i = 0; i < rows; i++) {
//         for(int j = 0; j < cols; j++) {
//             cout << matrix[i][j] << " ";
//         }
//         cout << endl;
//     }
// }

// int main() {
//     int N, M, P, Q;
//     cin >> N >> M;
//     int A[100][100];
//     inputMatrix(A, N, M);
//     cin >> P >> Q;
//     int B[100][100];
//     inputMatrix(B, P, Q);
//     if(M != P) {
//         cout << "Matrix multiplication not possible!" << endl;
//         return 0;
//     }
//     int C[100][100];
//     multiplyMatrices(A, B, C, N, M, Q);
//     printMatrix(C, N, Q);
//     return 0;
// }

//problem10

// #include <iostream>
// using namespace std;

// void inputMatrix(int matrix[100][100], int N) {
//     for(int i = 0; i < N; i++)
//         for(int j = 0; j < N; j++)
//             cin >> matrix[i][j];
// }

// void rotate90Clockwise(int matrix[100][100], int N) {
//     for(int i = 0; i < N; i++) {
//         for(int j = i + 1; j < N; j++) {
//             swap(matrix[i][j], matrix[j][i]);
//         }
//     }
//     for(int i = 0; i < N; i++) {
//         for(int j = 0; j < N / 2; j++) {
//             swap(matrix[i][j], matrix[i][N - 1 - j]);
//         }
//     }
// }

// void printMatrix(int matrix[100][100], int N) {
//     for(int i = 0; i < N; i++) {
//         for(int j = 0; j < N; j++) {
//             cout << matrix[i][j] << " ";
//         }
//         cout << endl;
//     }
// }

// int main() {
//     int N;
//     cin >> N;
//     int matrix[100][100];
//     inputMatrix(matrix, N);
//     rotate90Clockwise(matrix, N);
//     printMatrix(matrix, N);
//     return 0;
// }

//VECTORS

//problem15
// #include <iostream>
// #include <vector>
// using namespace std;
// int main() {
//     int n, x;
//     cin >> n;
//     vector<int> v(n);
//     for(int i = 0; i < n; i++)
//         cin >> v[i];
//     cin >> x;
//     vector<int> result;
//     for(int i = 0; i < n; i++) {
//         if(v[i] != x)
//             result.push_back(v[i]);
//     }
//     for(int i = 0; i < result.size(); i++) {
//         cout << result[i] << " ";
//     }
//     cout << endl;


//     return 0;
// }


//problem16
// #include <iostream>
// #include <vector>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     vector <int> v(n);
//     for(int i = 0; i < n; i++)
//         cin >> v[i];
//     vector<int> result;
//     for(int i=n-1;i>=0;i--){
//         result.push_back(v[i]);
//     }
//     for(int i = 0; i < result.size(); i++) {
//         cout << result[i] << " ";
//     }
//     cout << endl;


//     return 0;

// }
//problem17
// #include <iostream>
// #include <vector>
// using namespace std;

// int main() {
//     int n;
//     cin >> n;
//     vector<int> v(n);
//     for(int i = 0; i < n; i++)
//         cin >> v[i];
//     int x, k;
//     cin >> x >> k;
//     v.insert(v.begin() + k, x);
//     for(int i = 0; i < v.size(); i++) {
//         cout << v[i] << " ";
//     }
//     cout << endl;
//     return 0;
// }
//problem18
// #include <iostream>
// #include <vector>
// using namespace std;

// int main() {
//     int n;
//     cin >> n;
//     vector<int> v(n);
//     for(int i = 0; i < n; i++)
//         cin >> v[i];
//     vector<int> unique;
//     if(n > 0)
//         unique.push_back(v[0]);
//     for(int i = 1; i < n; i++) {
//         if(v[i] != v[i-1]) {
//             unique.push_back(v[i]);
//         }
//     }
//     for(int i = 0; i < unique.size(); i++) {
//         cout << unique[i] << " ";
//     }
//     cout << endl;
//     return 0;
// }

//problem19
// #include <iostream>
// #include <vector>
// #include <algorithm>
// using namespace std;

// int main() {
//     int n;
//     cin >> n;
//     vector<int> v(n);
//     for(int i = 0; i < n; i++)
//         cin >> v[i];
//     sort(v.begin(), v.end());
//     for(int i = 0; i < v.size(); i++)
//         cout << v[i] << " ";
//     cout << endl;

//     return 0;
// }

//problem20
// #include <iostream>
// #include <vector>
// #include <algorithm>
// using namespace std;

// int main() {
//     int n;
//     cin >> n;
//     vector<int> v(n);

//     for(int i = 0; i < n; i++)
//         cin >> v[i];
//     sort(v.begin(), v.end());
//     vector<int> unique;
//     if(n > 0)
//         unique.push_back(v[0]);
//     for(int i = 1; i < n; i++) {
//         if(v[i] != v[i-1])
//             unique.push_back(v[i]);
//     }
//     if(unique.size() == 1)
//         cout << unique[0] << endl;
//     else
//         cout << unique[unique.size() - 2] << endl;

//     return 0;
// }
