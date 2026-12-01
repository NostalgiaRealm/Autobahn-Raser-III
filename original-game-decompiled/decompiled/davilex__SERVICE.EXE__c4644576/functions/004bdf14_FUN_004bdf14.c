
/* ==== FUN_004bdf14 @ 004bdf14 ==== 
 * signature: undefined __register FUN_004bdf14(byte * param_1, byte * param_2, int * param_3)
 * body: 004bdf14-004be0cb
 */

void FUN_004bdf14(byte *param_1,byte *param_2,int *param_3)

{
  char *pcVar1;
  uint uVar2;
  undefined4 **ppuVar3;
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
  undefined4 uStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  undefined4 *local_2c;
  undefined4 *local_28;
  int local_24;
  char *local_20;
  char *local_1c;
  byte local_15;
  int local_14;
  int *local_10;
  byte *local_c;
  byte *local_8;
  
  local_2c = (undefined4 *)0x0;
  local_28 = (undefined4 *)0x0;
  local_24 = 0;
  local_1c = (char *)0x0;
  local_20 = (char *)0x0;
  pcStack_34 = (code *)0x4bdf3d;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404328((int)param_2);
  pcStack_38 = thunk_FUN_0040391c;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  pcStack_34 = (code *)&stack0xfffffffc;
  FUN_00403ed8(local_10);
  FUN_0040922c(local_c,(int *)&local_1c);
  pcVar1 = local_1c;
  FUN_0040922c(local_8,(int *)&local_20);
  local_14 = FUN_00404460(local_20,pcVar1);
  if (local_14 != 0) {
    FUN_00403ed8(local_10);
    uVar2 = FUN_00404174((int)local_8);
    iVar5 = uVar2 + local_14;
    if (SCARRY4(uVar2,local_14)) {
      thunk_FUN_00402868(uVar2);
      iVar5 = extraout_ECX;
    }
    FUN_004043bc((int *)&local_c,1,iVar5);
    FUN_004094c0((int)local_c,&local_24);
    FUN_00403f70((int *)&local_c,local_24);
    iVar5 = 0;
    pbVar6 = local_c;
    if (*(int *)(local_c + -4) == 0) {
      iVar5 = thunk_FUN_00402868(0);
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
      iVar5 = FUN_00404174((int)local_c);
      if (iVar5 < local_14) break;
      uVar2 = local_14 - 1;
      pbVar6 = local_c;
      if (*(uint *)(local_c + -4) <= uVar2) {
        uVar2 = thunk_FUN_00402868(uVar2);
        pbVar6 = extraout_EDX_01;
      }
      if (pbVar6[uVar2] == local_15) break;
      ppuVar3 = &local_28;
      uVar2 = local_14 - 1;
      pbVar6 = local_c;
      if (*(uint *)(local_c + -4) <= uVar2) {
        ppuVar3 = (undefined4 **)thunk_FUN_00402868((uint)ppuVar3);
        pbVar6 = extraout_ECX_00;
        uVar2 = extraout_EDX_00;
      }
      FUN_00404080((int *)ppuVar3,CONCAT31((int3)(uVar2 + 1 >> 8),pbVar6[uVar2]));
      FUN_0040417c(local_10,local_28);
      bVar7 = SCARRY4(local_14,1);
      local_14 = local_14 + 1;
      if (bVar7) {
        thunk_FUN_00402868((uint)local_10);
      }
    }
    iVar4 = FUN_00404174(*local_10);
    iVar5 = *local_10;
    uVar2 = iVar4 - 1;
    if (*(uint *)(iVar5 + -4) <= uVar2) {
      uVar2 = thunk_FUN_00402868(uVar2);
      iVar5 = extraout_EDX_02;
    }
    if (*(char *)(iVar5 + uVar2) == ';') {
      iVar5 = FUN_00404174(*local_10);
      FUN_004043bc(local_10,iVar5,1);
    }
    FUN_004094c0(*local_10,(int *)&local_2c);
    FUN_00403f2c(local_10,local_2c);
  }
  *in_FS_OFFSET = uStack_3c;
  pcStack_34 = FUN_004be0d3;
  pcStack_38 = (code *)0x4be0c3;
  FUN_00403efc((int *)&local_2c,5);
  pcStack_38 = (code *)0x4be0cb;
  FUN_00403ed8((int *)&local_c);
  return;
}


