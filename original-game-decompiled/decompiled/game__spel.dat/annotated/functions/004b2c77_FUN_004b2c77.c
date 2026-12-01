
/* ==== FUN_004b2c77 @ 004b2c77 ==== 
 * signature: undefined4 __thiscall FUN_004b2c77(void * this, int param_1, void * param_2)
 * body: 004b2c77-004b2c7f
 */

undefined4 __thiscall FUN_004b2c77(void *this,int param_1,void *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = *(int *)((int)this + 0x14) - *(int *)((int)this + 0x10);
  if (param_1 * 3 <= iVar4) {
    iVar4 = param_1 * 3 + *(int *)((int)this + 0x10);
    puVar2 = (undefined4 *)FUN_004b3a40(DAT_00770d00,iVar4,0);
    FUN_004b5210(param_2,0,puVar2);
    puVar2 = (undefined4 *)FUN_004b3a40(DAT_00770d00,iVar4,1);
    FUN_004b5210(param_2,1,puVar2);
    puVar2 = (undefined4 *)FUN_004b3a40(DAT_00770d00,iVar4,2);
    FUN_004b5210(param_2,2,puVar2);
    FUN_004b5230(param_2,(undefined4 *)((int)this + param_1 * 0xc + 0x194));
    uVar3 = FUN_004b5250(param_2,*(undefined4 *)((int)this + param_1 * 4 + 0x314));
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  iVar5 = param_1 - iVar4 / 3;
  iVar6 = *(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18);
  iVar4 = iVar5 * 3;
  if (iVar4 <= iVar6) {
    iVar4 = iVar4 + *(int *)((int)this + 0x18);
    puVar2 = (undefined4 *)FUN_004b3990(DAT_00770d00,iVar4,0);
    FUN_004b5210(param_2,0,puVar2);
    puVar2 = (undefined4 *)FUN_004b3990(DAT_00770d00,iVar4,1);
    FUN_004b5210(param_2,1,puVar2);
    puVar2 = (undefined4 *)FUN_004b3990(DAT_00770d00,iVar4,2);
    FUN_004b5210(param_2,2,puVar2);
    FUN_004b5230(param_2,(undefined4 *)((int)this + param_1 * 0xc + 0x394));
    uVar3 = FUN_004b5250(param_2,*(undefined4 *)((int)this + param_1 * 4 + 0x5d4));
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  iVar6 = (int)((ulonglong)((longlong)iVar6 * 0x55555555) >> 0x20) - iVar6;
  iVar5 = iVar5 + ((iVar6 >> 1) - (iVar6 >> 0x1f));
  iVar6 = *(int *)((int)this + 0x2c) - *(int *)((int)this + 0x28);
  iVar4 = iVar5 * 3;
  if (iVar4 <= iVar6) {
    iVar4 = *(int *)((int)this + 0x28) + iVar4;
    puVar2 = (undefined4 *)FUN_004b3b80(DAT_00770d00,iVar4,0);
    FUN_004b5210(param_2,0,puVar2);
    puVar2 = (undefined4 *)FUN_004b3b80(DAT_00770d00,iVar4,1);
    FUN_004b5210(param_2,1,puVar2);
    puVar2 = (undefined4 *)FUN_004b3b80(DAT_00770d00,iVar4,2);
    FUN_004b5210(param_2,2,puVar2);
    FUN_004b5230(param_2,(undefined4 *)((int)this + param_1 * 0xc + 0x814));
    uVar3 = FUN_004b5250(param_2,*(undefined4 *)((int)this + param_1 * 4 + 0x934));
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  iVar6 = (int)((ulonglong)((longlong)iVar6 * 0x55555555) >> 0x20) - iVar6;
  uVar1 = *(uint *)((int)this + 0x20);
  iVar4 = (iVar5 + ((iVar6 >> 1) - (iVar6 >> 0x1f))) * 3;
  if (iVar4 <= (int)(*(int *)((int)this + 0x24) - uVar1)) {
    iVar4 = uVar1 + iVar4;
    puVar2 = (undefined4 *)FUN_004b3ae0(DAT_00770d00,iVar4,0);
    FUN_004b5210(param_2,0,puVar2);
    puVar2 = (undefined4 *)FUN_004b3ae0(DAT_00770d00,iVar4,1);
    FUN_004b5210(param_2,1,puVar2);
    puVar2 = (undefined4 *)FUN_004b3ae0(DAT_00770d00,iVar4,2);
    FUN_004b5210(param_2,2,puVar2);
    FUN_004b5230(param_2,(undefined4 *)((int)this + param_1 * 0xc + 0x694));
    uVar3 = FUN_004b5250(param_2,*(undefined4 *)((int)this + param_1 * 4 + 0x7b4));
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}


