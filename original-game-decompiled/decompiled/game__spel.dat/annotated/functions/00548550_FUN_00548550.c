
/* ==== FUN_00548550 @ 00548550 ==== 
 * signature: int __thiscall FUN_00548550(void * this, double param_1)
 * body: 00548550-00548590
 */

int __thiscall FUN_00548550(void *this,double param_1)

{
  void *this_00;
  int iVar1;
  
  this_00 = *(void **)((int)this + 8);
  if ((double)*(float *)((int)this_00 + 8) < param_1 - *(double *)((int)this + 0x18)) {
    iVar1 = *(int *)((uint)*(ushort *)((int)this_00 + 0xe) * 0x10 + 0xc + *(int *)((int)this_00 + 4)
                    );
    FUN_0054e340(this_00,*(int *)(iVar1 + 4));
    return iVar1;
  }
  return 0;
}


