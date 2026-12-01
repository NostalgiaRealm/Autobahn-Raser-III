
/* ==== FUN_0041c800 @ 0041c800 ==== 
 * signature: uint __thiscall FUN_0041c800(void * this, uint param_1, undefined4 * param_2)
 * body: 0041c800-0041c860
 */

uint __thiscall FUN_0041c800(void *this,uint param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  void *this_00;
  uint uVar3;
  
  if ((int)*(uint *)((int)this + 4) < 1) {
    *(undefined4 *)((int)this + 8) = 0xffffffff;
    return *(uint *)((int)this + 4) & 0xffffff00;
  }
  *(uint *)((int)this + 8) = param_1;
  if ((int)param_1 < 0) {
    return param_1 & 0xffffff00;
  }
  uVar1 = *(uint *)(*(int *)((int)this + 0xc) + param_1 * 4);
  if ((int)uVar1 < 0) {
    return uVar1 & 0xffffff00;
  }
  uVar3 = 0;
  this_00 = (void *)FUN_004a1630(&DAT_0075690c,uVar1);
  FUN_004a0fc0(this_00,uVar3);
  iVar2 = *(int *)((int)this + 0xc);
  *param_2 = *(undefined4 *)(iVar2 + *(int *)((int)this + 8) * 4);
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}


