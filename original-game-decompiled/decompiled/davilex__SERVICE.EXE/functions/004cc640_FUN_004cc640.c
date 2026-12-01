
/* ==== FUN_004cc640 @ 004cc640 ==== 
 * signature: undefined __register FUN_004cc640(byte * param_1, undefined4 * param_2)
 * body: 004cc640-004cc68d;004cc69c-004cc6b1
 */

void FUN_004cc640(byte *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  undefined4 local_28;
  code *pcStack_24;
  code *pcStack_20;
  byte *local_8;
  
  pcStack_20 = (code *)0x4cc657;
  local_8 = param_1;
  FUN_00404260((int)param_1);
  pcStack_24 = thunk_FUN_004038d4;
  local_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_28;
  pcStack_30 = thunk_FUN_004036cc;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  puStack_2c = &stack0xfffffffc;
  pcStack_20 = (code *)&stack0xfffffffc;
  uVar1 = FUN_004092f4(local_8);
  *param_2 = uVar1;
  *in_FS_OFFSET = uStack_34;
  *in_FS_OFFSET = local_28;
  pcStack_20 = FUN_004cc6b9;
  pcStack_24 = (code *)0x4cc6b1;
  FUN_00403e30((int *)&local_8);
  return;
}


