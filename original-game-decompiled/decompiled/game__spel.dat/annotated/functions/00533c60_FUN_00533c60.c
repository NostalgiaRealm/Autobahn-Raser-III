
/* ==== FUN_00533c60 @ 00533c60 ==== 
 * signature: undefined4 * __thiscall FUN_00533c60(void * this, undefined4 param_1, int * param_2)
 * body: 00533c60-00533d26
 */

undefined4 * __thiscall FUN_00533c60(void *this,undefined4 param_1,int *param_2)

{
  int iVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c60d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00533040(this,param_1,param_2);
  *(undefined ***)this = &PTR_FUN_005cb970;
  *(int *)((int)this + 0x70) = param_2[3];
  *(int *)((int)this + 0x74) = param_2[4];
  *(int *)((int)this + 0x78) = param_2[5];
  *(undefined4 *)((int)this + 0x9c) = 0;
  iVar1 = param_2[9];
  local_4 = 0;
  *(int *)((int)this + 0x98) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  }
  if (*(int *)(*(int *)((int)this + 0x14) + 0xac) != *(int *)(*(int *)((int)this + 0x44) + 0xac)) {
    FUN_005aa490((byte *)s_Rot_Mot_Actuation_has_to_be_fixe_006120f8);
  }
  *(float *)((int)this + 0x7c) = *(float *)((int)this + 0x58) - *(float *)((int)this + 0x28);
  *(float *)((int)this + 0x80) = *(float *)((int)this + 0x5c) - *(float *)((int)this + 0x2c);
  *(float *)((int)this + 0x84) = *(float *)((int)this + 0x60) - *(float *)((int)this + 0x30);
  FUN_0052f840((float *)((int)this + 0x7c));
  ExceptionList = local_c;
  return this;
}


