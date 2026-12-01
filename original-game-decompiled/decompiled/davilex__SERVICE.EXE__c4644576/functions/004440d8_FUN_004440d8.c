
/* ==== FUN_004440d8 @ 004440d8 ==== 
 * signature: bool __register FUN_004440d8(int param_1)
 * body: 004440d8-004440f3
 */

bool FUN_004440d8(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00444038(param_1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x40))();
  }
  return piVar1 != (int *)0x0;
}


