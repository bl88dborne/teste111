#include <stdio.h>
#include <string.h>
#include <ctype.h>

void estoque();
void pagamento();
void minusculo(char *str);
void dualshock();
void elden();
void headset();

int main(){

int acao = 0, acao1 = 0;
char produto [50];


printf("=====LOJA DO SEU ZE=====\n");
printf("1 - ENTRAR\n0 - SAIR\n");
scanf("%d", &acao);

/*PRIMEIRA CONDICIONAL*/

if (acao == 1){
printf("1 - PRODUTOS\n2- SOBRE NOS\n3 - MEIOS DE CONTATO\n0 - SAIR\n\n");
scanf("%d", &acao1);
    /*SEGUNDA CONDICIONAL*/
     if (acao1 == 1){
     estoque();
     printf("Digite o nome do produto desejado\n");
     scanf(" %49[^\n]", produto);
     minusculo (produto);
           /*TERCEIRA CONDICIONAL*/
            if(strcmp(produto, "controle ps4") == 0 || strcmp(produto, "controleps4") == 0 || strcmp(produto, "dualshock 4") == 0 || strcmp(produto, "dualshock4") == 0){
               dualshock();
               printf("\n");
               pagamento();
            } else if (strcmp(produto, "elden ring" ) == 0 || strcmp(produto, "elden") == 0 || strcmp(produto, "eldenring") == 0) {
               elden();
               printf("\n");
               pagamento();
            } else if (strcmp(produto, "headset") == 0 || strcmp(produto, "headset gamer") == 0 || strcmp (produto, "headsetgamer") == 0 || strcmp(produto, "headset x7") == 0 || strcmp(produto,"headsetgamerx7") == 0 || strcmp(produto, "x7") == 0 || strcmp(produto,"headset gamer x7") == 0) {
               headset();
               printf("\n");
               pagamento();
            } else {
               printf("Acao Invalida, Tente Novamente !\n");
            }
     } else if (acao1 == 2){
       printf("Sobre Nós — Loja do Seu Zé\nBem-vindo à Loja do Seu Zé, o lugar ideal para quem é apaixonado por tecnologia, jogos e periféricos!\nNossa missão é oferecer produtos de qualidade para gamers e entusiastas da tecnologia, reunindo tudo o que você precisa para melhorar sua experiência de jogo, seja no PC ou no console. Trabalhamos com periféricos, acessórios e jogos para diferentes estilos e preferências.\nAcreditamos que jogar vai muito além de apertar botões: é diversão, competição, conexão e paixão. Por isso, buscamos proporcionar uma experiência de compra simples, acessível e confiável, com produtos que atendam às necessidades de cada cliente.\nNa Loja do Seu Zé, sua paixão por games é levada a sério! Estamos aqui para ajudar você a encontrar os acessórios e jogos certos para elevar seu setup e aproveitar cada partida ao máximo.\nLoja do Seu Zé — Seu mundo gamer começa aqui! 🕹️\n");
     } else if (acao1 == 3){
       printf("INSTAGRAM — @lojadoseuze\nEMAIL — lojadoseuzeoff@hotmail.com\nTELEFONE — (XX)XXXXX-XXXX\n");
     } else if (acao1 == 0){
       printf("Ate breve, volte sempre !\n");
     } else {
       printf("Acao Invalida, Tente Novamente\n");
     }
} else if (acao == 0){     
  printf("Ate breve, volte sempre !\n");
} else {
  printf("Acao Invalida, Tente Novamente\n");
}
    
return 0;

}

/*FUNÇOES*/

void minusculo(char *str){
    for(int i = 0; str[i]; i++){
        str[i] = tolower (str[i]);
    }
}

void pagamento(){
  int acao2 = 0, acao3 = 0;

  printf("1 - COMPRAR\n0 - SAIR\n\n");
  scanf("%d", &acao2);
  /*QUARTA CONDICIONAL*/
  if (acao2 == 1){
  printf("OPCOES DE PAGAMENTO\n1 - BOLETO (INDISPONÍVEL)\n2 - PIX\n0 - SAIR\n\n");
  scanf("%d", &acao3);
      /*QUINTA CONDICIONAL*/
      if (acao3 == 1){
      printf("INDISPONIVEL NO MOMENTO\n");
      } else if (acao3 == 2){
      printf("CODIGO PIX\n00020126330014BR.GOV.BCB.PIX0111709840941305204000053039865406120.005802BR5901N6001C62150511LOJADOSEUZE6304E618\n\nRenato Martins Oliveira — Caixa Economica Federal\n\n");
      } else if (acao3 == 0){
      printf("Ate breve, volte sempre !\n");
      } else {
      printf("Acao Invalida, Tente Novamente !\n");
      }
  }  
 }
void estoque() {
  printf("====================================================\n");
  printf("                 LOJA DO SEU ZE\n");
  printf("                  NOSSO ESTOQUE\n");
  printf("====================================================\n");
  printf(" CODIGO     PRODUTO                 QTD      PRECO\n");
  printf("----------------------------------------------------\n");
  printf(" 1B45278    DualShock 4             12       R$ 120,00\n");
  printf(" 2C14235    Elden Ring PS4/PS5      03       R$ 152,00\n");
  printf(" 0A00153    Headset Gamer X7        19       R$ 220,00\n");
  printf("====================================================\n");
}

void dualshock(){
  printf("----------------------------------------\n");
  printf("       CONTROLE DUALSHOCK 4 - PS4\n");
  printf("----------------------------------------\n");
  printf("Descricao: Controle sem fio Sony\n");
  printf("Conexao: Bluetooth e USB\n");
  printf("Recursos: Touchpad, vibracao e alto-falante\n");
  printf("Compatibilidade: PlayStation 4\n");
  printf("Preco: R$ 120,00\n");
  printf("----------------------------------------\n");
}

void elden(){
  printf("----------------------------------------\n");
  printf("          ELDEN RING - PS4/PS5\n");
  printf("----------------------------------------\n");
  printf("Descricao: RPG de acao em mundo aberto\n");
  printf("Desenvolvedora: FromSoftware\n");
  printf("Estilo: Fantasia sombria e exploracao\n");
  printf("Recursos: Combate, chefes e personalizacao\n");
  printf("Compatibilidade: PlayStation 4 e PlayStation 5\n");
  printf("Preco: R$ 152,00\n");
  printf("----------------------------------------\n");
}

void headset(){
  printf("----------------------------------------\n");
  printf("             HEADSET GAMER X7\n");
  printf("----------------------------------------\n");
  printf("Descricao: Headset gamer com design moderno\n");
  printf("Conexao: USB e P2 (3,5 mm)\n");
  printf("Recursos: Microfone integrado, audio estereo e controle de volume\n");
  printf("Conforto: Almofadas macias e arco ajustavel\n");
  printf("Compatibilidade: PC, PlayStation 4, PlayStation 5 e notebooks\n");
  printf("Preco: R$ 220,00\n");              
  printf("----------------------------------------\n");
}
