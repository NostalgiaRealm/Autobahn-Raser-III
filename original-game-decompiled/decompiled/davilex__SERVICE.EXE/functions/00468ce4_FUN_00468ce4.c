
/* ==== FUN_00468ce4 @ 00468ce4 ==== 
 * signature: undefined __register FUN_00468ce4(int param_1, int param_2)
 * body: 00468ce4-00468d2a
 */

void FUN_00468ce4(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  
  pcStack_14 = (code *)0x468cfa;
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0x1b4))
                            (*(int **)(param_1 + 0x24),param_1,1);
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  FUN_00468e24(param_2,piVar1);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00468d32;
  pcStack_18 = (code *)0x468d2a;
  FUN_00403220(piVar1);
  return;
}


