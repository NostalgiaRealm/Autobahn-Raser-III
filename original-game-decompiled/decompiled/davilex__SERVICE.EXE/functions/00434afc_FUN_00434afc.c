
/* ==== FUN_00434afc @ 00434afc ==== 
 * signature: undefined __register FUN_00434afc(int * param_1)
 * body: 00434afc-00434b39
 */

void FUN_00434afc(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = param_1;
  while (piVar1 = (int *)piVar3[9], piVar1 != (int *)0x0) {
    piVar3 = piVar1;
    if ((char)piVar1[0x5b] == '\0') {
      return;
    }
  }
  uVar2 = FUN_00403398(piVar3,(int)&PTR_TWinControl_vmt_000_00443be0);
  if (((char)uVar2 == '\0') && (piVar3[0x5a] == 0)) {
    return;
  }
  FUN_00434a00(param_1);
  return;
}


