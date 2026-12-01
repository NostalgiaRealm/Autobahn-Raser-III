
/* ==== FUN_0046fc28 @ 0046fc28 ==== 
 * signature: int * __register FUN_0046fc28(int param_1)
 * body: 0046fc28-0046fc49
 */

int * FUN_0046fc28(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(param_1 + 0x18);
  uVar2 = FUN_00403334(piVar1,(int)&PTR_TPersistent_vmt_000_00467c08);
  if ((char)uVar2 != '\0') {
    return piVar1;
  }
  return (int *)0x0;
}


