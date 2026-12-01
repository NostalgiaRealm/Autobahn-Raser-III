
/* ==== FUN_00409b1c @ 00409b1c ==== 
 * signature: char * __register FUN_00409b1c(char * param_1)
 * body: 00409b1c-00409b2e
 */

char * FUN_00409b1c(char *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = -1;
  do {
    pcVar3 = param_1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar3 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar3;
  } while (cVar1 != '\0');
  return pcVar3 + -1;
}


