
/* ==== FUN_0044c630 @ 0044c630 ==== 
 * signature: undefined __register FUN_0044c630(void)
 * body: 0044c630-0044c660;0044c67b-0044c681
 */

void FUN_0044c630(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  if (DAT_0050b7b0 != 0) {
    pcStack_18 = thunk_FUN_004036cc;
    uStack_1c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1c;
    FUN_0044e64c(DAT_0050b7b0);
    *in_FS_OFFSET = uStack_1c;
  }
  return;
}


