
/* ==== TBlobField.vmt_058 @ 0046e024 ==== 
 * signature: undefined TBlobField.vmt_058(void)
 * body: 0046e024-0046e087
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
  
  pcStack_14 = (code *)0x46e03c;
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x28) + 0x210))
                            (*(int **)(param_1 + 0x28),param_1,0);
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  uVar2 = FUN_004148f8(piVar1);
  FUN_00403fc0(param_2,(undefined4 *)0x0,uVar2);
  FUN_00414930(piVar1,*param_2,uVar2);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0046e08f;
  pcStack_18 = (code *)0x46e087;
  FUN_004031bc(piVar1);
  return;
}


