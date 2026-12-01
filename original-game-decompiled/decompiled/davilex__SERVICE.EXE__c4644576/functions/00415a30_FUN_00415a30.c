
/* ==== FUN_00415a30 @ 00415a30 ==== 
 * signature: int __register FUN_00415a30(int param_1)
 * body: 00415a30-00415a44
 */

int FUN_00415a30(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_004148dc(*(int **)(param_1 + 4));
  return iVar1 - (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10));
}


