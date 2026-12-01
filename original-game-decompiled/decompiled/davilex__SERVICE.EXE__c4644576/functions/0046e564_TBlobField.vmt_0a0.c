
/* ==== TBlobField.vmt_0a0 @ 0046e564 ==== 
 * signature: undefined __register TBlobField.vmt_0a0(int param_1, int param_2)
 * body: 0046e564-0046e5b3
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBlobField_vmt_0a0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  
  pcStack_14 = (code *)0x46e57a;
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x28) + 0x210))
                            (*(int **)(param_1 + 0x28),param_1,1);
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  iVar2 = FUN_00404174(param_2);
  FUN_00414968(piVar1,param_2,iVar2);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0046e5bb;
  pcStack_18 = (code *)0x46e5b3;
  FUN_004031bc(piVar1);
  return;
}


