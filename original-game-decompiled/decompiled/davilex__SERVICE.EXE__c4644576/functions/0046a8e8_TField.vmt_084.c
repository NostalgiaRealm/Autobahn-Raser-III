
/* ==== TField.vmt_084 @ 0046a8e8 ==== 
 * signature: undefined TField.vmt_084(void)
 * body: 0046a8e8-0046a92a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TField_vmt_084(int *param_1,int *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *puStack_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  (**(code **)(*param_1 + 0x58))(param_1,&puStack_8);
  FUN_00403f2c(param_2,puStack_8);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0046a932;
  pcStack_18 = (code *)0x46a92a;
  FUN_00403ed8((int *)&puStack_8);
  return;
}


