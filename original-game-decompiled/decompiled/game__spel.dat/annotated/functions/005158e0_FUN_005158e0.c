
/* ==== FUN_005158e0 @ 005158e0 ==== 
 * signature: uint __thiscall FUN_005158e0(void * this, int param_1)
 * body: 005158e0-0051592d
 */

uint __thiscall FUN_005158e0(void *this,int param_1)

{
  uint uVar1;
  
  if (*(uint *)((int)this + 4) != *(uint *)(param_1 + 4)) {
    return *(uint *)((int)this + 4) & 0xffffff00;
  }
  if (*(int *)((int)this + 8) == *(int *)(param_1 + 8)) {
    uVar1 = FUN_0051a2d0(*(void **)((int)this + 0xc),*(int *)(param_1 + 0xc));
    if (((char)uVar1 != '\0') && (*(char *)((int)this + 0x10) == *(char *)(param_1 + 0x10))) {
      return 1;
    }
  }
  return 0;
}


