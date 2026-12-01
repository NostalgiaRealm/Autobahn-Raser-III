
/* ==== TBlobField.vmt_098 @ 00468ed0 ==== 
 * signature: undefined __register TBlobField.vmt_098(int param_1, int param_2)
 * body: 00468ed0-00468f1f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBlobField_vmt_098(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  
  pcStack_14 = (code *)0x468ee6;
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0x1b4))
                            (*(int **)(param_1 + 0x24),param_1,1);
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  iVar2 = FUN_004040ac(param_2);
  FUN_004145e4(piVar1,param_2,iVar2);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00468f27;
  pcStack_18 = (code *)0x468f1f;
  FUN_00403220(piVar1);
  return;
}


