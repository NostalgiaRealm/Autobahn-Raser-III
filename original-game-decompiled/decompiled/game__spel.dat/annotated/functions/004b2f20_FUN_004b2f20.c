
/* ==== FUN_004b2f20 @ 004b2f20 ==== 
 * signature: uint __thiscall FUN_004b2f20(void * this, int param_1, uint param_2, void * param_3)
 * body: 004b2f20-004b30e6;004b31f7-004b31ff
 */

uint __thiscall FUN_004b2f20(void *this,int param_1,uint param_2,void *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = param_1 * 3;
  uVar2 = param_2;
  switch(param_2) {
  case 0:
    uVar2 = *(uint *)((int)this + 0x10);
    if ((int)(*(int *)((int)this + 0x14) - uVar2) < iVar3) goto switchD_004b2f3b_default;
    iVar3 = iVar3 + uVar2;
    puVar1 = (undefined4 *)FUN_004b3a40(DAT_00770d00,iVar3,0);
    FUN_004b5210(param_3,0,puVar1);
    puVar1 = (undefined4 *)FUN_004b3a40(DAT_00770d00,iVar3,1);
    FUN_004b5210(param_3,1,puVar1);
    puVar1 = (undefined4 *)FUN_004b3a40(DAT_00770d00,iVar3,2);
    FUN_004b5210(param_3,2,puVar1);
    FUN_004b5230(param_3,(undefined4 *)((int)this + param_1 * 0xc + 0x194));
    FUN_004b5250(param_3,*(undefined4 *)((int)this + param_1 * 4 + 0x314));
    goto LAB_004b30dc;
  case 1:
    uVar2 = *(uint *)((int)this + 0x18);
    if ((int)(*(int *)((int)this + 0x1c) - uVar2) < iVar3) goto switchD_004b2f3b_default;
    iVar3 = iVar3 + uVar2;
    puVar1 = (undefined4 *)FUN_004b3990(DAT_00770d00,iVar3,0);
    FUN_004b5210(param_3,0,puVar1);
    puVar1 = (undefined4 *)FUN_004b3990(DAT_00770d00,iVar3,1);
    FUN_004b5210(param_3,1,puVar1);
    puVar1 = (undefined4 *)FUN_004b3990(DAT_00770d00,iVar3,2);
    break;
  case 2:
    uVar2 = *(uint *)((int)this + 0x28);
    if ((int)(*(int *)((int)this + 0x2c) - uVar2) < iVar3) goto switchD_004b2f3b_default;
    iVar3 = iVar3 + uVar2;
    puVar1 = (undefined4 *)FUN_004b3b80(DAT_00770d00,iVar3,0);
    FUN_004b5210(param_3,0,puVar1);
    puVar1 = (undefined4 *)FUN_004b3b80(DAT_00770d00,iVar3,1);
    FUN_004b5210(param_3,1,puVar1);
    puVar1 = (undefined4 *)FUN_004b3b80(DAT_00770d00,iVar3,2);
    break;
  case 3:
    uVar2 = *(uint *)((int)this + 0x20);
    if ((int)(*(int *)((int)this + 0x24) - uVar2) < iVar3) goto switchD_004b2f3b_default;
    iVar3 = iVar3 + uVar2;
    puVar1 = (undefined4 *)FUN_004b3ae0(DAT_00770d00,iVar3,0);
    FUN_004b5210(param_3,0,puVar1);
    puVar1 = (undefined4 *)FUN_004b3ae0(DAT_00770d00,iVar3,1);
    FUN_004b5210(param_3,1,puVar1);
    puVar1 = (undefined4 *)FUN_004b3ae0(DAT_00770d00,iVar3,2);
    break;
  default:
switchD_004b2f3b_default:
    return uVar2 & 0xffffff00;
  }
  FUN_004b5210(param_3,2,puVar1);
LAB_004b30dc:
                    /* WARNING: Could not recover jumptable at 0x004b30e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(code *)(&PTR_FUN_004b3210)[param_2])();
  return uVar2;
}


