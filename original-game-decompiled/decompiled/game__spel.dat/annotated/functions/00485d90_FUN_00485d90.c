
/* ==== FUN_00485d90 @ 00485d90 ==== 
 * signature: undefined __thiscall FUN_00485d90(void * this, undefined4 param_1)
 * body: 00485d90-00485daa
 */

void __thiscall FUN_00485d90(void *this,undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00485bc0(this,param_1);
  if (piVar1 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar1 + 0x1c))();
  return;
}


