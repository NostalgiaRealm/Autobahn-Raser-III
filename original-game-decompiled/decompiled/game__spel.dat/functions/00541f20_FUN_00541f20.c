
/* ==== FUN_00541f20 @ 00541f20 ==== 
 * signature: undefined __fastcall FUN_00541f20(int param_1)
 * body: 00541f20-00541f6f
 */

void __fastcall FUN_00541f20(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x28) + 0xc);
  if ((0.0 < *(double *)(iVar2 + 0x120) - *(double *)(iVar2 + 0x130)) &&
     (iVar2 = 0, 0 < *(int *)(param_1 + 0x18))) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + iVar2 * 4);
      if (*(int *)(iVar1 + 0x5c) * 0x1000000 < 0x8000000) {
        FUN_00527b60(iVar1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x18));
  }
  return;
}


