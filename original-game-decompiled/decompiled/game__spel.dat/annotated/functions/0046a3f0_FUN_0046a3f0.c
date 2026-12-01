
/* ==== FUN_0046a3f0 @ 0046a3f0 ==== 
 * signature: undefined __thiscall FUN_0046a3f0(void * this, int param_1)
 * body: 0046a3f0-0046a4a0
 */

void __thiscall FUN_0046a3f0(void *this,int param_1)

{
  int iVar1;
  
  FUN_004d9360((byte *)s_Adding_animation_type_object__d_005fd4ac);
  if ((*(int *)((int)this + 0x408) < 0) || (0x3f < *(int *)((int)this + 0x408))) {
    iVar1 = 0;
  }
  else {
    iVar1 = 1;
  }
  FUN_004aa350(iVar1,(byte *)s__s___d__Illegal_index_number_of_o_005fd4f0);
  iVar1 = FUN_0046a3a0(this,param_1);
  FUN_004aa350((uint)(iVar1 != -1),(byte *)s__s___d__Can_t_find_animation_typ_005fd558);
  *(int *)(*(int *)((int)this + 0x408) * 0x10 + 8 + (int)this) = param_1;
  *(int *)((*(int *)((int)this + 0x408) + 1) * 0x10 + (int)this) = iVar1;
  *(undefined4 *)(*(int *)((int)this + 0x408) * 0x10 + 0xc + (int)this) = 0;
  *(int *)((int)this + 0x408) = *(int *)((int)this + 0x408) + 1;
  return;
}


