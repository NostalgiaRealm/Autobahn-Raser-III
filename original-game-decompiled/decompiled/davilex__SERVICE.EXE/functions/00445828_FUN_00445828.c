
/* ==== FUN_00445828 @ 00445828 ==== 
 * signature: int * __register FUN_00445828(int * param_1)
 * body: 00445828-0044584e
 */

int * FUN_00445828(int *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  
  do {
    piVar2 = param_1;
    param_1 = (int *)piVar2[9];
  } while ((int *)piVar2[9] != (int *)0x0);
  uVar1 = FUN_00403398(piVar2,(int)&PTR_TWinControl_vmt_000_00443be0);
  if ((char)uVar1 == '\0') {
    return (int *)0x0;
  }
  return piVar2;
}


