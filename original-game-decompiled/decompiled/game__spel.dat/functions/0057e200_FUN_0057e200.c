
/* ==== FUN_0057e200 @ 0057e200 ==== 
 * signature: undefined __fastcall FUN_0057e200(int param_1)
 * body: 0057e200-0057e234
 */

void __fastcall FUN_0057e200(int param_1)

{
  LPVOID pvVar1;
  
  pvVar1 = *(LPVOID *)(param_1 + 0x4c);
  if (pvVar1 != (LPVOID)0x0) {
    FUN_0053c2c0((int)pvVar1);
    FUN_00599079(pvVar1);
  }
  if (*(LPVOID *)(param_1 + 0x48) != (LPVOID)0x0) {
    FUN_005a95cc(*(LPVOID *)(param_1 + 0x48));
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  return;
}


