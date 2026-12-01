
/* ==== FUN_00533770 @ 00533770 ==== 
 * signature: undefined __fastcall FUN_00533770(int param_1)
 * body: 00533770-0053378b
 */

void __fastcall FUN_00533770(int param_1)

{
  LPVOID pvVar1;
  
  pvVar1 = *(LPVOID *)(param_1 + 0xc);
  if (pvVar1 != (LPVOID)0x0) {
    FUN_005336c0((int)pvVar1);
    FUN_00599079(pvVar1);
  }
  return;
}


