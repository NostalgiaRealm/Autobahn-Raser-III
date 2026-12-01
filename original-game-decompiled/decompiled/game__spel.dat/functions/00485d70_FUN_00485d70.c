
/* ==== FUN_00485d70 @ 00485d70 ==== 
 * signature: undefined __thiscall FUN_00485d70(void * this, undefined4 param_1)
 * body: 00485d70-00485d8a
 */

void __thiscall FUN_00485d70(void *this,undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00485a50(this,param_1);
  if (piVar1 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar1 + 0x18))();
  return;
}


