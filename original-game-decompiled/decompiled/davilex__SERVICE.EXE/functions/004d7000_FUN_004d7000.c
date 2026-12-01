
/* ==== FUN_004d7000 @ 004d7000 ==== 
 * signature: undefined __register FUN_004d7000(int param_1, int * param_2)
 * body: 004d7000-004d7024
 */

void FUN_004d7000(int param_1,int *param_2)

{
  int iVar1;
  
  FUN_00406368(param_2);
  iVar1 = (**(code **)(**(int **)(param_1 + 0x298) + 0xac))();
  FUN_00406448(iVar1);
  return;
}


