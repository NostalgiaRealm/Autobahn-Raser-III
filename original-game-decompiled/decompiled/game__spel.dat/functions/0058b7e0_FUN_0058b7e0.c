
/* ==== FUN_0058b7e0 @ 0058b7e0 ==== 
 * signature: undefined __thiscall FUN_0058b7e0(void * this, int param_1)
 * body: 0058b7e0-0058b833
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0058b7e0(void *this,int param_1)

{
  int *this_00;
  
  this_00 = *(int **)(*(int *)((int)this + 4) + 0x20);
  FUN_00588c60(this_00,param_1,DAT_007a83dc,1.0);
  if ((_DAT_007a83ec <= (float)this_00[0x16]) ||
     ((*(uint *)(this_00[0x10] + 0x5c) & 0x300) == 0x100)) {
    FUN_0058a280(*(void **)((int)this + 4),this_00);
  }
  return;
}


