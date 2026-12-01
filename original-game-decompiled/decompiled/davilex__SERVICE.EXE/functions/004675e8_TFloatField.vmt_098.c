
/* ==== TFloatField.vmt_098 @ 004675e8 ==== 
 * signature: undefined TFloatField.vmt_098(void)
 * body: 004675e8-00467699
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TFloatField_vmt_098(int *param_1,undefined *param_2)

{
  byte *pbVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  int iVar3;
  undefined4 uStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  byte *pbStack_28;
  int iStack_24;
  undefined *puStack_20;
  undefined1 uStack_1c;
  int iStack_18;
  undefined1 uStack_14;
  float10 fStack_e;
  
  pcStack_34 = (code *)&stack0xfffffffc;
  iStack_24 = 0;
  pbStack_28 = (byte *)0x0;
  pcStack_38 = thunk_FUN_004038d4;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  if (param_2 == (undefined *)0x0) {
    pcStack_34 = (code *)&stack0xfffffffc;
    (**(code **)(*param_1 + 0xb8))();
  }
  else {
    pbVar1 = FUN_00404270(param_2);
    uVar2 = FUN_0040ea37(pbVar1,&fStack_e,'\0');
    if ((char)uVar2 == '\0') {
      iVar3 = 0;
      uStack_1c = 0xb;
      puStack_20 = param_2;
      FUN_00465418((int)param_1,&iStack_24);
      iStack_18 = iStack_24;
      uStack_14 = 0xb;
      FUN_00406310((undefined4 *)PTR_PTR_0050a5b8,(int *)&pbStack_28);
      FUN_00463368(pbStack_28,&puStack_20,1,iVar3);
    }
    (**(code **)(*param_1 + 0x90))();
  }
  *in_FS_OFFSET = uStack_3c;
  pcStack_34 = FUN_004676a1;
  pcStack_38 = (code *)0x467699;
  FUN_00403e54((int *)&pbStack_28,2);
  return;
}


