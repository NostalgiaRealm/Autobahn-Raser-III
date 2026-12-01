
/* ==== FUN_0046e510 @ 0046e510 ==== 
 * signature: undefined __register FUN_0046e510(int param_1, int * param_2)
 * body: 0046e510-0046e556
 */

void FUN_0046e510(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  
  pcStack_14 = (code *)0x46e526;
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x28) + 0x210))
                            (*(int **)(param_1 + 0x28),param_1,0);
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  (**(code **)(*param_2 + 0x5c))(param_2,piVar1);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0046e55e;
  pcStack_18 = (code *)0x46e556;
  FUN_004031bc(piVar1);
  return;
}


