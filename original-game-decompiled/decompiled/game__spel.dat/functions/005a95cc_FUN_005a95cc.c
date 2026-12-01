
/* ==== FUN_005a95cc @ 005a95cc ==== 
 * signature: undefined __cdecl FUN_005a95cc(LPVOID param_1)
 * body: 005a95cc-005a95fa
 */

void __cdecl FUN_005a95cc(LPVOID param_1)

{
  uint *puVar1;
  
  if (param_1 != (LPVOID)0x0) {
    puVar1 = (uint *)FUN_005b1fa7((int)param_1);
    if (puVar1 != (uint *)0x0) {
      FUN_005b1fd2(puVar1,(uint)param_1);
      return;
    }
    HeapFree(DAT_007aae3c,0,param_1);
  }
  return;
}


