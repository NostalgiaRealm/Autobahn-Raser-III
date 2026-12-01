
/* ==== FUN_00424dc0 @ 00424dc0 ==== 
 * signature: undefined4 __register FUN_00424dc0(int param_1)
 * body: 00424dc0-00424dde
 */

undefined4 FUN_00424dc0(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    piVar1 = FUN_004246c8((int *)&PTR_TPersistent_vmt_000_00424624,'\x01',param_1);
    *(int **)(param_1 + 4) = piVar1;
  }
  return *(undefined4 *)(param_1 + 4);
}


