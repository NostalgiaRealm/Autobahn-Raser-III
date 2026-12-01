
/* ==== TBooleanField.vmt_0a0 @ 0046cf84 ==== 
 * signature: undefined TBooleanField.vmt_0a0(void)
 * body: 0046cf84-0046d0d0
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBooleanField_vmt_0a0(int *param_1,undefined *param_2)

{
  uint uVar1;
  int iVar2;
  int *in_FS_OFFSET;
  int iStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  int iStack_24;
  int iStack_20;
  undefined *puStack_1c;
  undefined1 uStack_18;
  int iStack_14;
  undefined1 uStack_10;
  undefined *puStack_c;
  undefined *puStack_8;
  
  puStack_34 = &stack0xfffffffc;
  iStack_20 = 0;
  iStack_24 = 0;
  puStack_c = (undefined *)0x0;
  puStack_8 = (undefined *)0x0;
  pcStack_38 = thunk_FUN_0040391c;
  iStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_3c;
  uVar1 = FUN_00404174((int)param_2);
  if (uVar1 == 0) {
    iVar2 = FUN_00404174(param_1[0x35]);
    if (iVar2 == 0) {
      iVar2 = 0x46cfd5;
      (**(code **)(*param_1 + 0x88))(param_1,0);
    }
    else {
      iVar2 = FUN_00404174(param_1[0x36]);
      if (iVar2 == 0) {
        iVar2 = 0x46cff5;
        (**(code **)(*param_1 + 0x88))(param_1,1);
      }
      else {
        iVar2 = 0x46d004;
        (**(code **)(*param_1 + 0xc0))();
      }
    }
  }
  else {
    FUN_0040437c(param_1[0x35],1,uVar1,(int *)&puStack_8);
    iVar2 = FUN_0040940c(param_2,puStack_8);
    if (iVar2 == 0) {
      iVar2 = 0x46d039;
      (**(code **)(*param_1 + 0x88))(param_1,0);
    }
    else {
      FUN_0040437c(param_1[0x36],1,uVar1,(int *)&puStack_c);
      iVar2 = FUN_0040940c(param_2,puStack_c);
      if (iVar2 == 0) {
        iVar2 = 0x46d06b;
        (**(code **)(*param_1 + 0x88))(param_1,1);
      }
      else {
        iVar2 = 0;
        uStack_18 = 0xb;
        puStack_1c = param_2;
        FUN_0046a760((int)param_1,&iStack_20);
        iStack_14 = iStack_20;
        uStack_10 = 0xb;
        FUN_004065fc((undefined4 *)PTR_PTR_005245a8,&iStack_24);
        FUN_00468298(iStack_24,&puStack_1c,1,iVar2);
      }
    }
  }
  *in_FS_OFFSET = iVar2;
  pcStack_38 = FUN_0046d0d8;
  iStack_3c = 0x46d0c3;
  FUN_00403efc(&iStack_24,2);
  iStack_3c = 0x46d0d0;
  FUN_00403efc((int *)&puStack_c,2);
  return;
}


