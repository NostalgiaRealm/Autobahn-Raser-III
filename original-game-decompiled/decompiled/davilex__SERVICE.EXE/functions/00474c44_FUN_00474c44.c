
/* ==== FUN_00474c44 @ 00474c44 ==== 
 * signature: undefined __register FUN_00474c44(void)
 * body: 00474c44-00474c72;00474c97-00474c9b
 */

void FUN_00474c44(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  pcStack_18 = thunk_FUN_004036cc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_00403220(DAT_005087e4);
  DAT_005087e4 = (int *)0x0;
  *in_FS_OFFSET = uStack_1c;
  return;
}


