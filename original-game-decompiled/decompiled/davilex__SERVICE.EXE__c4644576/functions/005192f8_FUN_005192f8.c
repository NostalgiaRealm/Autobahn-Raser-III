
/* ==== FUN_005192f8 @ 005192f8 ==== 
 * signature: undefined __register FUN_005192f8(byte * param_1)
 * body: 005192f8-00519455
 */

void FUN_005192f8(byte *param_1)

{
  uint uVar1;
  uint uVar2;
  uint extraout_ECX;
  int iVar3;
  int extraout_EDX;
  byte *extraout_EDX_00;
  byte *pbVar4;
  int extraout_EDX_01;
  undefined4 *in_FS_OFFSET;
  bool bVar5;
  byte **ppbVar6;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  byte *local_18;
  int local_14;
  uint local_10;
  uint local_c;
  byte *local_8;
  
  local_18 = (byte *)0x0;
  pcStack_1c = (code *)0x51930e;
  local_8 = param_1;
  FUN_00404328((int)param_1);
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_1c = (code *)&stack0xfffffffc;
  local_10 = FUN_00404460((char *)FUN_0051946c,(char *)local_8);
  local_c = 0;
  local_14 = 0;
  while (0 < (int)local_10) {
    ppbVar6 = &local_18;
    uVar2 = local_10 - 1;
    if (SBORROW4(local_10,1)) {
      thunk_FUN_00402868((uint)ppbVar6);
      uVar2 = extraout_ECX;
    }
    FUN_0040437c((int)local_8,1,uVar2,(int *)ppbVar6);
    uVar2 = FUN_00409714(local_18);
    iVar3 = (int)((longlong)(int)local_c * 100);
    if ((longlong)iVar3 != (longlong)(int)local_c * 100) {
      uVar2 = thunk_FUN_00402868(uVar2);
      iVar3 = extraout_EDX;
    }
    uVar1 = uVar2 + iVar3;
    if (SCARRY4(uVar2,iVar3)) {
      uVar1 = thunk_FUN_00402868(uVar1);
    }
    local_c = uVar1;
    FUN_004043bc((int *)&local_8,1,local_10);
    local_10 = FUN_00404460((char *)FUN_0051946c,(char *)local_8);
    bVar5 = SCARRY4(local_14,1);
    local_14 = local_14 + 1;
    if (bVar5) {
      thunk_FUN_00402868(local_10);
    }
  }
  while (iVar3 = FUN_00404174((int)local_8), 0 < iVar3) {
    iVar3 = FUN_00404174((int)local_8);
    uVar2 = iVar3 - 1;
    pbVar4 = local_8;
    if (*(uint *)(local_8 + -4) <= uVar2) {
      uVar2 = thunk_FUN_00402868(uVar2);
      pbVar4 = extraout_EDX_00;
    }
    if ((byte)(pbVar4[uVar2] - 0x30) < 10) break;
    iVar3 = FUN_00404174((int)local_8);
    FUN_004043bc((int *)&local_8,iVar3,1);
  }
  uVar2 = FUN_00409714(local_8);
  iVar3 = (int)((longlong)(int)local_c * 100);
  if ((longlong)iVar3 != (longlong)(int)local_c * 100) {
    uVar2 = thunk_FUN_00402868(uVar2);
    iVar3 = extraout_EDX_01;
  }
  uVar1 = uVar2 + iVar3;
  if (SCARRY4(uVar2,iVar3)) {
    uVar1 = thunk_FUN_00402868(uVar2 + iVar3);
  }
  while (local_c = uVar1, local_14 < 3) {
    uVar1 = (uint)((longlong)(int)local_c * 100);
    if ((longlong)(int)uVar1 != (longlong)(int)local_c * 100) {
      uVar1 = thunk_FUN_00402868(uVar1);
    }
    bVar5 = SCARRY4(local_14,1);
    local_14 = local_14 + 1;
    if (bVar5) {
      local_c = uVar1;
      thunk_FUN_00402868(uVar1);
      uVar1 = local_c;
    }
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0051945d;
  pcStack_20 = (code *)0x51944d;
  FUN_00403ed8((int *)&local_18);
  pcStack_20 = (code *)0x519455;
  FUN_00403ed8((int *)&local_8);
  return;
}


