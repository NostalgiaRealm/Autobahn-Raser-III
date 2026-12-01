
/* ==== FUN_004a4ef0 @ 004a4ef0 ==== 
 * signature: undefined __stdcall FUN_004a4ef0(int param_1)
 * body: 004a4ef0-004a4f1e
 */

void FUN_004a4ef0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x40) + 0xb0);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x25) = 1;
    iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x44) + 0xb0);
    if (iVar1 != 0) {
      *(undefined1 *)(iVar1 + 0x25) = 1;
    }
  }
  return;
}


