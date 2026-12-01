
/* ==== FUN_00468c20 @ 00468c20 ==== 
 * signature: undefined4 __register FUN_00468c20(int param_1)
 * body: 00468c20-00468c4d
 */

undefined4 FUN_00468c20(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  uVar2 = FUN_00403334(piVar1,(int)&PTR_TPersistent_vmt_000_00463c1c);
  if ((char)uVar2 != '\0') {
    piVar1 = (int *)piVar1[7];
    uVar2 = (**(code **)(*piVar1 + 300))(piVar1,*(undefined1 *)(param_1 + 0x21));
    return uVar2;
  }
  return 0;
}


