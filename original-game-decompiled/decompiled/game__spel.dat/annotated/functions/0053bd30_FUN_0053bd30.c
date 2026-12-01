
/* ==== FUN_0053bd30 @ 0053bd30 ==== 
 * signature: undefined __fastcall FUN_0053bd30(int param_1)
 * body: 0053bd30-0053bd52
 */

void __fastcall FUN_0053bd30(int param_1)

{
  LPVOID pvVar1;
  
  pvVar1 = *(LPVOID *)(param_1 + 0xc);
  if ((pvVar1 != *(LPVOID *)(param_1 + 0x10)) && (pvVar1 != (LPVOID)0x0)) {
    FUN_005a95cc(pvVar1);
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}


