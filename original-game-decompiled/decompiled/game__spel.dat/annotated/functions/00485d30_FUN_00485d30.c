
/* ==== FUN_00485d30 @ 00485d30 ==== 
 * signature: undefined __thiscall FUN_00485d30(void * this, undefined4 param_1)
 * body: 00485d30-00485d4a
 */

void __thiscall FUN_00485d30(void *this,undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00485a50(this,param_1);
  if (piVar1 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar1 + 0x10))();
  return;
}


