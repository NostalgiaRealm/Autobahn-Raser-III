
/* ==== FUN_0051df70 @ 0051df70 ==== 
 * signature: undefined __fastcall FUN_0051df70(int param_1)
 * body: 0051df70-0051dfa7
 */

void __fastcall FUN_0051df70(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  for (iVar2 = *(int *)(param_1 + 4); iVar2 != iVar1; iVar2 = iVar2 + 0x3c) {
    FUN_0051b9e0(iVar2);
  }
  FUN_00599079(*(LPVOID *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}


