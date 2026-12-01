
/* ==== FUN_004ee380 @ 004ee380 ==== 
 * signature: undefined __cdecl FUN_004ee380(int * param_1, undefined4 param_2, undefined1 param_3)
 * body: 004ee380-004ee42d
 */

void __cdecl FUN_004ee380(int *param_1,int *param_2,undefined1 param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  pcVar6 = (char *)((int)param_1 + param_1[0xc] * 0x65 + 0x50);
  uVar3 = 0xffffffff;
  pcVar5 = pcVar6;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  if ((uint)param_1[0xb] < ~uVar3 - 1) {
    uVar3 = 0xffffffff;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    if (param_1[0xb] <= (int)uVar3) {
      do {
        iVar2 = param_1[0xc] * 0x65 + uVar3;
        uVar3 = uVar3 - 1;
        *(undefined1 *)((int)param_1 + iVar2 + 0x51) = *(undefined1 *)(iVar2 + 0x50 + (int)param_1);
      } while (param_1[0xb] <= (int)uVar3);
    }
  }
  *(undefined1 *)(param_1[0xc] * 0x65 + param_1[0xb] + 0x50 + (int)param_1) = param_3;
  uVar3 = param_1[0xb] + 1;
  param_1[0xb] = uVar3;
  uVar4 = 0xffffffff;
  pcVar6 = (char *)(param_1[0xc] * 0x65 + 0x50 + (int)param_1);
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  if (~uVar4 - 1 < uVar3) {
    *(undefined1 *)(uVar3 + param_1[0xc] * 0x65 + 0x50 + (int)param_1) = 0;
  }
  FUN_004ee300(param_1,param_2);
  return;
}


