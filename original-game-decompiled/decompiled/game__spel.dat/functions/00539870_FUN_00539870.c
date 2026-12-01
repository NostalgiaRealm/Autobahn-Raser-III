
/* ==== FUN_00539870 @ 00539870 ==== 
 * signature: undefined __fastcall FUN_00539870(int param_1)
 * body: 00539870-0053989e
 */

void __fastcall FUN_00539870(int param_1)

{
  LPVOID pvVar1;
  
  pvVar1 = *(LPVOID *)(param_1 + 8);
  if (pvVar1 != (LPVOID)(param_1 + 0xc)) {
    if (pvVar1 != (LPVOID)0x0) {
      FUN_005a95cc(pvVar1);
      *(undefined4 *)(param_1 + 8) = 0;
    }
    *(undefined2 *)(param_1 + 4) = 0;
  }
  *(undefined2 *)(param_1 + 6) = 0;
  return;
}


