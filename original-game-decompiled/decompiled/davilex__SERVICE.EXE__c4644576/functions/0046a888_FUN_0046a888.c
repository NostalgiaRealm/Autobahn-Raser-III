
/* ==== FUN_0046a888 @ 0046a888 ==== 
 * signature: undefined4 __register FUN_0046a888(int param_1)
 * body: 0046a888-0046a8a4
 */

undefined4 FUN_0046a888(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(param_1 + 0x28);
  if ((piVar1 != (int *)0x0) && (*(int *)(param_1 + 0x8c) == 0)) {
    uVar2 = (**(code **)(*piVar1 + 0x138))(piVar1,param_1);
    return uVar2;
  }
  return 0;
}


