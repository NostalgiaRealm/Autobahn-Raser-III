
/* ==== TLargeintField.vmt_098 @ 00467184 ==== 
 * signature: undefined TLargeintField.vmt_098(void)
 * body: 00467184-0046722f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TLargeintField_vmt_098(int *param_1,int param_2)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar1;
  int extraout_EDX;
  int extraout_EDX_00;
  int iVar2;
  int *in_FS_OFFSET;
  int *piVar3;
  int iVar4;
  int iStack_40;
  code *pcStack_3c;
  undefined1 *puStack_38;
  byte *pbStack_2c;
  int iStack_28;
  int iStack_24;
  undefined1 uStack_20;
  int iStack_1c;
  undefined1 uStack_18;
  uint uStack_14;
  int iStack_10;
  int iStack_8;
  
  puStack_38 = &stack0xfffffffc;
  iStack_28 = 0;
  pbStack_2c = (byte *)0x0;
  pcStack_3c = thunk_FUN_004038d4;
  iStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_40;
  if (param_2 == 0) {
    iVar4 = 0x4671b4;
    puStack_38 = &stack0xfffffffc;
    (**(code **)(*param_1 + 0xb8))();
  }
  else {
    iVar4 = 0x4671c0;
    uStack_14 = FUN_00405ae8(param_2,&iStack_8,0);
    uVar1 = extraout_ECX;
    iVar2 = extraout_EDX;
    iStack_10 = extraout_EDX;
    if (iStack_8 != 0) {
      iVar4 = 0;
      uStack_20 = 0xb;
      iStack_24 = param_2;
      FUN_00465418((int)param_1,&iStack_28);
      iStack_1c = iStack_28;
      uStack_18 = 0xb;
      piVar3 = &iStack_24;
      FUN_00406310((undefined4 *)PTR_PTR_0050a6e0,(int *)&pbStack_2c);
      FUN_00463368(pbStack_2c,piVar3,1,iVar4);
      uVar1 = extraout_ECX_00;
      iVar2 = extraout_EDX_00;
    }
    FUN_00467124((int)param_1,iVar2,uVar1,uStack_14,iStack_10);
  }
  *in_FS_OFFSET = iVar4;
  pcStack_3c = FUN_00467237;
  iStack_40 = 0x46722f;
  FUN_00403e54((int *)&pbStack_2c,2);
  return;
}


