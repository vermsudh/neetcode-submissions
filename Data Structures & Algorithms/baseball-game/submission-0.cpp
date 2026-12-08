class Solution {
public:
    int calPoints(vector<string>& operations) {
        //We are given scores in the form of string that are being stored in the vector. 
        //We have to determine four things.

        // 1) When we have an INT value inside the string, we have to convert into int. 

        // 2) '+': Record a new score that is the sum of the previous two scores.

        // 3) 'D': Record a new score that is the double of the previous score.

        // 4)'C': Invalidate the previous score, removing it from the record.

        //Lets use a stack and store all the int values inside it and perform the operations inside it.

        stack<int> score;

        for(string op: operations){
            if(isdigit(op[0]) || op[0] == '-'){

                int num = stoi(op);
                score.push(num);

            }else if(op == "+"){
                //In this case, we have to add last two values 

                int firstNum = score.top();

                //remove the top to access the second value.
                score.pop();

                //Access the secondNum
                int secondNum = score.top();

                int sum = firstNum + secondNum;

                //Add back the first num to the original to not loose it. 

                //Then add this sum back to stack.

                score.push(firstNum);

                score.push(sum);
            }
            else if(op == "D"){
                //We have to double the top of the stack.

                int doubleScore = score.top() * 2;
                //Add this num to the stack.
                score.push(doubleScore);
            }
            else if(op == "C"){
                //For this we just have to pop out from stack. 
                //Since we are just delete the last score saved.
                score.pop();
            }
        }

        //Once we have all the int values stored inside the stack. 
        //We will have to add them.

        int totalSum = 0;

        while(!score.empty()){
            totalSum += score.top();
            score.pop();
        }

        return totalSum;
    }
};