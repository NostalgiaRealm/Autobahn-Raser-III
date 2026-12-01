
/* ==== FUN_0047bfc4 @ 0047bfc4 ==== 
 * signature: undefined __register FUN_0047bfc4(void)
 * body: 0047bfc4-0047bff2;0047c017-0047c01b
 */

void FUN_0047bfc4(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  pcStack_18 = thunk_FUN_00403668;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_004031bc(DAT_00521900);
  DAT_00521900 = (int *)0x0;
  *in_FS_OFFSET = uStack_1c;
  return;
}


