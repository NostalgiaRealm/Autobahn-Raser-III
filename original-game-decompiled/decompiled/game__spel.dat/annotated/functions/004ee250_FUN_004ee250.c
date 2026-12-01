
/* ==== FUN_004ee250 @ 004ee250 ==== 
 * signature: undefined __cdecl FUN_004ee250(int * param_1, int * param_2)
 * body: 004ee250-004ee2ff
 */

void __cdecl FUN_004ee250(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  undefined1 local_68 [104];
  
  FUN_005a7df9(local_68,(byte *)s___99s_0060f014);
  iVar1 = *(int *)(*(int *)(*(int *)(DAT_0079b7c8 + 0x68) + 0x180) + 4);
  if (iVar1 < 1) {
    iVar1 = *param_1 + 1;
  }
  else {
    iVar1 = ((*param_1 + 1) * *(int *)(DAT_0079b7c8 + 0x80)) / iVar1;
  }
  if (0x65 < iVar1) {
    iVar1 = 100;
  }
  local_68[iVar1] = 0;
  if (param_1[0x13] == 0) {
    FUN_004e4330(param_1[5]);
    uVar4 = param_1[4];
  }
  else {
    FUN_004e4330(param_1[7]);
    uVar4 = param_1[6];
  }
  FUN_004e4360(uVar4);
  iVar3 = param_1[0x11] * param_1[0xc] + param_2[1];
  iVar1 = *param_2;
  pbVar5 = &DAT_00603a1c;
  uVar2 = FUN_004ecf10();
  FUN_004e4700(uVar2,iVar1,iVar3,pbVar5);
  return;
}


