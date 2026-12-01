
/* ==== FUN_00420fec @ 00420fec ==== 
 * signature: undefined __register FUN_00420fec(int param_1, HBITMAP param_2, HPALETTE param_3, undefined4 * param_4)
 * body: 00420fec-00421078;0042109f-004210a7
 */

void FUN_00420fec(int param_1,HBITMAP param_2,HPALETTE param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  HPALETTE pHVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_78;
  code *pcStack_74;
  undefined1 *puStack_70;
  undefined4 local_60 [21];
  HPALETTE local_c;
  HPALETTE local_8;
  
  puVar5 = local_60;
  for (iVar4 = 0x15; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *param_4;
    param_4 = param_4 + 1;
    puVar5 = puVar5 + 1;
  }
  puStack_70 = (undefined1 *)0x421011;
  FUN_00421538(param_1);
  local_8 = (HPALETTE)0x0;
  local_c = (HPALETTE)0x0;
  pcStack_74 = thunk_FUN_004036cc;
  uStack_78 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_78;
  puStack_70 = &stack0xfffffffc;
  pHVar2 = param_3;
  if (param_3 != DAT_0050b634) {
    puStack_70 = &stack0xfffffffc;
    pHVar2 = FUN_00420be8(param_3);
  }
  local_c = pHVar2;
  local_8 = FUN_004205b8(param_2,param_3,local_c,*(int *)(param_1 + 0x1c),(int)local_60);
  uVar1 = *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x6c);
  uVar3 = CONCAT31((int3)((uint)*(int *)(param_1 + 0x18) >> 8),uVar1);
  FUN_00421894(param_1,local_8,local_c,uVar1,local_60);
  *in_FS_OFFSET = uVar3;
  return;
}


