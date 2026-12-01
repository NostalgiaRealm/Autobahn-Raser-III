
/* ==== FUN_0046554c @ 0046554c ==== 
 * signature: undefined4 __register FUN_0046554c(int param_1)
 * body: 0046554c-00465568
 */

undefined4 FUN_0046554c(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(param_1 + 0x24);
  if ((piVar1 != (int *)0x0) && (*(int *)(param_1 + 0x84) == 0)) {
    uVar2 = (**(code **)(*piVar1 + 0xe0))(piVar1,param_1);
    return uVar2;
  }
  return 0;
}


