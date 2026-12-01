
/* ==== FUN_00485d50 @ 00485d50 ==== 
 * signature: undefined __thiscall FUN_00485d50(void * this, undefined4 param_1)
 * body: 00485d50-00485d6a
 */

void __thiscall FUN_00485d50(void *this,undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00485bc0(this,param_1);
  if (piVar1 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar1 + 0x14))();
  return;
}


