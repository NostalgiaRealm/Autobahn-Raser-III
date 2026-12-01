
/* ==== FUN_00486f60 @ 00486f60 ==== 
 * signature: undefined __fastcall FUN_00486f60(int param_1)
 * body: 00486f60-00486f77
 */

void __fastcall FUN_00486f60(int param_1)

{
  if (*(int **)(param_1 + 4) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00486f69. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 4) + 0x2c))();
    return;
  }
  FUN_004d9360((byte *)s_Empty_tree_006007a0);
  return;
}


