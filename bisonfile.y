%{
#include <stdio.h>
int yylex(void);
void yyerror(const char *s);
%}



%token  AMI TUMI SE TARA AMRA TOMRA ORA AMADER TOMADER TAR TOMAR AMAR RISHAD KOLI SIYAM SHERIN TADER TUI TOR ODER KADER ONADER DAFFODIL INTERNATIONAL UNIVERSITY

%token  JABO JABE JACCHE JACHHO ASHE GELO THAKBE THAKCHO KHEYECHI KHABO KHACCHI LIKHECHI LIKHB0 KORCHI KORB0 BOLBO SUNCHI DAKBO ACHI ACHO KHABE JACCHI JACCHEN JABEN JABA ASBO ASBE ASHCHILO JACHHILO THAKBO THAKE THAKBEN KHACCHE PORASHUNA PORI

%token  BOI SCHOOL BARI KAJ PANI KHABAR GHOR CLASS KOLOM BAG RASTA NAM BONDHU BONDHUR COURSE TEACHER MAAM PROJECT BANGLISH BANGLA TRANSLATOR BHAT ROUTINE

%token  AKHON KAL RAT DIN SOKAL DUPUR BELA AJKE KALKE PROSHU AJ SEDIN KONDIN

%token  AR KINTU KOTHAY THEKE O KENO JODI KARON JEKHANE KEMON KI KOI KOBE HOLO NAI KAR SHATE ER

%token  VALO KHARAP DUKKHO ANONDO

%token SPACE ENTER STOP

%token BAR SONIBAR ROBIBAR SOMBAR MONGOLBAR BUDBAR BRIHOSPOTIBAR SUKROBAR

%token MASH JANUARY FEBRUARY MARCH APRIL MAY JUNE JULY AUGUST SEPTEMBER OCTOBER NOVEMBER DECEMBER

%token BOCHOR TA BOYOSH TE TO

%token UNKNOWN



%%

sentence:
words
;
words:
words word
|word
;
word:
AMI    { printf("আমি "); }
 | TUMI   { printf("তুমি "); }
 | SE     {  printf("সে "); }
 | TARA   { printf("তারা "); }
 | AMRA      { printf("আমরা "); }
 | TOMRA     { printf("তোমরা "); }
 | ORA       { printf("ওরা "); }
 | AMADER    { printf("আমাদের "); }
 | TOMADER   { printf("তোমাদের "); }
 | TAR       { printf("তার "); }
 | TOMAR     { printf("তোমার "); }
 | AMAR      { printf("আমার"); }
 | RISHAD    { printf("রিশাদ"); }
 | KOLI      { printf("কলি"); }
 | SIYAM     { printf("সিয়াম "); }
 | SHERIN    { printf("শেরিন "); }
 | TADER     { printf("তাদের "); }
 | TUI       { printf("তুই "); }
 | TOR       { printf("তোর "); }
 | ODER      { printf("ওদের "); }
 | KADER     { printf("কাদের "); }
 | ONADER    { printf("ওনাদের "); }
 | DAFFODIL  { printf("ড্যাফোডিল "); }
 | INTERNATIONAL    { printf("ইন্টারন্যাশনাল "); }
 | UNIVERSITY    { printf("ইউনিভার্সিটি "); }
|JABO     { printf("যাবো "); }
 | JABE     { printf("যাবে "); }
 | JACHHO   { printf("যাচ্ছো "); }
 | JACCHE   { printf("যাচ্ছে "); }
 | ASHE     { printf("আসে "); }
 | GELO     { printf("গেলো "); }
 | THAKBE   { printf("থাকবে "); }
 | THAKCHO  { printf("থাকছো "); }
 | KHEYECHI  { printf("খেয়েছি "); }
 | KHABO     { printf("খাবো "); }
 | KHACCHI   { printf("খাচ্ছি "); }
 | LIKHECHI  { printf("লিখেছি "); }
 | LIKHB0    { printf("লিখবো "); }
 | KORCHI    { printf("করছি "); }
 | KORB0     { printf("করবো "); }
 | BOLBO     { printf("বলবো "); }
 | SUNCHI    { printf("শুনছি "); }
 | DAKBO     { printf("ডাকবো "); }
 | ACHI      { printf("আছি "); }
 | ACHO      { printf("আছো"); }
 | KHABE     { printf("খাবে "); }
 | JACCHI    { printf("যাচ্ছি "); }
 | JACCHEN   { printf("যাচ্ছেন "); }
 | JABEN     { printf("যাবেন "); }
 | JABA      { printf("যাবা "); }
 | ASBO      { printf("আসবো "); }
 | ASBE      { printf("আসবে "); }
 | ASHCHILO  { printf("আসছিলো "); }
 | JACHHILO  { printf("যাচ্ছিলো "); }
 | THAKBO    { printf("থাকবো "); }
 | THAKE     { printf("থাকে "); }
 | THAKBEN   { printf("থাকবেন "); }
 | KHACCHE   { printf("খাচ্ছে "); }
 | PORASHUNA { printf("পড়াশোনা "); }
 | PORI      { printf("পড়ি "); }
