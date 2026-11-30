# Snake Deluxe

*Autors: Henrijs Bāliņš*  
*Spēles tips: 2D Arkādes spēle (C++)*

## A. Nosaukums un spēles ideja
Spēle **Snake Deluxe** ir 2D vienas spēlētāja arkādes spēle, kuras autors un izstrādātājs ir Henrijs Bāliņš. Par galveno iedvesmas avotu kalpo klasiskā 1970. gadu arkādes spēle [Snake (video game genre)](https://en.wikipedia.org/wiki/Snake_(video_game_genre)), kas kļuva vispasaules populāra 1990. gadu beigās ar Nokia mobilajiem tālruņiem.

Spēles žanrs ir klasiskā 2D arkāde ar darbības un ātras reakcijas elementiem. Spēlētājs vada zaļu čūsku ierobežotā taisnstūra laukumā, un tā mērķis ir savākt pēc iespējas vairāk barības objektu, lai paaugstinātu rezultātu. Paredzētā auditorija ir ikviens spēlētājs, kurš iecienījis retro stila spēles ar vienkāršiem noteikumiem un izaicinošu vadību.

Ekrānuzņēmuma un izstrādes plānā tiek saglabātas oriģinālās *Snake* mehānikas (nepārtraukta kustība, augļu ēšana, ķermeņa pagarināšanās un sadursmju risks), bet spēles loģika tiek paplašināta ar divu veidu augļiem (parastajiem sarkanajiem āboliem un bonusa dzeltenajiem bumbieriem) un papildu šķēršļiem — bumbām ar daktu.

## B. Mērķis, noteikumi un spēles cikls
- **Spēles mērķis:** Iegūt pēc iespējas augstāku punktu skaitu (`SCORE`), ēdot sarkanos ābolus un dzeltenos bonusa bumbierus.
- **Punktu ieguve:** 
  - Katrs apēstais sarkanais ābols dod **+10 punktus** un pagarina čūskas ķermeni par 1 posmu.
  - Katrs apēstais dzeltenais bumbieris dod **+25 punktus** (parādās uz laiku vai nejaušā vietā).
- **Uzvara un zaudējums:** 
  - Uzvara tiek sasniegta, sasniedzot 500 punktu robežu vai pilnībā aizpildot spēles laukumu.
  - Zaudējums (*Game Over*) iestājas, ja čūskas galva ietriecas spēles laukuma rāmī (sienā), ietriecas savā ķermenī vai uzskrien uz bumbas.
- **Jauns mēģinājums:** Pēc spēles beigām, nospiežot taustiņu `R`, spēle tiek restartēta ar sākuma parametriem.
### Tipisks spēlēšanas cikls:
1. Spēlētājs nospiež `ENTER` vai `W/A/S/D`, lai sāktu kustību no sākuma stāvokļa.
2. Čūska nepārtraukti pārvietojas izvēlētajā virzienā, spēlētājam mainot virzienus ar taustiņiem.
3. Čūska apēd sarkano ābolu vai dzelteno bumbieri, palielinot rezultātu `SCORE` un pagarinot ķermeni.
4. Laukumā parādās jauni šķēršļi (bumbas) un augļi, palielinot grūtības pakāpi.
5. Čūska ietriecas sienā, savā ķermenī vai bumbā, izsaucot *Game Over* ekrānu ar iespēju nospiest `R` un sākt jaunu mēģinājumu.

## C. Vadība

| Darbība | Taustiņš | Rezultāts |
| :--- | :--- | :--- |
| Kustība uz augšu | `W` / `Up Arrow` | Čūskas galvas virziens tiek mainīts uz augšu |
| Kustība uz leju | `S` / `Down Arrow` | Čūskas galvas virziens tiek mainīts uz leju |
| Kustība pa kreisi | `A` / `Left Arrow` | Čūskas galvas virziens tiek mainīts pa kreisi |
| Kustība pa labi | `D` / `Right Arrow` | Čūskas galvas virziens tiek mainīts pa labi |
| Spēles atsākšana | `R` | Atiestata punktus un sāk jaunu spēli |
| Spēles pauze | `P` | Aptur vai atsāk spēles ciklu |

## D. Spēles objekti un mehānikas

### Spēles objekti:

| Objekts | Uzdevums | Uzvedība / Mijiedarbība |
| :--- | :--- | :--- |
| **Čūska** | Vadāmais tēls | Nepārtraukti pārvietojas uz priekšu; pagarinās par 1 posmu, kad apēd sarkano ābolu |
| **Sarkanais ābols** | Pamata barība | Ģenerējas nejaušā brīvā vietā; dod +10 punktus un palielina čūskas garumu |
| **Dzeltenais bumbieris** | Bonusa barība | Objekts ar paaugstinātu vērtību; dod +25 punktus |
| **Bumba** | Bīstams šķērslis | Objekts ar daktu; pieskaroties izraisa sadursmi un tūlītēju *Game Over* |

### Galvenās mehānikas:
- **Čūskas augšanas mehānika:** Katra apēstā pamata barība pievieno jaunus koordinātu punktus čūskas astes galā.
- **Dinamiskā sadursmju detekcija (Collision Detection):** Koordinātu sakritības pārbaude starp čūskas galvu un objektiem vai laukuma robežām.
- **Nejauša objektu ģenerēšana:** Barības un bumbu koordinātu `(x, y)` aprēķins uz spēles režģa.
- **Rezultāta uzskaite (`SCORE`):** Dinamiska punktu skaita atjaunošana augšējā panelī.

## E. Spēles ekrāna makets

Paredzamais spēles vizuālais izskats ir saglabāts repozitorijā un attēlots zemāk:

![image](snake.png)

### Maketa elementu skaidrojums:
- **Augšējais panelis:** Satur teksta elementu `SCORE: 125`, kurā tiek parādīts pašreizējais spēlētāja rezultāts.
- **Spēles laukums:** Ar melnu rāmi ierobežots taisnstūra laukums.
- **Zaļā čūska:** Izliekta līnija ar acīm pie galvas posma, kas attēlo spēlētāja tēlu.
- **Augļi:** Sarkanais ābols un dzeltenie bumbieri nejaušās laukuma vietās.
- **Bumbas:** Melni apļi ar sarkanu/dzeltenu daktu, kas kalpo kā šķēršļi.

## F. Īss tehniskais plāns C++

Spēli plānots izstrādāt programmēšanas valodā **C++**, izmantojot atbilstošas datu struktūras koordinātu glabāšanai un koda moduļus spēles loģikai.

### Mainīgo plāns:
- `int score`: Glabā pašreizējo spēlētāja punktu skaitu[cite: 3].
- `bool isGameOver`: Loģiskais mainīgais, kas nosaka, vai spēle ir beigusies[cite: 3].
- `std::vector<std::pair<int, int>> snakeBody`: Masīvs/vektors, kurā glabājas visu čūskas posmu koordinātas `(x, y)`.
- `std::string currentDirection`: Glabā pašreizējo kustības virzienu (`"UP"`, `"DOWN"`, `"LEFT"`, `"RIGHT"`).

### Pseidokods:

```text
if (isGameOver == true) return;

moveSnakeHead(currentDirection);

if (checkCollisionWithFood()) {
    score += 10;
    growSnake();
    generateNewFood();
} else if (checkCollisionWithBomb() || checkCollisionWithWall()) {
    isGameOver = true;
}
```
## G. MVP un darba plāns

**MVP funkcijas:**
- Kustība un vadība ar `WASD`.
- Sarkano ābolu nejauša ģenerēšana un ēšana.
- Čūskas augšana un `score` pieaugums.
- Sadursmes ar sienu, ķermeni un bumbām (*Game Over*).
- Spēles restartēšana ar `R`.

**Posmi:**
1. Logs, rāmis un čūskas kustība (*rezultāts: vadāms objekts ekrānā*).
2. Astes loģika, āboli un punkti (*rezultāts: augoša čūska un skaitītājs*).
3. Bumbas, sadursmes un restarts (*rezultāts: pilns MVP cikls*).

## H. Pārbaudes plāns

| Sākuma stāvoklis | Darbība | Sagaidāmais rezultāts |
| :--- | :--- | :--- |
| Spēle aktīva, kustība pa labi | Nospiests `W` | Virziens mainās uz augšu |
| Galva blakus ābolam | Pārvieto uz ābolu | `score` +10, čūska pagarojas |
| Tuvojoties sienai vai bumbai | Ietriecas sienā/bumbā | Aktivizējas *Game Over* |
| *Game Over* ekrāns | Nospiests `R` | `score` atiestatās, spēle sākas no jauna |

---

## I. Avoti
- [Snake (Wikipedia)](https://en.wikipedia.org/wiki/Snake_(video_game_genre))
- [GeeksforGeeks — README.md](https://www.geeksforgeeks.org/git/what-is-readme-md-file/)
- Makets: [`images/skice.png`](images/skice.png)