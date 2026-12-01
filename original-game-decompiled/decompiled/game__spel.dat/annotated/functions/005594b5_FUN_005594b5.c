
/* ==== FUN_005594b5 @ 005594b5 ==== 
 * signature: undefined __fastcall FUN_005594b5(int param_1)
 * body: 005594b5-005594bf
 */

void __fastcall FUN_005594b5(int param_1)

{
  int iVar1;
  
  FUN_00599079(*(LPVOID *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0xc) = 0;
  FUN_00599079(*(LPVOID *)(param_1 + 4));
  iVar1 = *(int *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 4) = 0;
  if (iVar1 != 0) {
    FUN_005a7d05(iVar1,0x30,*(int *)(iVar1 + -4),thunk_FUN_00559540);
    FUN_00599079((LPVOID)(iVar1 + -4));
    *(undefined4 *)(param_1 + 0x14) = 0;
    return;
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}


