
/* ==== FUN_005252b0 @ 005252b0 ==== 
 * signature: undefined __fastcall FUN_005252b0(int param_1)
 * body: 005252b0-005252d8
 */

void __fastcall FUN_005252b0(int param_1)

{
  void *this;
  int iVar1;
  int iVar2;
  
  this = *(void **)(*(int *)(param_1 + 0x18) + 0x10);
  iVar2 = *(int *)(param_1 + 0x20);
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 8);
    FUN_00587200(this,(int *)(*(short *)(iVar2 + 0x18) + iVar2));
    iVar2 = iVar1;
  }
  return;
}


