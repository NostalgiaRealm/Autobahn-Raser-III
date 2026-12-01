
/* ==== FUN_00476030 @ 00476030 ==== 
 * signature: undefined __register FUN_00476030(undefined4 param_1)
 * body: 00476030-0047608f;004760d1-004760e6
 */

void FUN_00476030(undefined4 param_1)

{
  undefined1 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_130;
  code *pcStack_12c;
  undefined1 *puStack_128;
  undefined4 local_124;
  code *pcStack_120;
  code *pcStack_11c;
  int local_c;
  undefined4 local_8;
  
  pcStack_11c = (code *)&stack0xfffffffc;
  puStack_128 = &stack0xfffffffc;
  local_c = 0;
  pcStack_120 = thunk_FUN_0040391c;
  local_124 = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_124;
  pcStack_12c = thunk_FUN_00403668;
  uStack_130 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_130;
  puVar1 = &stack0xfffffffc;
  local_8 = param_1;
  if (DAT_00520f10 != 0) {
    FUN_004764dc(DAT_00520f10);
    *(undefined1 *)(DAT_00520f10 + 4) = 1;
    FUN_0040e568(&DAT_00520f10);
    puVar1 = puStack_128;
  }
  puStack_128 = puVar1;
  *in_FS_OFFSET = uStack_130;
  *in_FS_OFFSET = local_124;
  pcStack_11c = FUN_004760ee;
  pcStack_120 = (code *)0x4760e6;
  FUN_00403ed8(&local_c);
  return;
}


