
/* ==== FUN_0059dd6f @ 0059dd6f ==== 
 * signature: undefined __fastcall FUN_0059dd6f(int param_1)
 * body: 0059dd6f-0059dda0
 */

void __fastcall FUN_0059dd6f(int param_1)

{
  if (((byte)*(undefined4 *)(param_1 + 0x44) & 9) == 1) {
    if (*(code **)(param_1 + 0x4c) == (code *)0x0) {
      FUN_00599079((LPVOID)**(undefined4 **)(param_1 + 0xc));
    }
    else {
      (**(code **)(param_1 + 0x4c))(**(undefined4 **)(param_1 + 0xc));
    }
  }
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(uint *)(param_1 + 0x44) = *(uint *)(param_1 + 0x44) & 0xfffffff6;
  return;
}


