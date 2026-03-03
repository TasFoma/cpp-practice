/*Summation
Write a program that finds the summation of every number from 1 to num (both inclusive). The number will always be a positive integer greater than 0. Your function only needs to return the result, what is shown between parentheses in the example below is how you reach that result and it's not part of it, see the sample tests.

For example (Input -> Output):

2 -> 3 (1 + 2)
8 -> 36 (1 + 2 + 3 + 4 + 5 + 6 + 7 + 8)*/
int summation(int num) {
     //simple solution
  /*  int result = 0;
    for (int i = 1; i <= num; ++i) {
        result += i;
        std::cout << i << " result = " << result << "\n";
    }*/
      //arifmet progress
    int a1 = 1;
    int d = 1; // d - raznost
    int n = num;
    //an=a1+d(n-1)
    //Sn=(a1+an)*n/2
    //Sn=(2*a1+d(n-1))*n/2

    int result = (2 * a1 + d * (n - 1)) * n / 2;
    return result;
}