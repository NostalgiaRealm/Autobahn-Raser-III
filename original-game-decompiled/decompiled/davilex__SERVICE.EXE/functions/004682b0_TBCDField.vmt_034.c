
/* ==== TBCDField.vmt_034 @ 004682b0 ==== 
 * signature: undefined TBCDField.vmt_034(void)
 * body: 004682b0-004682f4
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBCDField_vmt_034(undefined4 param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  undefined *puStack_10;
  undefined1 *puStack_c;
  undefined4 *puStack_8;
  
  puStack_c = &stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  puStack_10 = &UNK_004682f5;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  if (0x20 < param_2) {
    FUN_00406310((undefined4 *)PTR_PTR_0050a6c0,(int *)&puStack_8);
    FUN_004632bc(puStack_8,0);
  }
  *in_FS_OFFSET = uStack_14;
  puStack_c = &UNK_004682fc;
  puStack_10 = (undefined *)0x4682f4;
  FUN_00403e30((int *)&puStack_8);
  return;
}


