
/* ==== FUN_004a8824 @ 004a8824 ==== 
 * signature: undefined __register FUN_004a8824(byte * param_1, byte * param_2, int * param_3)
 * body: 004a8824-004a89d2
 */

void FUN_004a8824(byte *param_1,byte *param_2,int *param_3)

{
  char *pcVar1;
  uint uVar2;
  char **ppcVar3;
  int iVar4;
  int iVar5;
  int extraout_ECX;
  byte *extraout_ECX_00;
  byte *pbVar6;
  byte *extraout_EDX;
  uint extraout_EDX_00;
  byte *extraout_EDX_01;
  int extraout_EDX_02;
  undefined4 *in_FS_OFFSET;
  bool bVar7;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  char *local_20;
  char *local_1c;
  byte local_15;
  int local_14;
  int *local_10;
  byte *local_c;
  byte *local_8;
  
  local_1c = (char *)0x0;
  local_20 = (char *)0x0;
  pcStack_28 = (code *)0x4a8844;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404260((int)param_2);
  pcStack_2c = thunk_FUN_004038d4;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  pcStack_28 = (code *)&stack0xfffffffc;
  FUN_00403e30(local_10);
  FUN_00408e6c(local_c,(int *)&local_1c);
  pcVar1 = local_1c;
  FUN_00408e6c(local_8,(int *)&local_20);
  local_14 = FUN_00404394(local_20,pcVar1);
  if (local_14 != 0) {
    FUN_00403e30(local_10);
    uVar2 = FUN_004040ac((int)local_8);
    iVar5 = uVar2 + local_14;
    if (SCARRY4(uVar2,local_14)) {
      thunk_FUN_00402890(uVar2);
      iVar5 = extraout_ECX;
    }
    FUN_004042f0((int *)&local_c,1,iVar5);
    FUN_004090a0((int)local_c,(int *)&local_1c);
    FUN_00403ec8((int *)&local_c,(int)local_1c);
    iVar5 = 0;
    pbVar6 = local_c;
    if (*(int *)(local_c + -4) == 0) {
      iVar5 = thunk_FUN_00402890(0);
      pbVar6 = extraout_EDX;
    }
    if (pbVar6[iVar5] == 0x22) {
      local_15 = 0x22;
      local_14 = 2;
    }
    else {
      local_15 = 0x20;
      local_14 = 1;
    }
    while( true ) {
      iVar5 = FUN_004040ac((int)local_c);
      if (iVar5 < local_14) break;
      uVar2 = local_14 - 1;
      pbVar6 = local_c;
      if (*(uint *)(local_c + -4) <= uVar2) {
        uVar2 = thunk_FUN_00402890(uVar2);
        pbVar6 = extraout_EDX_01;
      }
      if (pbVar6[uVar2] == local_15) break;
      ppcVar3 = &local_1c;
      uVar2 = local_14 - 1;
      pbVar6 = local_c;
      if (*(uint *)(local_c + -4) <= uVar2) {
        ppcVar3 = (char **)thunk_FUN_00402890((uint)ppcVar3);
        pbVar6 = extraout_ECX_00;
        uVar2 = extraout_EDX_00;
      }
      FUN_00403fd4((int *)ppcVar3,CONCAT31((int3)(uVar2 + 1 >> 8),pbVar6[uVar2]));
      FUN_004040b4(local_10,(undefined4 *)local_1c);
      bVar7 = SCARRY4(local_14,1);
      local_14 = local_14 + 1;
      if (bVar7) {
        thunk_FUN_00402890((uint)local_10);
      }
    }
    iVar4 = FUN_004040ac(*local_10);
    iVar5 = *local_10;
    uVar2 = iVar4 - 1;
    if (*(uint *)(iVar5 + -4) <= uVar2) {
      uVar2 = thunk_FUN_00402890(uVar2);
      iVar5 = extraout_EDX_02;
    }
    if (*(char *)(iVar5 + uVar2) == ';') {
      iVar5 = FUN_004040ac(*local_10);
      FUN_004042f0(local_10,iVar5,1);
    }
    FUN_004090a0(*local_10,(int *)&local_1c);
    FUN_00403ec8(local_10,(int)local_1c);
  }
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_004a89da;
  pcStack_2c = (code *)0x4a89ca;
  FUN_00403e54((int *)&local_20,2);
  pcStack_2c = (code *)0x4a89d2;
  FUN_00403e30((int *)&local_c);
  return;
}


