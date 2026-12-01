
/* ==== FUN_00471f2c @ 00471f2c ==== 
 * signature: undefined __register FUN_00471f2c(int * param_1)
 * body: 00471f2c-00471f61
 */

void FUN_00471f2c(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00472720((int)param_1);
  *(bool *)((int)param_1 + 0x96) = iVar1 == 0;
  (**(code **)(*param_1 + 0x1e4))();
  *(undefined1 *)((int)param_1 + 0x9b) = 1;
  FUN_004735cc(param_1);
  *(undefined1 *)(param_1 + 0x24) = 1;
  return;
}


