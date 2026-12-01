
/* ==== FUN_00548520 @ 00548520 ==== 
 * signature: int __fastcall FUN_00548520(int param_1)
 * body: 00548520-0054854a
 */

int __fastcall FUN_00548520(int param_1)

{
  void *this;
  int iVar1;
  
  this = *(void **)(param_1 + 8);
  if (*(short *)((int)this + 0x10) != 0) {
    iVar1 = *(int *)((uint)*(ushort *)((int)this + 0xe) * 0x10 + 0xc + *(int *)((int)this + 4));
    FUN_0054e340(this,*(int *)(iVar1 + 4));
    return iVar1;
  }
  return 0;
}


