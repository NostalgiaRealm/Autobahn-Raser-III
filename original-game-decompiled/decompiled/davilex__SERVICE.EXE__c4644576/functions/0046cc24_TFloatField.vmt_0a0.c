
/* ==== TFloatField.vmt_0a0 @ 0046cc24 ==== 
 * signature: undefined TFloatField.vmt_0a0(void)
 * body: 0046cc24-0046ccd5
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TFloatField_vmt_0a0(int *param_1,undefined *param_2)

{
  byte *pbVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  int iVar3;
  undefined4 uStack_40;
  code *pcStack_3c;
  code *pcStack_38;
  int iStack_2c;
  int iStack_28;
  undefined *puStack_24;
  undefined1 uStack_20;
  int iStack_1c;
  undefined1 uStack_18;
  float10 fStack_14;
  
  pcStack_38 = (code *)&stack0xfffffffc;
  iStack_28 = 0;
  iStack_2c = 0;
  pcStack_3c = thunk_FUN_0040391c;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  if (param_2 == (undefined *)0x0) {
    pcStack_38 = (code *)&stack0xfffffffc;
    (**(code **)(*param_1 + 0xc0))();
  }
  else {
    pbVar1 = FUN_00404338(param_2);
    uVar2 = FUN_0040f090(pbVar1,&fStack_14,'\0');
    if ((char)uVar2 == '\0') {
      iVar3 = 0;
      uStack_20 = 0xb;
      puStack_24 = param_2;
      FUN_0046a760((int)param_1,&iStack_28);
      iStack_1c = iStack_28;
      uStack_18 = 0xb;
      FUN_004065fc((undefined4 *)PTR_PTR_00524254,&iStack_2c);
      FUN_00468298(iStack_2c,&puStack_24,1,iVar3);
    }
    (**(code **)(*param_1 + 0x98))();
  }
  *in_FS_OFFSET = uStack_40;
  pcStack_38 = FUN_0046ccdd;
  pcStack_3c = (code *)0x46ccd5;
  FUN_00403efc(&iStack_2c,2);
  return;
}


