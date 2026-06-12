#include <stdio.h>

int main()
{
    int opcao;
    int pontosH = 0, pontosG = 0, pontosM = 0;
    int recorde = 0;
    int total;
    char resposta;

    do
    {
        printf("\n======= QUIZ PARA IDOSOS =======\n");
        printf("1 - Historia\n");
        printf("2 - Geografia\n");
        printf("3 - Matematica\n");
        printf("4 - Relatorio\n");
        printf("5 - Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        switch(opcao)
        {
            case 1:

                pontosH = 0;

                printf("\n1) Quem foi o primeiro presidente do Brasil?\n");
                printf("a) Getulio Vargas\nb) Dom Pedro I\nc) Deodoro da Fonseca\nd) Lula\n");
                printf("Escolha uma alternativa: ");
                scanf(" %c",&resposta);
                if(resposta=='c'||resposta=='C')
                {
                    printf("CORRETO!\n");
                    pontosH++;
                }
                else
                {
                    printf("ERRADO! Resposta correta: C - Deodoro da Fonseca\n");
                }

                printf("\n2) Em que ano o Brasil se tornou independente?\n");
                printf("a) 1822\nb) 1889\nc) 1500\nd) 1808\n");
                printf("Escolha uma alternativa: ");
                scanf(" %c",&resposta);
                if(resposta=='a'||resposta=='A')
                {
                    printf("CORRETO!\n");
                    pontosH++;
                }
                else
                {
                    printf("ERRADO! Resposta correta: A - 1822\n");
                }

                printf("\n3) Em que ano comecou a Segunda Guerra Mundial?\n");
                printf("a) 1914\nb) 1939\nc) 1945\nd) 1950\n");
                printf("Escolha uma alternativa: ");
                scanf(" %c",&resposta);
                if(resposta=='b'||resposta=='B')
                {
                    printf("CORRETO!\n");
                    pontosH++;
                }
                else
                {
                    printf("ERRADO! Resposta correta: B - 1939\n");
                }

                printf("\n4) Quem construiu as piramides de Gize?\n");
                printf("a) Romanos\nb) Astecas\nc) Egipcios\nd) Gregos\n");
                printf("Escolha uma alternativa: ");
                scanf(" %c",&resposta);
                if(resposta=='c'||resposta=='C')
                {
                    printf("CORRETO!\n");
                    pontosH++;
                }
                else
                {
                    printf("ERRADO! Resposta correta: C - Egipcios\n");
                }

                printf("\n5) Quem descobriu o Brasil?\n");
                printf("a) Cabral\nb) Colombo\nc) Tiradentes\nd) Vargas\n");
                printf("Escolha uma alternativa: ");
                scanf(" %c",&resposta);
                if(resposta=='a'||resposta=='A')
                {
                    printf("CORRETO!\n");
                    pontosH++;
                }
                else
                {
                    printf("ERRADO! Resposta correta: A - Cabral\n");
                }

                printf("\n6) Qual era o nome da princesa que assinou a Lei Aurea?\n");
                printf("a) Isabel\nb) Leopoldina\nc) Maria\nd) Ana\n");
                printf("Escolha uma alternativa: ");
                scanf(" %c",&resposta);
                if(resposta=='a'||resposta=='A')
                {
                    printf("CORRETO!\n");
                    pontosH++;
                }
                else
                {
                    printf("ERRADO! Resposta correta: A - Isabel\n");
                }

                printf("\n7) Em que continente fica o Brasil?\n");
                printf("a) Europa\nb) Asia\nc) America do Sul\nd) Africa\n");
                printf("Escolha uma alternativa: ");
                scanf(" %c",&resposta);
                if(resposta=='c'||resposta=='C')
                {
                    printf("CORRETO!\n");
                    pontosH++;
                }
                else
                {
                    printf("ERRADO! Resposta correta: C - America do Sul\n");
                }

                printf("\n8) Quem foi Tiradentes?\n");
                printf("a) Militar\nb) Dentista\nc) Lider da Inconfidencia Mineira\nd) Imperador\n");
                printf("Escolha uma alternativa: ");
                scanf(" %c",&resposta);
                if(resposta=='c'||resposta=='C')
                {
                    printf("CORRETO!\n");
                    pontosH++;
                }
                else
                {
                    printf("ERRADO! Resposta correta: C - Lider da Inconfidencia Mineira\n");
                }

                printf("\n9) Qual imperador declarou a independencia do Brasil?\n");
                printf("a) Dom Pedro I\nb) Dom Pedro II\nc) Deodoro\nd) Vargas\n");
                printf("Escolha uma alternativa: ");
                scanf(" %c",&resposta);
                if(resposta=='a'||resposta=='A')
                {
                    printf("CORRETO!\n");
                    pontosH++;
                }
                else
                {
                    printf("ERRADO! Resposta correta: A - Dom Pedro I\n");
                }

                printf("\n10) Em qual seculo o Brasil foi descoberto?\n");
                printf("a) XV\nb) XVI\nc) XVII\nd) XVIII\n");
                printf("Escolha uma alternativa: ");
                scanf(" %c",&resposta);
                if(resposta=='b'||resposta=='B')
                {
                    printf("CORRETO!\n");
                    pontosH++;
                }
                else
                {
                    printf("ERRADO! Resposta correta: B - XVI\n");
                }

                printf("\nPontuacao Historia: %d/10\n", pontosH);

                break;

            case 2:

                pontosG = 0;

                printf("\n1) Qual a capital do Brasil?\n");
                printf("a) Goiania\nb) Sao Paulo\nc) Rio de Janeiro\nd) Brasilia\n");
                printf("Escolha uma alternativa: ");
                scanf(" %c",&resposta);
                if(resposta=='d'||resposta=='D')
                {
                    printf("CORRETO!\n");
                    pontosG++;
                }
                else
                {
                    printf("ERRADO! Resposta correta: D - Brasilia\n");
                }

                printf("\n2) Qual o maior oceano do mundo?\n");
                printf("a) Atlantico\nb) Pacifico\nc) Indico\nd) Artico\n");
                printf("Escolha uma alternativa: ");
                scanf(" %c",&resposta);
                if(resposta=='b'||resposta=='B')
                {
                    printf("CORRETO!\n");
                    pontosG++;
                }
                else
                {
                    printf("ERRADO! Resposta correta: B - Pacifico\n");
                }

                printf("\n3) Qual o maior pais do mundo?\n");
                printf("a) Brasil\nb) China\nc) Russia\nd) Canada\n");
                printf("Escolha uma alternativa: ");
                scanf(" %c",&resposta);
                if(resposta=='c'||resposta=='C')
                {
                    printf("CORRETO!\n");
                    pontosG++;
                }
                else
                {
                    printf("ERRADO! Resposta correta: C - Russia\n");
                }

                printf("\n4) Capital da Argentina?\n");
                printf("a) Lima\nb) Santiago\nc) Montevideu\nd) Buenos Aires\n");
                printf("Escolha uma alternativa: ");
                scanf(" %c",&resposta);
                if(resposta=='d'||resposta=='D')
                {
                    printf("CORRETO!\n");
                    pontosG++;
                }
                else
                {
                    printf("ERRADO! Resposta correta: D - Buenos Aires\n");
                }

                printf("\n5) Em qual continente fica o Egito?\n");
                printf("a) Europa\nb) Africa\nc) Asia\nd) Oceania\n");
                printf("Escolha uma alternativa: ");
                scanf(" %c",&resposta);
                if(resposta=='b'||resposta=='B')
                {
                    printf("CORRETO!\n");
                    pontosG++;
                }
                else
                {
                    printf("ERRADO! Resposta correta: B - Africa\n");
                }

                printf("\n6) Qual o maior rio do mundo em volume de agua?\n");
                printf("a) Amazonas\nb) Nilo\nc) Parana\nd) Mississipi\n");
                printf("Escolha uma alternativa: ");
                scanf(" %c",&resposta);
                if(resposta=='a'||resposta=='A')
                {
                    printf("CORRETO!\n");
                    pontosG++;
                }
                else
                {
                    printf("ERRADO! Resposta correta: A - Amazonas\n");
                }

                printf("\n7) Qual e o menor continente?\n");
                printf("a) Europa\nb) Africa\nc) Oceania\nd) Asia\n");
                printf("Escolha uma alternativa: ");
                scanf(" %c",&resposta);
                if(resposta=='c'||resposta=='C')
                {
                    printf("CORRETO!\n");
                    pontosG++;
                }
                else
                {
                    printf("ERRADO! Resposta correta: C - Oceania\n");
                }

                printf("\n8) Qual e a capital de Goias?\n");
                printf("a) Anapolis\nb) Goiania\nc) Brasilia\nd) Rio Verde\n");
                printf("Escolha uma alternativa: ");
                scanf(" %c",&resposta);
                if(resposta=='b'||resposta=='B')
                {
                    printf("CORRETO!\n");
                    pontosG++;
                }
                else
                {
                    printf("ERRADO! Resposta correta: B - Goiania\n");
                }

                printf("\n9) Qual pais tem formato de bota?\n");
                printf("a) Espanha\nb) Italia\nc) Portugal\nd) Grecia\n");
                printf("Escolha uma alternativa: ");
                scanf(" %c",&resposta);
                if(resposta=='b'||resposta=='B')
                {
                    printf("CORRETO!\n");
                    pontosG++;
                }
                else
                {
                    printf("ERRADO! Resposta correta: B - Italia\n");
                }

                printf("\n10) Qual e o maior deserto do mundo?\n");
                printf("a) Saara\nb) Atacama\nc) Gobi\nd) Kalahari\n");
                printf("Escolha uma alternativa: ");
                scanf(" %c",&resposta);
                if(resposta=='a'||resposta=='A')
                {
                    printf("CORRETO!\n");
                    pontosG++;
                }
                else
                {
                    printf("ERRADO! Resposta correta: A - Saara\n");
                }

                printf("\nPontuacao Geografia: %d/10\n", pontosG);

                break;

            case 3:

                pontosM = 0;

                printf("\n1) Quanto e 10 + 5?\n");
                printf("a)12\nb)15\nc)18\nd)20\n");
                printf("Escolha uma alternativa: ");
                scanf(" %c",&resposta);
                if(resposta=='b'||resposta=='B')
                {
                    printf("CORRETO!\n");
                    pontosM++;
                }
                else
                {
                    printf("ERRADO! Resposta correta: B - 15\n");
                }

                printf("\n2) Quanto e 20 - 8?\n");
                printf("a)12\nb)10\nc)15\nd)18\n");
                printf("Escolha uma alternativa: ");
                scanf(" %c",&resposta);
                if(resposta=='a'||resposta=='A')
                {
                    printf("CORRETO!\n");
                    pontosM++;
                }
                else
                {
                    printf("ERRADO! Resposta correta: A - 12\n");
                }

                printf("\n3) Quanto e 6 x 7?\n");
                printf("a)36\nb)42\nc)48\nd)54\n");
                printf("Escolha uma alternativa: ");
                scanf(" %c",&resposta);
                if(resposta=='b'||resposta=='B')
                {
                    printf("CORRETO!\n");
                    pontosM++;
                }
                else
                {
                    printf("ERRADO! Resposta correta: B - 42\n");
                }

                printf("\n4) Quanto e 81 / 9?\n");
                printf("a)8\nb)9\nc)10\nd)11\n");
                printf("Escolha uma alternativa: ");
                scanf(" %c",&resposta);
                if(resposta=='b'||resposta=='B')
                {
                    printf("CORRETO!\n");
                    pontosM++;
                }
                else
                {
                    printf("ERRADO! Resposta correta: B - 9\n");
                }

                printf("\n5) Quanto e 50 + 25?\n");
                printf("a)65\nb)70\nc)75\nd)80\n");
                printf("Escolha uma alternativa: ");
                scanf(" %c",&resposta);
                if(resposta=='c'||resposta=='C')
                {
                    printf("CORRETO!\n");
                    pontosM++;
                }
                else
                {
                    printf("ERRADO! Resposta correta: C - 75\n");
                }

                printf("\n6) Quanto e 100 - 35?\n");
                printf("a)65\nb)60\nc)55\nd)70\n");
                printf("Escolha uma alternativa: ");
                scanf(" %c",&resposta);
                if(resposta=='a'||resposta=='A')
                {
                    printf("CORRETO!\n");
                    pontosM++;
                }
                else
                {
                    printf("ERRADO! Resposta correta: A - 65\n");
                }

                printf("\n7) Quanto e 9 x 9?\n");
                printf("a)72\nb)81\nc)90\nd)99\n");
                printf("Escolha uma alternativa: ");
                scanf(" %c",&resposta);
                if(resposta=='b'||resposta=='B')
                {
                    printf("CORRETO!\n");
                    pontosM++;
                }
                else
                {
                    printf("ERRADO! Resposta correta: B - 81\n");
                }

                printf("\n8) Quanto e 64 / 8?\n");
                printf("a)6\nb)7\nc)8\nd)9\n");
                printf("Escolha uma alternativa: ");
                scanf(" %c",&resposta);
                if(resposta=='c'||resposta=='C')
                {
                    printf("CORRETO!\n");
                    pontosM++;
                }
                else
                {
                    printf("ERRADO! Resposta correta: C - 8\n");
                }

                printf("\n9) Quanto e 15 + 15?\n");
                printf("a)25\nb)30\nc)35\nd)40\n");
                printf("Escolha uma alternativa: ");
                scanf(" %c",&resposta);
                if(resposta=='b'||resposta=='B')
                {
                    printf("CORRETO!\n");
                    pontosM++;
                }
                else
                {
                    printf("ERRADO! Resposta correta: B - 30\n");
                }

                printf("\n10) Quanto e 90 - 40?\n");
                printf("a)40\nb)45\nc)50\nd)55\n");
                printf("Escolha uma alternativa: ");
                scanf(" %c",&resposta);
                if(resposta=='c'||resposta=='C')
                {
                    printf("CORRETO!\n");
                    pontosM++;
                }
                else
                {
                    printf("ERRADO! Resposta correta: C - 50\n");
                }

                printf("\nPontuacao Matematica: %d/10\n", pontosM);

                break;

            case 4:

    total = pontosH + pontosG + pontosM;

    if(total > recorde)
    {
        recorde = total;
    }

    printf("\n=====================================\n");
    printf("          RELATORIO FINAL\n");
    printf("=====================================\n");

    printf("Historia   : %d/10\n", pontosH);
    printf("Geografia  : %d/10\n", pontosG);
    printf("Matematica : %d/10\n", pontosM);

    printf("\nPontuacao Total: %d/30\n", total);

    printf("\n===== RANKING =====\n");
    printf("Recorde: %d pontos\n", recorde);

    printf("\n===== CLASSIFICACAO =====\n");

    if(total >= 25)
        printf("EXCELENTE!\n");
    else if(total >= 20)
        printf("MUITO BOM!\n");
    else if(total >= 15)
        printf("BOM DESEMPENHO!\n");
    else if(total >= 10)
        printf("REGULAR!\n");
    else
        printf("CONTINUE PRATICANDO!\n");

    printf("\n===== ANALISE =====\n");

    if(pontosH > pontosG && pontosH > pontosM)
        printf("Melhor materia: Historia\n");
    else if(pontosG > pontosH && pontosG > pontosM)
        printf("Melhor materia: Geografia\n");
    else if(pontosM > pontosH && pontosM > pontosG)
        printf("Melhor materia: Matematica\n");
    else
        printf("Empate entre materias.\n");

    if(pontosH < pontosG && pontosH < pontosM)
        printf("Precisa melhorar: Historia\n");
    else if(pontosG < pontosH && pontosG < pontosM)
        printf("Precisa melhorar: Geografia\n");
    else if(pontosM < pontosH && pontosM < pontosG)
        printf("Precisa melhorar: Matematica\n");

    printf("=====================================\n");

    break;

            case 5:
                printf("\nPrograma finalizado!\n");
                break;

            default:
                printf("\nOpcao invalida!\n");
        }

    }while(opcao != 5);

    return 0;
}
