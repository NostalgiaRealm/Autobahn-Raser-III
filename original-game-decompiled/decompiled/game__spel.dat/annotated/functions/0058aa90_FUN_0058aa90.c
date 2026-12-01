
/* ==== FUN_0058aa90 @ 0058aa90 ==== 
 * signature: uint __thiscall FUN_0058aa90(void * this, void * param_1)
 * body: 0058aa90-0058aaf4
 */

uint __thiscall FUN_0058aa90(void *this,void *param_1)

{
  int *this_00;
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = (uint)*(ushort *)((int)this + 2);
  iVar2 = uVar3 - 1;
  if (iVar2 < 0) {
    return uVar3;
  }
  do {
    this_00 = *(int **)(*(int *)((int)this + 4) + iVar2 * 4);
    FUN_00540e00(this_00);
    iVar1 = this_00[0x10];
    FUN_0053f520(this_00,iVar1);
    if ((*(uint *)(iVar1 + 0x5c) & 0x300) == 0x100) {
      uVar3 = uVar3 - 1;
      FUN_0058a280(param_1,this_00);
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  return uVar3;
}


