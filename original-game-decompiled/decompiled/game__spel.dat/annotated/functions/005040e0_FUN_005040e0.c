
/* ==== FUN_005040e0 @ 005040e0 ==== 
 * signature: undefined __fastcall FUN_005040e0(int param_1)
 * body: 005040e0-0050410b
 */

void __fastcall FUN_005040e0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 != *(int *)(param_1 + 0x30)) {
    do {
      FUN_0050a2a0(*(int *)(iVar1 + -4));
      iVar1 = iVar1 + -4;
    } while (iVar1 != *(int *)(param_1 + 0x30));
  }
  return;
}


