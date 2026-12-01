
/* ==== FUN_00515c34 @ 00515c34 ==== 
 * signature: undefined FUN_00515c34(void)
 * body: 00515c34-00515c93
 */

void FUN_00515c34(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  undefined *puStack_10;
  undefined1 *puStack_c;
  int iStack_8;
  
  puStack_c = (undefined1 *)0x515c43;
  iStack_8 = param_1;
  FUN_00515b18(param_1);
  puStack_10 = &UNK_00515c94;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  puStack_c = &stack0xfffffffc;
  FUN_00477434(-0xb);
  FUN_00514fe4(iStack_8);
  FUN_004e635c(*(undefined4 *)(iStack_8 + 0x584),*(undefined4 *)(iStack_8 + 0x58c));
  FUN_00515740(iStack_8);
  *in_FS_OFFSET = uStack_14;
  puStack_c = &UNK_00515c9b;
  puStack_10 = (undefined *)0x515c93;
  FUN_00477448();
  return;
}


