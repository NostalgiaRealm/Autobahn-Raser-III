
/* ==== FUN_0046389c @ 0046389c ==== 
 * signature: undefined4 __register FUN_0046389c(int param_1)
 * body: 0046389c-004638c9
 */

undefined4 FUN_0046389c(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  uVar2 = FUN_00403398(piVar1,(int)&PTR_TPersistent_vmt_000_0045fa60);
  if ((char)uVar2 != '\0') {
    piVar1 = (int *)piVar1[7];
    uVar2 = (**(code **)(*piVar1 + 0xd4))(piVar1,*(undefined1 *)(param_1 + 0x1f));
    return uVar2;
  }
  return 0;
}


