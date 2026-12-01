
/* ==== FUN_00528060 @ 00528060 ==== 
 * signature: undefined __fastcall FUN_00528060(int param_1)
 * body: 00528060-0052808e
 */

void __fastcall FUN_00528060(int param_1)

{
  LPVOID pvVar1;
  
  pvVar1 = *(LPVOID *)(param_1 + 0x50);
  if (pvVar1 != (LPVOID)(param_1 + 0x54)) {
    if (pvVar1 != (LPVOID)0x0) {
      FUN_005a95cc(pvVar1);
      *(undefined4 *)(param_1 + 0x50) = 0;
    }
    *(undefined2 *)(param_1 + 0x4c) = 0;
  }
  *(undefined2 *)(param_1 + 0x4e) = 0;
  return;
}


