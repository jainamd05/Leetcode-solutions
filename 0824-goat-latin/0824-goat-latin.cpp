class Solution {
    string vow_or_con(string word) {
        char ch = tolower(word[0]);

        if (ch == 'a' || ch == 'e' || ch == 'i' ||
            ch == 'o' || ch == 'u')
            return word + "ma";

        return word.substr(1) + word[0] + "ma";
    }

public:
    string toGoatLatin(string sentence) {
        string final_sentence = "";
        string word;
        int word_count = 0;

        stringstream ss(sentence);

        while (ss >> word) {
            word_count++;

            word = vow_or_con(word);
            word += string(word_count, 'a');

            if (!final_sentence.empty())
                final_sentence += " ";

            final_sentence += word;
        }

        return final_sentence;
    }
};