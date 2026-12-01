
/* ==== FUN_00441660 @ 00441660 ==== 
 * signature: bool __register FUN_00441660(int param_1)
 * body: 00441660-0044167b
 */

bool FUN_00441660(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_004415c0(param_1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x3c))();
  }
  return piVar1 != (int *)0x0;
}


