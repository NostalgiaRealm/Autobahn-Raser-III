
/* ==== TBlobField.vmt_058 @ 00468a24 ==== 
 * signature: undefined __register TBlobField.vmt_058(int param_1, int * param_2)
 * body: 00468a24-00468a87
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBlobField_vmt_058(int param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  
  pcStack_14 = (code *)0x468a3c;
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0x1b4))
                            (*(int **)(param_1 + 0x24),param_1,0);
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  uVar2 = FUN_00414530(piVar1);
  FUN_00403f14(param_2,(undefined4 *)0x0,uVar2);
  FUN_00414568(piVar1,*param_2,uVar2);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00468a8f;
  pcStack_18 = (code *)0x468a87;
  FUN_00403220(piVar1);
  return;
}


