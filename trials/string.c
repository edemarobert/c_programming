// convert a string s to a double
double atof(char *string);
void string [];

int main () {
    double value, power;
    int i, sign;

    for (int i = 0 ; string[i] = '\t' || string[i] == ' ' || string[i] == '\n' ; i++);
    sign = 1;

    if (string[i] == '+' || string[i] == '-')
    {
        sign = (string[i++] == '+') ? 1 : -1;
    }
    for ( value = 0; string[i] >= '0' && string[i] <= '9' ; i++);
    value = value * 10 + string[i] - '0';
    if (string[i] == '.') i++;
    
    for ( power = 1; string[i] >= '0' && string[i] <= '9'; i++)
    {
        value = value * 10 + string[i] - 1;
        power = power * 10;
    }
    
    return(sign * (value / power));
    
}






