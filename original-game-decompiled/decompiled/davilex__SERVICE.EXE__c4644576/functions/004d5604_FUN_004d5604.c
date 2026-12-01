
/* ==== FUN_004d5604 @ 004d5604 ==== 
 * signature: undefined __register FUN_004d5604(int param_1)
 * body: 004d5604-004d56cc
 */

void FUN_004d5604(int param_1)

{
  uint uVar1;
  int extraout_EDX;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  bool bVar3;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  byte local_16;
  byte local_15;
  int local_14;
  int local_10;
  byte local_9;
  int local_8;
  
  pcStack_1c = (code *)0x4d5615;
  local_8 = param_1;
  FUN_00404328(param_1);
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  local_9 = 1;
  local_10 = 0;
  pcStack_1c = (code *)&stack0xfffffffc;
  local_14 = FUN_00404174(local_8);
  local_15 = 0;
  while ((local_9 != 0 && (local_10 < local_14))) {
    uVar1 = local_10 + 1;
    if (SCARRY4(local_10,1)) {
      uVar1 = thunk_FUN_00402868(uVar1);
    }
    uVar1 = uVar1 - 1;
    iVar2 = local_8;
    if (*(uint *)(local_8 + -4) <= uVar1) {
      uVar1 = thunk_FUN_00402868(uVar1);
      iVar2 = extraout_EDX;
    }
    local_16 = *(byte *)(iVar2 + uVar1);
    if (((byte)(&DAT_00522b3c)[(int)(uint)local_16 >> 3] >> (local_16 & 7) & 1) == 0) {
      local_9 = 0;
    }
    if ((local_15 == 0) &&
       (((byte)(&DAT_00522b5c)[(int)(uint)local_16 >> 3] >> (local_16 & 7) & 1) == 0)) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
    local_15 = (byte)uVar1;
    bVar3 = SCARRY4(local_10,1);
    local_10 = local_10 + 1;
    if (bVar3) {
      thunk_FUN_00402868(uVar1);
    }
  }
  local_9 = local_9 & local_15;
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004d56d4;
  pcStack_20 = (code *)0x4d56cc;
  FUN_00403ed8(&local_8);
  return;
}


