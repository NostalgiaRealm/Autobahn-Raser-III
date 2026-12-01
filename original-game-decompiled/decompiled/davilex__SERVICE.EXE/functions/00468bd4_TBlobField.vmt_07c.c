
/* ==== TBlobField.vmt_07c @ 00468bd4 ==== 
 * signature: undefined TBlobField.vmt_07c(void)
 * body: 00468bd4-00468c16
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBlobField_vmt_07c(int *param_1,int *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *puStack_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  TField_vmt_058(param_1,(int *)&puStack_8);
  FUN_00403e84(param_2,puStack_8);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00468c1e;
  pcStack_18 = (code *)0x468c16;
  FUN_00403e30((int *)&puStack_8);
  return;
}


