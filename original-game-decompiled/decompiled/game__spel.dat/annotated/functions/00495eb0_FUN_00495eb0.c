
/* ==== FUN_00495eb0 @ 00495eb0 ==== 
 * signature: undefined __fastcall FUN_00495eb0(int param_1)
 * body: 00495eb0-00495f0e
 */

void __fastcall FUN_00495eb0(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(LPVOID *)(param_1 + 0x18) != (LPVOID)0x0) {
    FUN_00599079(*(LPVOID *)(param_1 + 0x18));
  }
  iVar1 = (*(code *)**(undefined4 **)(param_1 + 0x1c))();
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      if (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + 4) + iVar2 * 4) != 0) {
        FUN_00494ae0();
        FUN_00599079(*(LPVOID *)(*(int *)(*(int *)(param_1 + 0x20) + 4) + iVar2 * 4));
        *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x20) + 4) + iVar2 * 4) = 0;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}


