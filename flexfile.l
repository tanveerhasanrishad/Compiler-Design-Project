%{
#include "bisonfile.tab.h"
%}

%%

ami       {  return AMI; }
tumi     { return TUMI; }
se       { return SE; }
tara      {return TARA; }
amra        { return AMRA; }
tomra       { return TOMRA; }
ora         { return ORA; }
amader      { return AMADER; }
tomader     { return TOMADER; }
tar         { return TAR; }
tomar       { return TOMAR;}
amar        { return AMAR; }
rishad      { return RISHAD; }
koli        { return KOLI; }
siyam      { return SIYAM; }
sherin     { return SHERIN; }
tader      { return TADER; }
tui        { return TUI; }
tor        { return TOR; }
oder       { return ODER; }
kader      { return KADER; }
onader     { return ONADER; }
daffodil   { return DAFFODIL; }
international   { return INTERNATIONAL; }
university    { return UNIVERSITY; }

jabo      {  return JABO; }
jabe      {  return JABE; }
jachho    {  return JACHHO; }
jacche    {  return JACCHE; }
ashe      {  return ASHE; }
gelo      {  return GELO; }
thakbe    {  return THAKBE; }
thakcho   {  return THAKCHO; }
kheyechi    { return KHEYECHI; }
khabo       { return KHABO; }
khacchi     { return KHACCHI; }
likhechi    { return LIKHECHI; }
likhbo      { return LIKHB0; }
korchi      { return KORCHI; }
korbo       { return KORB0; }
bolbo       { return BOLBO; }
sunchi      { return SUNCHI; }
dakbo       { return DAKBO; }
achi        { return ACHI; }
acho        { return ACHO; }
khabe      { return KHABE; }
jacchi     { return JACCHI; }
jacchen    { return JACCHEN; }
jaben      { return JABEN; }
jaba       { return JABA; }
asbo       { return ASBO; }
asbe       { return ASBE; }
ashchilo   { return ASHCHILO; }
jachhilo   { return JACHHILO; }
thakbo     { return THAKBO; }
thake      { return THAKE; }
thakben    { return THAKBEN; }
khacche    { return KHACCHE; }
porashuna  { return PORASHUNA; }
pori       { return PORI; }

boi      {  return BOI; }
school    {  return SCHOOL; }
bari      {  return BARI; }
kaj       {  return KAJ; }
pani         { return PANI; }
khabar      { return KHABAR; }
ghor        { return GHOR; }
class       { return CLASS; }
kolom         { return KOLOM; }
bag         { return BAG; }
rasta       { return RASTA; }
nam         { return NAM; }
bondhu     { return BONDHU; }
bondhur    { return BONDHUR; }
course     { return COURSE; }
teacher    { return TEACHER; }
maam       { return MAAM; }
project    { return PROJECT; }
banglish   { return BANGLISH; }
bangla     { return BANGLA; }
translator { return TRANSLATOR; }
bhat       { return BHAT; }
routine    { return ROUTINE; }


akhon       { return AKHON; }
kal         { return KAL; }
rat         { return RAT; }
din         { return DIN; }
sokal       { return SOKAL; }
dupur       { return DUPUR; }
bela        { return BELA; }
ajke       { return AJKE; }
kalke      { return KALKE; }
proshu     { return PROSHU; }
aj         { return AJ; }
sedin      { return SEDIN; }
kondin     { return KONDIN; }


ar        {  return AR; }
kintu     {  return KINTU; }
theke     {  return THEKE; }
o           { return O; }
keno        { return KENO; }
jodi        { return JODI; }
karon       { return KARON; }
jekhane     { return JEKHANE; }
kemon       { return KEMON; }
kothay      { return KOTHAY; }
ki          { return KI; }
koi        { return KOI; }
kobe       { return KOBE; }
holo       { return HOLO; }
nai        { return NAI; }
kar        { return KAR; }
shate      { return SHATE; }
er         { return ER; }

valo        { return VALO; }
kharap      { return KHARAP; }
dukkho      { return DUKKHO; }
anondo      { return ANONDO; }

" "         {return SPACE; }
[\n]        {return ENTER; }
[.]         { return STOP; }

bar        { return BAR; }
sonibar    { return SONIBAR; }
robibar    { return ROBIBAR; }
sombar     { return SOMBAR; }
mongolbar  { return MONGOLBAR; }
budbar     { return BUDBAR; }
brihospotibar { return BRIHOSPOTIBAR; }
sukrobar   { return SUKROBAR; }

mash       { return MASH; }
january    { return JANUARY; }
february   { return FEBRUARY; }
march      { return MARCH; }
april      { return APRIL; }
may        { return MAY; }
june       { return JUNE; }
july       { return JULY; }
august     { return AUGUST; }
september  { return SEPTEMBER; }
october    { return OCTOBER; }
november   { return NOVEMBER; }
december   { return DECEMBER; }

bochor     { return BOCHOR; }
ta         { return TA; }
boyosh     { return BOYOSH; }
te         { return TE; }
to         { return TO; }

0          { printf("০");}
1          { printf("১");}
2          { printf("২");}
3          { printf("৩");}
4          { printf("৪");}
5          { printf("৫");}
6          { printf("৬");}
7          { printf("৭");}
8          { printf("৮");}
9          { printf("৯");}

[ \t\n] ;      
.              { return UNKNOWN; }
%%
int yywrap() { return 1; }
