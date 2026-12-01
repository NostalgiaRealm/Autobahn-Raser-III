
/* ==== TBinaryField.vmt_034 @ 00467f58 ==== 
 * signature: undefined TBinaryField.vmt_034(void)
 * body: 00467f58-00467f9b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBinaryField_vmt_034(undefined4 param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  code *pcStack_c;
  undefined4 *puStack_8;
  
  pcStack_c = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  pcStack_10 = thunk_FUN_004038d4;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  if (param_2 == 0) {
    FUN_00406310((undefined4 *)PTR_PTR_0050a6c0,(int *)&puStack_8);
    FUN_004632bc(puStack_8,0);
  }
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_00467fa3;
  pcStack_10 = (code *)0x467f9b;
  FUN_00403e30((int *)&puStack_8);
  return;
}


