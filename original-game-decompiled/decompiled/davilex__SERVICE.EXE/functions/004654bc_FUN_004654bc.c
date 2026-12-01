
/* ==== FUN_004654bc @ 004654bc ==== 
 * signature: undefined __register FUN_004654bc(int param_1, int * param_2)
 * body: 004654bc-004654ef
 */

void FUN_004654bc(int param_1,int *param_2)

{
  if ((*(int *)(param_1 + 0x84) != 0) && (*(int *)(param_1 + 0x24) != 0)) {
    (**(code **)(**(int **)(param_1 + 0x24) + 0xd8))(*(int **)(param_1 + 0x24),param_1,param_2);
    return;
  }
  FUN_00403ec8(param_2,*(int *)(param_1 + 0x28));
  return;
}


