
/* ==== TIntegerField.vmt_0a0 @ 0046c2dc ==== 
 * signature: undefined TIntegerField.vmt_0a0(void)
 * body: 0046c2dc-0046c383
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIntegerField_vmt_0a0(int *param_1,byte *param_2)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  int iVar2;
  undefined4 uStack_38;
  code *pcStack_34;
  code *pcStack_30;
  int iStack_20;
  int iStack_1c;
  byte *pbStack_18;
  undefined1 uStack_14;
  int iStack_10;
  undefined1 uStack_c;
  int iStack_8;
  
  pcStack_30 = (code *)&stack0xfffffffc;
  iStack_1c = 0;
  iStack_20 = 0;
  pcStack_34 = thunk_FUN_0040391c;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  if (param_2 == (byte *)0x0) {
    pcStack_30 = (code *)&stack0xfffffffc;
    (**(code **)(*param_1 + 0xc0))();
  }
  else {
    iVar2 = 0x46c319;
    uVar1 = FUN_00402ee4(param_2,&iStack_8);
    if (iStack_8 != 0) {
      iVar2 = 0;
      uStack_14 = 0xb;
      pbStack_18 = param_2;
      FUN_0046a760((int)param_1,&iStack_1c);
      iStack_10 = iStack_1c;
      uStack_c = 0xb;
      FUN_004065fc((undefined4 *)PTR_PTR_00524370,&iStack_20);
      FUN_00468298(iStack_20,&pbStack_18,1,iVar2);
    }
    (**(code **)(*param_1 + 0x9c))(param_1,uVar1,*param_1,iVar2);
  }
  *in_FS_OFFSET = uStack_38;
  pcStack_30 = FUN_0046c38b;
  pcStack_34 = (code *)0x46c383;
  FUN_00403efc(&iStack_20,2);
  return;
}


