
/* ==== FUN_1000_0ff2 @ 1000:0ff2 ==== 
 * signature: char * __cdecl16near FUN_1000_0ff2(char * param_1, char param_2)
 * body: 1000:0ff2-1000:1023
 */

char * __cdecl16near FUN_1000_0ff2(char *param_1,char param_2)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  undefined2 uVar5;
  bool bVar6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  pcVar3 = (char *)param_1;
  bVar6 = true;
  uVar2 = 0xffff;
  pcVar4 = pcVar3;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar1 = pcVar4;
    pcVar4 = pcVar4 + 1;
    bVar6 = *pcVar1 == '\0';
  } while (!bVar6);
  uVar2 = ~uVar2;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar1 = pcVar3;
    pcVar3 = pcVar3 + 1;
    bVar6 = param_2 == *pcVar1;
  } while (!bVar6);
  if (!bVar6) {
    if (param_2 != '\0') {
      pcVar3 = (char *)0x0;
      uVar5 = 0;
      goto LAB_1000_101f;
    }
    pcVar3 = pcVar3 + 1;
  }
  pcVar3 = pcVar3 + -1;
LAB_1000_101f:
  return (char *)CONCAT22(uVar5,pcVar3);
}


