%require "3.2"
%language "c++"

// Use C++ types (like std::string or custom classes) as semantic values
%define api.value.type variant
// Generate type-safe make_<TOKEN>() functions
%define api.token.constructor

%code requires {
    #include <string>
}

%code {
    #include <iostream>
    #include <sstream>
    #include <cctype>

    // Declare the lexer function for Bison
    namespace yy {
        parser::symbol_type yylex(std::istream& in);
    }
}

// Pass the input stream to both the parser and the lexer
%param { std::istream& in }

// Define tokens
%token <int> NUMBER
%token PLUS "+" MINUS "-" MUL "*" DIV "/" LPAREN "(" RPAREN ")"
%token END 0 "end of file"

// Define non-terminal types
%type <int> expr

// Operator precedence and associativity (lowest to highest)
%left "+" "-"
%left "*" "/"

%%

// Start rule
input:
    expr END { std::cout << "Result: " << $1 << "\n"; }
;

expr:
    NUMBER          { $$ = $1; }
  | expr "+" expr   { $$ = $1 + $3; }
  | expr "-" expr   { $$ = $1 - $3; }
  | expr "*" expr   { $$ = $1 * $3; }
  | expr "/" expr   { 
        if ($3 == 0) {
            error("Division by zero");
            YYERROR;
        }
        $$ = $1 / $3; 
    }
  | "(" expr ")"    { $$ = $2; }
;

%%

// Error reporting implementation
void yy::parser::error(const std::string& msg) {
    std::cerr << "Parse error: " << msg << "\n";
}

// Minimal hand-written lexer
namespace yy {
    parser::symbol_type yylex(std::istream& in) {
        char c;
        // Skip whitespace
        while (in.get(c) && std::isspace(c)) {}

        if (!in) return parser::make_END();

        // Parse integers
        if (std::isdigit(c)) {
            in.unget();
            int val;
            in >> val;
            return parser::make_NUMBER(val);
        }

        // Parse operators
        switch (c) {
            case '+': return parser::make_PLUS();
            case '-': return parser::make_MINUS();
            case '*': return parser::make_MUL();
            case '/': return parser::make_DIV();
            case '(': return parser::make_LPAREN();
            case ')': return parser::make_RPAREN();
            default:
                throw parser::syntax_error("Unexpected character: " + std::string(1, c));
        }
    }
}

int main() {
    std::istringstream input("(10 + 20) * 3 - 5");
    yy::parser parse(input);
    return parse(); // Returns 0 on success
}
