
/* ==== TBooleanField.vmt_098 @ 00467940 ==== 
 * signature: undefined TBooleanField.vmt_098(void)
 * body: 00467940-00467a7c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBooleanField_vmt_098(int *param_1,undefined *param_2)

{
  uint uVar1;
  int iVar2;
  int *in_FS_OFFSET;
  int iStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  byte *pbStack_1c;
  undefined *puStack_18;
  undefined1 uStack_14;
  undefined *puStack_10;
  undefined1 uStack_c;
  undefined *puStack_8;
  
  puStack_2c = &stack0xfffffffc;
  puStack_8 = (undefined *)0x0;
  pbStack_1c = (byte *)0x0;
  pcStack_30 = thunk_FUN_004038d4;
  iStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_34;
  uVar1 = FUN_004040ac((int)param_2);
  if (uVar1 == 0) {
    iVar2 = FUN_004040ac(param_1[0x33]);
    if (iVar2 == 0) {
      iVar2 = 0x46798b;
      (**(code **)(*param_1 + 0x80))(param_1,0);
    }
    else {
      iVar2 = FUN_004040ac(param_1[0x34]);
      if (iVar2 == 0) {
        iVar2 = 0x4679ab;
        (**(code **)(*param_1 + 0x80))(param_1,1);
      }
      else {
        iVar2 = 0x4679ba;
        (**(code **)(*param_1 + 0xb8))();
      }
    }
  }
  else {
    FUN_004042b0(param_1[0x33],1,uVar1,(int *)&puStack_8);
    iVar2 = FUN_00409028(param_2,puStack_8);
    if (iVar2 == 0) {
      iVar2 = 0x4679ef;
      (**(code **)(*param_1 + 0x80))(param_1,0);
    }
    else {
      FUN_004042b0(param_1[0x34],1,uVar1,(int *)&puStack_8);
      iVar2 = FUN_00409028(param_2,puStack_8);
      if (iVar2 == 0) {
        iVar2 = 0x467a21;
        (**(code **)(*param_1 + 0x80))(param_1,1);
      }
      else {
        iVar2 = 0;
        uStack_14 = 0xb;
        puStack_18 = param_2;
        FUN_00465418((int)param_1,(int *)&puStack_8);
        puStack_10 = puStack_8;
        uStack_c = 0xb;
        FUN_00406310((undefined4 *)PTR_PTR_0050a918,(int *)&pbStack_1c);
        FUN_00463368(pbStack_1c,&puStack_18,1,iVar2);
      }
    }
  }
  *in_FS_OFFSET = iVar2;
  pcStack_30 = FUN_00467a84;
  iStack_34 = 0x467a74;
  FUN_00403e30((int *)&pbStack_1c);
  iStack_34 = 0x467a7c;
  FUN_00403e30((int *)&puStack_8);
  return;
}


