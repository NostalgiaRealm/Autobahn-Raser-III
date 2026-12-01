
/* ==== FUN_0044167c @ 0044167c ==== 
 * signature: undefined4 __register FUN_0044167c(int * param_1)
 * body: 0044167c-004416ce
 */

undefined4 FUN_0044167c(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  piVar1 = (int *)FUN_004415c0((int)param_1);
  if (piVar1 == (int *)0x0) {
    if ((*(byte *)(param_1 + 8) & 0x10) == 0) {
      uVar2 = FUN_00403398(param_1,(int)&PTR_TPersistent_vmt_000_0043ee18);
      if ((char)uVar2 != '\0') {
        FUN_00441044(param_1[10]);
      }
    }
  }
  else {
    if ((*(byte *)(piVar1 + 8) & 0x10) == 0) {
      FUN_00441044((int)piVar1);
    }
    (**(code **)(*piVar1 + 0x3c))();
    uVar3 = 1;
  }
  return uVar3;
}


