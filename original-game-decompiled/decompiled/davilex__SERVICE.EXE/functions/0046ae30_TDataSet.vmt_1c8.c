
/* ==== TDataSet.vmt_1c8 @ 0046ae30 ==== 
 * signature: undefined TDataSet.vmt_1c8(void)
 * body: 0046ae30-0046aeca
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataSet_vmt_1c8(int *param_1,int param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  
  pcStack_1c = (code *)0x46ae48;
  piVar1 = (int *)FUN_0046b098((int)param_1,param_2);
  pcStack_1c = (code *)0x46ae53;
  uVar2 = FUN_004033b0(piVar1,(int)&PTR_TBlobField_vmt_000_00461f20);
  pcStack_1c = (code *)0x46ae61;
  piVar1 = (int *)(**(code **)(*param_1 + 0x1b4))(param_1,uVar2,0);
  pcStack_20 = thunk_FUN_004038d4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_1c = (code *)&stack0xfffffffc;
  iVar3 = FUN_00414530(piVar1);
  if (0 < iVar3) {
    iVar4 = FUN_00405d0c(*param_3);
    if (iVar4 < iVar3) {
      FUN_00405ec8(param_3,(int)&DAT_00462e08,1);
    }
    (**(code **)(*piVar1 + 4))(piVar1,*param_3,iVar3);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0046aed2;
  pcStack_20 = (code *)0x46aeca;
  FUN_00403220(piVar1);
  return;
}


