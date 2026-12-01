
/* ==== TBlobField.vmt_0c8 @ 00468ae4 ==== 
 * signature: undefined __register TBlobField.vmt_0c8(int param_1)
 * body: 00468ae4-00468b2a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBlobField_vmt_0c8(int param_1)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  
  pcStack_14 = (code *)0x468af9;
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0x1b4))
                            (*(int **)(param_1 + 0x24),param_1,0);
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  FUN_00414530(piVar1);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00468b32;
  pcStack_18 = (code *)0x468b2a;
  FUN_00403220(piVar1);
  return;
}


