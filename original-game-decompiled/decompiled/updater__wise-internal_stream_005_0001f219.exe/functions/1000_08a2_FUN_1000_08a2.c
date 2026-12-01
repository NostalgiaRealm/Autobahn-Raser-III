
/* ==== FUN_1000_08a2 @ 1000:08a2 ==== 
 * signature: char * __cdecl16near FUN_1000_08a2(char * param_1, char param_2)
 * body: 1000:08a2-1000:08ca
 */

char * __cdecl16near FUN_1000_08a2(char *param_1,char param_2)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  undefined2 unaff_DS;
  bool bVar4;
  
  bVar4 = true;
  uVar3 = 0xffff;
  pcVar2 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar1 = pcVar2;
    pcVar2 = pcVar2 + 1;
    bVar4 = *pcVar1 == '\0';
  } while (!bVar4);
  uVar3 = ~uVar3;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar1 = param_1;
    param_1 = param_1 + 1;
    bVar4 = param_2 == *pcVar1;
  } while (!bVar4);
  if (bVar4) {
    pcVar2 = param_1 + -1;
  }
  else {
    pcVar2 = (char *)0x0;
  }
  return pcVar2;
}


