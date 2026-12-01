
/* ==== TBCDField.vmt_0a0 @ 0046dcd8 ==== 
 * signature: undefined TBCDField.vmt_0a0(void)
 * body: 0046dcd8-0046dd85
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBCDField_vmt_0a0(int *param_1,undefined *param_2)

{
  byte *pbVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  int iVar3;
  undefined4 uStack_38;
  code *pcStack_34;
  code *pcStack_30;
  int iStack_24;
  int iStack_20;
  undefined *puStack_1c;
  undefined1 uStack_18;
  int iStack_14;
  undefined1 uStack_10;
  
  pcStack_30 = (code *)&stack0xfffffffc;
  iStack_20 = 0;
  iStack_24 = 0;
  pcStack_34 = thunk_FUN_0040391c;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  if (param_2 == (undefined *)0x0) {
    pcStack_30 = (code *)&stack0xfffffffc;
    (**(code **)(*param_1 + 0xc0))();
  }
  else {
    pbVar1 = FUN_00404338(param_2);
    uVar2 = FUN_0040f090(pbVar1,(float10 *)&stack0xfffffff4,'\x01');
    if ((char)uVar2 == '\0') {
      iVar3 = 0;
      uStack_18 = 0xb;
      puStack_1c = param_2;
      FUN_0046a760((int)param_1,&iStack_20);
      iStack_14 = iStack_20;
      uStack_10 = 0xb;
      FUN_004065fc((undefined4 *)PTR_PTR_00524254,&iStack_24);
      FUN_00468298(iStack_24,&puStack_1c,1,iVar3);
    }
    (**(code **)(*param_1 + 0x90))();
  }
  *in_FS_OFFSET = uStack_38;
  pcStack_30 = FUN_0046dd8d;
  pcStack_34 = (code *)0x46dd85;
  FUN_00403efc(&iStack_24,2);
  return;
}


