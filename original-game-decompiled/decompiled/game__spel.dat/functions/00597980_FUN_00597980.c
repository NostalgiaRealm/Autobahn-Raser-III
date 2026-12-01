
/* ==== FUN_00597980 @ 00597980 ==== 
 * signature: undefined __fastcall FUN_00597980(int param_1)
 * body: 00597980-005979ae
 */

void __fastcall FUN_00597980(int param_1)

{
  LPVOID pvVar1;
  
  pvVar1 = *(LPVOID *)(param_1 + 0x34);
  if (pvVar1 != (LPVOID)(param_1 + 0x38)) {
    if (pvVar1 != (LPVOID)0x0) {
      FUN_005a95cc(pvVar1);
      *(undefined4 *)(param_1 + 0x34) = 0;
    }
    *(undefined2 *)(param_1 + 0x30) = 0;
  }
  *(undefined2 *)(param_1 + 0x32) = 0;
  return;
}


