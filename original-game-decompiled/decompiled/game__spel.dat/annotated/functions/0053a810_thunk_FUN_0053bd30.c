
/* ==== thunk_FUN_0053bd30 @ 0053a810 ==== 
 * signature: undefined __fastcall thunk_FUN_0053bd30(int param_1)
 * body: 0053a810-0053a814
 * thunk to: FUN_0053bd30
 */

void __fastcall thunk_FUN_0053bd30(int param_1)

{
  LPVOID pvVar1;
  
  pvVar1 = *(LPVOID *)(param_1 + 0xc);
  if ((pvVar1 != *(LPVOID *)(param_1 + 0x10)) && (pvVar1 != (LPVOID)0x0)) {
    FUN_005a95cc(pvVar1);
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}


