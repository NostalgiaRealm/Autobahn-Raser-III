
/* ==== FUN_0046e378 @ 0046e378 ==== 
 * signature: undefined __register FUN_0046e378(int param_1, int param_2)
 * body: 0046e378-0046e3be
 */

void FUN_0046e378(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  
  pcStack_14 = (code *)0x46e38e;
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x28) + 0x210))
                            (*(int **)(param_1 + 0x28),param_1,1);
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  FUN_0046e4b8(param_2,piVar1);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0046e3c6;
  pcStack_18 = (code *)0x46e3be;
  FUN_004031bc(piVar1);
  return;
}


