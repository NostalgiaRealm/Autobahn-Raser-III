
/* ==== FUN_00435db4 @ 00435db4 ==== 
 * signature: undefined __register FUN_00435db4(int * param_1)
 * body: 00435db4-00435df1
 */

void FUN_00435db4(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = param_1;
  while (piVar1 = (int *)piVar3[9], piVar1 != (int *)0x0) {
    piVar3 = piVar1;
    if ((char)piVar1[0x5a] == '\0') {
      return;
    }
  }
  uVar2 = FUN_00403334(piVar3,(int)&PTR_TWinControl_vmt_000_004469bc);
  if (((char)uVar2 == '\0') && (piVar3[0x59] == 0)) {
    return;
  }
  FUN_00435cb8(param_1);
  return;
}


