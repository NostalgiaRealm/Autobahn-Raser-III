
/* ==== FUN_004ee430 @ 004ee430 ==== 
 * signature: undefined __cdecl FUN_004ee430(int * param_1, undefined4 param_2, undefined1 param_3)
 * body: 004ee430-004ee48e
 */

void __cdecl FUN_004ee430(int *param_1,int *param_2,undefined1 param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  
  *(undefined1 *)((int)param_1 + param_1[0xb] + param_1[0xc] * 0x65 + 0x50) = param_3;
  uVar2 = param_1[0xb] + 1;
  param_1[0xb] = uVar2;
  uVar3 = 0xffffffff;
  pcVar4 = (char *)(param_1[0xc] * 0x65 + 0x50 + (int)param_1);
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  if (~uVar3 - 1 < uVar2) {
    *(undefined1 *)(uVar2 + param_1[0xc] * 0x65 + 0x50 + (int)param_1) = 0;
  }
  FUN_004ee300(param_1,param_2);
  return;
}


