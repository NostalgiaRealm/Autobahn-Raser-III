
/* ==== FUN_0041c7b0 @ 0041c7b0 ==== 
 * signature: uint __thiscall FUN_0041c7b0(void * this, undefined4 * param_1)
 * body: 0041c7b0-0041c7f9
 */

uint __thiscall FUN_0041c7b0(void *this,undefined4 *param_1)

{
  uint uVar1;
  void *this_00;
  void *local_4;
  
  local_4 = this;
  uVar1 = FUN_0041c6f0(this,(int *)&local_4);
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  uVar1 = 0;
  this_00 = (void *)FUN_004a1630(&DAT_0075690c,
                                 *(int *)(*(int *)((int)this + 0xc) + *(int *)((int)this + 8) * 4));
  FUN_004a0fc0(this_00,uVar1);
  *param_1 = *(undefined4 *)(*(int *)((int)this + 0xc) + *(int *)((int)this + 8) * 4);
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}


