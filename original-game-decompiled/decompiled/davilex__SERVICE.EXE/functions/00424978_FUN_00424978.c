
/* ==== FUN_00424978 @ 00424978 ==== 
 * signature: undefined4 __register FUN_00424978(int param_1)
 * body: 00424978-00424996
 */

undefined4 FUN_00424978(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    piVar1 = FUN_00424274((int *)&PTR_TPersistent_vmt_000_004241d0,'\x01',param_1);
    *(int **)(param_1 + 4) = piVar1;
  }
  return *(undefined4 *)(param_1 + 4);
}


