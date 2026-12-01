
/* ==== TField.vmt_0a4 @ 0046ad88 ==== 
 * signature: undefined TField.vmt_0a4(void)
 * body: 0046ad88-0046ade8;0046ae32-0046ae4c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TField_vmt_0a4(int *param_1,short *param_2)

{
  bool bVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_3c;
  undefined *puStack_38;
  undefined1 *puStack_34;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  int aiStack_18 [4];
  int *piStack_8;
  
  pcStack_28 = (code *)&stack0xfffffffc;
  aiStack_18[1] = 0;
  aiStack_18[0] = 0;
  pcStack_2c = thunk_FUN_0040391c;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puStack_34 = (undefined1 *)0x46adb3;
  piStack_8 = param_1;
  bVar1 = FUN_004057b0(param_2);
  if (bVar1) {
    puStack_34 = (undefined1 *)0x46adc2;
    (**(code **)(*piStack_8 + 0xc0))();
  }
  else {
    puStack_38 = &DAT_0046ade9;
    uStack_3c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_3c;
    puStack_34 = &stack0xfffffffc;
    (**(code **)(*piStack_8 + 0xbc))(piStack_8,param_2);
    *in_FS_OFFSET = uStack_3c;
  }
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_0046ae54;
  pcStack_2c = (code *)0x46ae4c;
  FUN_00403efc(aiStack_18,2);
  return;
}


