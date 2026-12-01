
/* ==== FUN_00538f90 @ 00538f90 ==== 
 * signature: undefined __thiscall FUN_00538f90(void * this, int * param_1, void * param_2)
 * body: 00538f90-005390e7
 */

void __thiscall FUN_00538f90(void *this,int *param_1,void *param_2)

{
  int iVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  float10 fVar5;
  float local_54;
  float local_50;
  uint local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_38;
  float local_34;
  float local_30;
  float local_28;
  float local_24;
  float local_20;
  undefined1 local_18 [20];
  
  FUN_005480c0(param_2,param_1,&local_38,&local_54);
  local_28 = local_38 + local_54;
  local_24 = local_34 + local_54;
  local_20 = local_30 + local_54;
  iVar3 = FUN_00538150(this,&local_38,&local_28);
  if (iVar3 != 0) {
    local_4c = (uint)*(ushort *)((int)param_1 + 0x22);
    while (local_4c = local_4c - 1, -1 < (int)local_4c) {
      iVar3 = *(int *)(param_1[9] + local_4c * 4);
      iVar1 = *(int *)(*(int *)(iVar3 + 0x24) + 0xa4);
      local_50 = *(float *)(iVar1 + 4);
      fVar2 = *(float *)((int)this + 0x68) * 0.5 + local_50;
      local_48 = (float)*(double *)(iVar1 + 0x188) - *(float *)((int)this + 0x48);
      local_44 = (float)*(double *)(iVar1 + 400) - *(float *)((int)this + 0x4c);
      local_40 = (float)*(double *)(iVar1 + 0x198) - *(float *)((int)this + 0x50);
      if (local_48 * local_48 + local_40 * local_40 + local_44 * local_44 < fVar2 * fVar2) {
        FUN_00538b20(local_18,(float *)((int)this + 0x58),&local_48);
        fVar5 = (float10)FUN_00538b00();
        if (fVar5 < (float10)local_50 * (float10)local_50) {
          FUN_00538ea0(this,*(int *)(iVar3 + 0x24));
        }
      }
    }
    uVar4 = (uint)*(ushort *)((int)param_1 + 0x1a);
    while (uVar4 = uVar4 - 1, -1 < (int)uVar4) {
      FUN_00538f90(this,*(int **)(param_1[7] + uVar4 * 4),param_2);
    }
  }
  return;
}


