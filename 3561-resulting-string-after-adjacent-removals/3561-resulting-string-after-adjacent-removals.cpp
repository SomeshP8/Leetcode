constexpr int N=1e5;
char t[N];
class Solution {
public:
    static string resultingString(string& s) {
        int n=0;
        for (char c : s) {
            if (n>0 && (abs(t[n-1]-c)==1 || abs(t[n-1]-c)==25) )
                n--; 
            else 
                t[n++]=c;
        }
        return string(t, t+n);
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna