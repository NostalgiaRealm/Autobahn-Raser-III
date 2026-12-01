
/* ==== FUN_0046a7a0 @ 0046a7a0 ==== 
 * signature: undefined __register FUN_0046a7a0(int * param_1)
 * body: 0046a7a0-0046a7d5
 */

void FUN_0046a7a0(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0046ae24((int)param_1);
  *(bool *)((int)param_1 + 0x96) = iVar1 == 0;
  (**(code **)(*param_1 + 0x18c))();
  *(undefined1 *)((int)param_1 + 0x9b) = 1;
  FUN_0046b828(param_1);
  *(undefined1 *)(param_1 + 0x24) = 1;
  return;
}


