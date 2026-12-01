
/* ==== FUN_0044f1bc @ 0044f1bc ==== 
 * signature: undefined __register FUN_0044f1bc(void)
 * body: 0044f1bc-0044f1ec;0044f207-0044f20d
 */

void FUN_0044f1bc(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  if (DAT_005257d4 != 0) {
    pcStack_18 = thunk_FUN_00403668;
    uStack_1c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1c;
    FUN_00451308(DAT_005257d4);
    *in_FS_OFFSET = uStack_1c;
  }
  return;
}


