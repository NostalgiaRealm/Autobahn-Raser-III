
/* ==== FUN_004ce3e4 @ 004ce3e4 ==== 
 * signature: undefined __register FUN_004ce3e4(byte * param_1, undefined4 * param_2)
 * body: 004ce3e4-004ce431;004ce440-004ce455
 */

void FUN_004ce3e4(byte *param_1,undefined4 *param_2)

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
  
  pcStack_20 = (code *)0x4ce3fb;
  local_8 = param_1;
  FUN_00404328((int)param_1);
  pcStack_24 = thunk_FUN_0040391c;
  local_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_28;
  pcStack_30 = thunk_FUN_00403668;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  puStack_2c = &stack0xfffffffc;
  pcStack_20 = (code *)&stack0xfffffffc;
  uVar1 = FUN_00409714(local_8);
  *param_2 = uVar1;
  *in_FS_OFFSET = uStack_34;
  *in_FS_OFFSET = local_28;
  pcStack_20 = FUN_004ce45d;
  pcStack_24 = (code *)0x4ce455;
  FUN_00403ed8((int *)&local_8);
  return;
}


