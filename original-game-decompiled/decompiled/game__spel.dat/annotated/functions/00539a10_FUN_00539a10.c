
/* ==== FUN_00539a10 @ 00539a10 ==== 
 * signature: undefined __fastcall FUN_00539a10(int param_1)
 * body: 00539a10-00539a91
 */

void __fastcall FUN_00539a10(int param_1)

{
  LPVOID pvVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c6396;
  local_c = ExceptionList;
  local_4 = 1;
  ExceptionList = &local_c;
  FUN_00539810(param_1);
  pvVar1 = *(LPVOID *)(param_1 + 0x20);
  if (pvVar1 != (LPVOID)(param_1 + 0x24)) {
    if (pvVar1 != (LPVOID)0x0) {
      FUN_005a95cc(pvVar1);
      *(undefined4 *)(param_1 + 0x20) = 0;
    }
    *(undefined2 *)(param_1 + 0x1c) = 0;
  }
  *(undefined2 *)(param_1 + 0x1e) = 0;
  pvVar1 = *(LPVOID *)(param_1 + 0x10);
  if (pvVar1 != (LPVOID)(param_1 + 0x14)) {
    if (pvVar1 != (LPVOID)0x0) {
      FUN_005a95cc(pvVar1);
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    *(undefined2 *)(param_1 + 0xc) = 0;
  }
  *(undefined2 *)(param_1 + 0xe) = 0;
  ExceptionList = local_c;
  return;
}


