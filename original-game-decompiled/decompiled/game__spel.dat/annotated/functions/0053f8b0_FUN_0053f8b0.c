
/* ==== FUN_0053f8b0 @ 0053f8b0 ==== 
 * signature: undefined __thiscall FUN_0053f8b0(void * this, int param_1, int * param_2)
 * body: 0053f8b0-0053f90e
 */

void __thiscall FUN_0053f8b0(void *this,int param_1,int *param_2)

{
  int *this_00;
  int iVar1;
  uint uVar2;
  
  uVar2 = (uint)*(ushort *)(param_1 + 2);
  while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
    this_00 = *(int **)(*(int *)(param_1 + 4) + uVar2 * 4);
    if (param_2 != this_00) {
      FUN_00540e00(this_00);
      iVar1 = this_00[0x10];
      FUN_0053f520(this_00,iVar1);
      if ((*(uint *)(iVar1 + 0x5c) & 0x300) == 0x100) {
        FUN_0058a280(*(void **)((int)this + 0x20),this_00);
      }
    }
  }
  return;
}


