
/* ==== TField.vmt_09c @ 00465a04 ==== 
 * signature: undefined TField.vmt_09c(void)
 * body: 00465a04-00465a64;00465aae-00465ac8
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TField_vmt_09c(int *param_1,short *param_2)

{
  bool bVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  int aiStack_18 [4];
  int *piStack_8;
  
  pcStack_28 = (code *)&stack0xfffffffc;
  aiStack_18[1] = 0;
  aiStack_18[0] = 0;
  pcStack_2c = thunk_FUN_004038d4;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puStack_34 = (undefined1 *)0x465a2f;
  piStack_8 = param_1;
  bVar1 = FUN_00405678(param_2);
  if (bVar1) {
    puStack_34 = (undefined1 *)0x465a3e;
    (**(code **)(*piStack_8 + 0xb8))();
  }
  else {
    pcStack_38 = thunk_FUN_0040379c;
    uStack_3c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_3c;
    puStack_34 = &stack0xfffffffc;
    (**(code **)(*piStack_8 + 0xb4))(piStack_8,param_2);
    *in_FS_OFFSET = uStack_3c;
  }
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_00465ad0;
  pcStack_2c = (code *)0x465ac8;
  FUN_00403e54(aiStack_18,2);
  return;
}


