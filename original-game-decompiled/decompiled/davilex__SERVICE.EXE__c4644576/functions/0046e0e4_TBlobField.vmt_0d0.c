
/* ==== TBlobField.vmt_0d0 @ 0046e0e4 ==== 
 * signature: undefined __register TBlobField.vmt_0d0(int param_1)
 * body: 0046e0e4-0046e12a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBlobField_vmt_0d0(int param_1)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  
  pcStack_14 = (code *)0x46e0f9;
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x28) + 0x210))
                            (*(int **)(param_1 + 0x28),param_1,0);
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  FUN_004148f8(piVar1);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0046e132;
  pcStack_18 = (code *)0x46e12a;
  FUN_004031bc(piVar1);
  return;
}


