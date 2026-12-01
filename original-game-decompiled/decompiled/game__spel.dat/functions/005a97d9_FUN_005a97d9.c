
/* ==== FUN_005a97d9 @ 005a97d9 ==== 
 * signature: undefined __cdecl FUN_005a97d9(uint * param_1)
 * body: 005a97d9-005a980e
 */

void __cdecl FUN_005a97d9(uint *param_1)

{
  int *piVar1;
  
  if ((param_1 <= DAT_00623984) && (piVar1 = FUN_005b22fd(param_1), piVar1 != (int *)0x0)) {
    return;
  }
  if (param_1 == (uint *)0x0) {
    param_1 = (uint *)0x1;
  }
  HeapAlloc(DAT_007aae3c,0,(int)param_1 + 0xfU & 0xfffffff0);
  return;
}


