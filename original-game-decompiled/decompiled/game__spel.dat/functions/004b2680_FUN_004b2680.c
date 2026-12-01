
/* ==== FUN_004b2680 @ 004b2680 ==== 
 * signature: undefined4 __thiscall FUN_004b2680(void * this, float * param_1, void * param_2)
 * body: 004b2680-004b2ace
 */

undefined4 __thiscall FUN_004b2680(void *this,float *param_1,void *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  float local_c [3];
  
  local_c[2] = param_1[2];
  iVar4 = 0;
  local_c[0] = *param_1;
  local_c[1] = 0.0;
  iVar1 = *(int *)((int)this + 0x1c);
  iVar5 = *(int *)((int)this + 0x18);
  if (iVar5 < iVar1) {
    param_1 = (float *)((int)this + 0x398);
    do {
      local_18 = (undefined4 *)FUN_004b3990(DAT_00770d00,iVar5,0);
      local_14 = (undefined4 *)FUN_004b3990(DAT_00770d00,iVar5,1);
      local_10 = (undefined4 *)FUN_004b3990(DAT_00770d00,iVar5,2);
      uVar2 = FUN_004b21c0(local_c,(int)&local_18);
      if (((char)uVar2 == '\x01') && (0.4 < *param_1)) {
        FUN_004b5210(param_2,0,local_18);
        FUN_004b5210(param_2,1,local_14);
        FUN_004b5210(param_2,2,local_10);
        FUN_004b5230(param_2,(undefined4 *)((int)this + iVar4 * 0xc + 0x394));
        FUN_004b5250(param_2,*(undefined4 *)((int)this + iVar4 * 4 + 0x5d4));
        return 1;
      }
      iVar5 = iVar5 + 3;
      iVar4 = iVar4 + 1;
      param_1 = param_1 + 3;
    } while (iVar5 < iVar1);
  }
  iVar1 = *(int *)((int)this + 0x14);
  iVar5 = *(int *)((int)this + 0x10);
  iVar4 = 0;
  if (iVar5 < iVar1) {
    param_1 = (float *)((int)this + 0x398);
    do {
      local_18 = (undefined4 *)FUN_004b3a40(DAT_00770d00,iVar5,0);
      local_14 = (undefined4 *)FUN_004b3a40(DAT_00770d00,iVar5,1);
      local_10 = (undefined4 *)FUN_004b3a40(DAT_00770d00,iVar5,2);
      uVar2 = FUN_004b21c0(local_c,(int)&local_18);
      if (((char)uVar2 == '\x01') && (0.4 < *param_1)) {
        puVar3 = (undefined4 *)FUN_004b3a40(DAT_00770d00,iVar5,0);
        FUN_004b5210(param_2,0,puVar3);
        puVar3 = (undefined4 *)FUN_004b3a40(DAT_00770d00,iVar5,1);
        FUN_004b5210(param_2,1,puVar3);
        puVar3 = (undefined4 *)FUN_004b3a40(DAT_00770d00,iVar5,2);
        FUN_004b5210(param_2,2,puVar3);
        FUN_004b5230(param_2,(undefined4 *)((int)this + iVar4 * 0xc + 0x194));
        FUN_004b5250(param_2,*(undefined4 *)((int)this + iVar4 * 4 + 0x314));
        return 0;
      }
      iVar5 = iVar5 + 3;
      iVar4 = iVar4 + 1;
      param_1 = param_1 + 3;
    } while (iVar5 < iVar1);
  }
  iVar1 = *(int *)((int)this + 0x2c);
  iVar5 = *(int *)((int)this + 0x28);
  iVar4 = 0;
  if (iVar5 < iVar1) {
    param_1 = (float *)((int)this + 0x398);
    do {
      local_18 = (undefined4 *)FUN_004b3b80(DAT_00770d00,iVar5,0);
      local_14 = (undefined4 *)FUN_004b3b80(DAT_00770d00,iVar5,1);
      local_10 = (undefined4 *)FUN_004b3b80(DAT_00770d00,iVar5,2);
      uVar2 = FUN_004b21c0(local_c,(int)&local_18);
      if (((char)uVar2 == '\x01') && (0.4 < *param_1)) {
        puVar3 = (undefined4 *)FUN_004b3b80(DAT_00770d00,iVar5,0);
        FUN_004b5210(param_2,0,puVar3);
        puVar3 = (undefined4 *)FUN_004b3b80(DAT_00770d00,iVar5,1);
        FUN_004b5210(param_2,1,puVar3);
        puVar3 = (undefined4 *)FUN_004b3b80(DAT_00770d00,iVar5,2);
        FUN_004b5210(param_2,2,puVar3);
        FUN_004b5230(param_2,(undefined4 *)((int)this + iVar4 * 0xc + 0x814));
        FUN_004b5250(param_2,*(undefined4 *)((int)this + iVar4 * 4 + 0x934));
        return 2;
      }
      iVar5 = iVar5 + 3;
      iVar4 = iVar4 + 1;
      param_1 = param_1 + 3;
    } while (iVar5 < iVar1);
  }
  iVar1 = *(int *)((int)this + 0x24);
  iVar5 = *(int *)((int)this + 0x20);
  iVar4 = 0;
  if (iVar1 <= iVar5) {
    return 0xffffffff;
  }
  param_1 = (float *)((int)this + 0x398);
  while( true ) {
    local_18 = (undefined4 *)FUN_004b3ae0(DAT_00770d00,iVar5,0);
    local_14 = (undefined4 *)FUN_004b3ae0(DAT_00770d00,iVar5,1);
    local_10 = (undefined4 *)FUN_004b3ae0(DAT_00770d00,iVar5,2);
    uVar2 = FUN_004b21c0(local_c,(int)&local_18);
    if (((char)uVar2 == '\x01') && (0.4 < *param_1)) break;
    iVar5 = iVar5 + 3;
    iVar4 = iVar4 + 1;
    param_1 = param_1 + 3;
    if (iVar1 <= iVar5) {
      return 0xffffffff;
    }
  }
  puVar3 = (undefined4 *)FUN_004b3ae0(DAT_00770d00,iVar5,0);
  FUN_004b5210(param_2,0,puVar3);
  puVar3 = (undefined4 *)FUN_004b3ae0(DAT_00770d00,iVar5,1);
  FUN_004b5210(param_2,1,puVar3);
  puVar3 = (undefined4 *)FUN_004b3ae0(DAT_00770d00,iVar5,2);
  FUN_004b5210(param_2,2,puVar3);
  FUN_004b5230(param_2,(undefined4 *)((int)this + iVar4 * 0xc + 0x694));
  FUN_004b5250(param_2,*(undefined4 *)((int)this + iVar4 * 4 + 0x7b4));
  return 3;
}


