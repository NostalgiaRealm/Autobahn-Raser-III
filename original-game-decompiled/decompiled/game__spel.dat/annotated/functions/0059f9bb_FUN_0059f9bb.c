
/* ==== FUN_0059f9bb @ 0059f9bb ==== 
 * signature: undefined __stdcall FUN_0059f9bb(undefined4 * param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 param_5, undefined4 param_6)
 * body: 0059f9bb-0059fa8c
 */

void FUN_0059f9bb(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  char local_50 [68];
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = FUN_005a7df9(local_50,&DAT_0060fd58);
  iVar2 = *(int *)(param_4 + 0x14);
  if ((iVar2 < 1) || (iVar2 <= iVar1)) {
    iVar2 = 0;
  }
  else {
    iVar2 = iVar2 - iVar1;
  }
  local_c = param_2;
  local_8 = param_3;
  if ((*(uint *)(param_4 + 0xc) & 0x1c0) != 0x40) {
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      FUN_005a07ad(&local_c,param_5);
    }
    iVar2 = 0;
    param_2 = local_c;
    param_3 = local_8;
  }
  pcVar4 = local_50;
  local_c = param_2;
  local_8 = param_3;
  for (; iVar1 != 0; iVar1 = iVar1 + -1) {
    uVar3 = FUN_0059e0fa((int)*pcVar4);
    FUN_005a07ad(&local_c,uVar3);
    pcVar4 = pcVar4 + 1;
  }
  *(undefined4 *)(param_4 + 0x14) = 0;
  param_2 = local_c;
  param_3 = local_8;
  for (; iVar2 != 0; iVar2 = iVar2 + -1) {
    FUN_005a07ad(&param_2,param_5);
  }
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}


