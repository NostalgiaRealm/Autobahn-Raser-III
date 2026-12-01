
/* ==== FUN_0044831c @ 0044831c ==== 
 * signature: int * __register FUN_0044831c(int * param_1)
 * body: 0044831c-00448342
 */

int * FUN_0044831c(int *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  
  do {
    piVar2 = param_1;
    param_1 = (int *)piVar2[9];
  } while ((int *)piVar2[9] != (int *)0x0);
  uVar1 = FUN_00403334(piVar2,(int)&PTR_TWinControl_vmt_000_004469bc);
  if ((char)uVar1 == '\0') {
    return (int *)0x0;
  }
  return piVar2;
}


