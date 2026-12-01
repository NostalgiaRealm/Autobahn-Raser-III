
/* ==== FUN_00524fa0 @ 00524fa0 ==== 
 * signature: undefined __thiscall FUN_00524fa0(void * this, int * param_1)
 * body: 00524fa0-0052506f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00524fa0(void *this,int *param_1)

{
  int iVar1;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  iVar1 = *(int *)((int)this + 0x80);
  FUN_00524950(this,0);
  *(int **)((int)this + 0x8c) = param_1;
  if (*(int *)((int)this + 4) == 2) {
    local_10 = -*(float *)((int)this + 0x30);
    local_c = -*(float *)((int)this + 0x34);
    local_8 = -*(float *)((int)this + 0x38);
    (**(code **)(*param_1 + 8))(&local_10,&local_18,&local_14);
  }
  else if (*(int *)((int)this + 4) == 3) {
    local_18 = 0.0;
    local_14 = 0.0;
  }
  else {
    _DAT_00000000 = 0;
  }
  local_18 = *(float *)((int)this + 0xa0) + local_18;
  if (*(float *)(*(int *)((int)this + 0xa4) + 4) < local_18) {
    *(float *)(*(int *)((int)this + 0xa4) + 4) = local_18;
  }
  if (*(float *)(*(int *)((int)this + 0xa4) + 8) < local_14) {
    *(float *)(*(int *)((int)this + 0xa4) + 8) = local_14;
  }
  FUN_00524950(this,(iVar1 << 0x16) >> 0x1e);
  return;
}


