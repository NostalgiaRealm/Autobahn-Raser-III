
/* ==== FUN_004a0f20 @ 004a0f20 ==== 
 * signature: undefined __thiscall FUN_004a0f20(void * this, uint param_1)
 * body: 004a0f20-004a0fba
 */

void __thiscall FUN_004a0f20(void *this,uint param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  char *pcVar4;
  
  iVar1 = FUN_004a1140((int)this);
  iVar1 = FUN_004a0db0(iVar1);
  pcVar4 = *(char **)((int)this + 0x1c);
  if (pcVar4 == (char *)0x0) {
    pcVar4 = &DAT_005c9368;
  }
  uVar2 = FUN_004df990(pcVar4,iVar1,(uint)(param_1 != 0));
  *(uint *)((int)this + 0x38) = uVar2;
  FUN_004a2c60((uint)(*(int *)((int)this + 0x40) != -1),
               (byte *)s__s___d__ID_not_set_for_this_soun_00603b80);
  FUN_004dfda0(*(int *)((int)this + 0x38),*(undefined4 *)((int)this + 0x40));
  FUN_004defc0(*(int *)((int)this + 0x38),0);
  uVar3 = FUN_004df080(*(int *)((int)this + 0x38));
  *(undefined4 *)((int)this + 0x3c) = uVar3;
  FUN_004a0ed0(this,*(int *)((int)this + 0x50));
  FUN_004a0e30(this,*(int *)((int)this + 0x4c));
  return;
}