|BOI       { printf("বই "); }
  | SCHOOL    { printf("স্কুল "); }
  | KAJ       { printf("কাজ "); }
  | BARI      { printf("বাড়ি "); }
  | PANI       { printf("পানি "); }
  | KHABAR    { printf("খাবার "); }
  | GHOR      { printf("ঘর "); }
  | CLASS     { printf("ক্লাস "); }
  | KOLOM     { printf("কলম "); }
  | BAG       { printf("ব্যাগ "); }
  | RASTA     { printf("রাস্তায় "); }
  | NAM       { printf("নাম "); }
  | BONDHU    { printf("বন্ধু "); }
  | BONDHUR   { printf("বন্ধুর "); }
  | COURSE    { printf("কোর্স "); }
  | TEACHER   { printf("টিচার "); }
  | MAAM      { printf("ম্যাম "); }
  | PROJECT   { printf("প্রজেক্ট "); }
  | BANGLISH  { printf("বাংলিশ "); }
  | BANGLA    { printf("বাংলা "); }
  | TRANSLATOR { printf("ট্রান্সলেটর "); }
  | BHAT      { printf("ভাত "); }
  | ROUTINE   { printf("রুটিন "); }
  
| AKHON     { printf("এখন "); }
  | KAL       { printf("কাল "); }
  | RAT       { printf("রাত "); }
  | DIN       { printf("দিন "); }
  | SOKAL     { printf("সকাল "); }
  | DUPUR     { printf("দুপুর "); }
  | BELA      { printf("বেলা "); }
  | AJKE      { printf("আজকে "); }
  | KALKE     { printf("কালকে "); }
  | PROSHU    { printf("পরশু "); }
  | AJ        { printf("আজ "); }
  | SEDIN     { printf("সেদিন "); }
  | KONDIN    { printf("কোনদিন "); }
|AR        { printf("আর "); }
  | KINTU     { printf("কিন্তু "); }
  | THEKE     { printf("থেকে "); }
  | O         { printf("ও "); }
  | KENO      { printf("কেন "); }
  | JODI      { printf("যদি "); }
  | KARON     { printf("কারণ "); }
  | JEKHANE   { printf("যেখানে "); }
  | KEMON     { printf("কেমন "); }
  | KOTHAY    { printf("কোথায়"); }
  | KI        { printf("কি"); }
  | KOI       { printf("কোই "); }
  | KOBE      { printf("কবে "); }
  | HOLO      { printf("হলো "); }
  | NAI       { printf("নাই "); }
  | KAR       { printf("কার "); }
  | SHATE     { printf("সাথে "); }
  | ER        { printf("এর "); }
| VALO      { printf("ভালো "); }
  | KHARAP    { printf("খারাপ "); }
  | DUKKHO    { printf("দুঃখ "); }
  | ANONDO    { printf("আনন্দ "); }
| SPACE     { printf(" "); }
  | ENTER     { printf("\n"); }
  | STOP      { printf("। "); }
| BAR         { printf("বার "); }
  |SONIBAR    { printf("শনিবার "); }
  | ROBIBAR   { printf("রবিবার "); }
  | SOMBAR    { printf("সোমবার "); }
  | MONGOLBAR { printf("মঙ্গলবার "); }
  | BUDBAR    { printf("বুধবার "); }
  | BRIHOSPOTIBAR { printf("বৃহস্পতিবার "); }
  | SUKROBAR  { printf("শুক্রবার "); }
| MASH        { printf("মাস "); }
  |JANUARY    { printf("জানুয়ারি "); }
  | FEBRUARY  { printf("ফেব্রুয়ারি "); }
  | MARCH     { printf("মার্চ "); }
  | APRIL     { printf("এপ্রিল "); }
  | MAY       { printf("মে "); }
  | JUNE      { printf("জুন "); }
  | JULY      { printf("জুলাই "); }
  | AUGUST    { printf("আগস্ট "); }
  | SEPTEMBER { printf("সেপ্টেম্বর "); }
  | OCTOBER   { printf("অক্টোবর "); }
  | NOVEMBER  { printf("নভেম্বর "); }
  | DECEMBER  { printf("ডিসেম্বর "); }
| BOCHOR     { printf("বছর "); }
  | TA        { printf("টা "); }
  | BOYOSH    { printf("বয়স "); }
  | TE        { printf("তে "); }
  | TO        { printf("টু "); }
; 

;


%%

void yyerror(const char *s) {
printf("Error: %s\n",s);}

int main() {

    yyparse();
    return 0;
}
