
/* ==== FUN_00485d4b @ 00485d4b ==== 
 * signature: undefined __thiscall FUN_00485d4b(void * this, undefined4 param_1)
 * body: 00485d4b-00485d4f
 */

void __thiscall FUN_00485d4b(void *this,undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00485bc0(this,param_1);
  if (piVar1 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar1 + 0x14))();
  return;
}


