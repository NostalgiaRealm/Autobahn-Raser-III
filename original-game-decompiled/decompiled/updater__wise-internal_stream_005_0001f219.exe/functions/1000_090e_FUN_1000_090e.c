
/* ==== FUN_1000_090e @ 1000:090e ==== 
 * signature: char * __cdecl16near FUN_1000_090e(char * param_1, char param_2)
 * body: 1000:090e-1000:0935
 */

char * __cdecl16near FUN_1000_090e(char *param_1,char param_2)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  undefined2 unaff_DS;
  bool bVar4;
  
  uVar2 = 0xffff;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar1 = param_1;
    param_1 = param_1 + 1;
  } while (*pcVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar3 = param_1 + -1;
  bVar4 = pcVar3 == (char *)0x0;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar1 = pcVar3;
    pcVar3 = pcVar3 + -1;
    bVar4 = param_2 == *pcVar1;
  } while (!bVar4);
  if (bVar4) {
    pcVar3 = pcVar3 + 1;
  }
  else {
    pcVar3 = (char *)0x0;
  }
  return pcVar3;
}


