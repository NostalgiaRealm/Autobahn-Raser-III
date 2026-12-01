
/* ==== FUN_0046e4b8 @ 0046e4b8 ==== 
 * signature: undefined __register FUN_0046e4b8(int param_1, int * param_2)
 * body: 0046e4b8-0046e500
 */

void FUN_0046e4b8(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  
  pcStack_14 = (code *)0x46e4ce;
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x28) + 0x210))
                            (*(int **)(param_1 + 0x28),param_1,0);
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  FUN_004149a0(param_2,piVar1,0);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0046e508;
  pcStack_18 = (code *)0x46e500;
  FUN_004031bc(piVar1);
  return;
}


