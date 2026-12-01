
/* ==== FUN_00557930 @ 00557930 ==== 
 * signature: undefined __thiscall FUN_00557930(void * this, void * param_1)
 * body: 00557930-00557c70
 */

void __thiscall FUN_00557930(void *this,void *param_1)

{
  uint *puVar1;
  int *piVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  float10 fVar10;
  int local_dc;
  undefined4 local_c0;
  undefined4 uStack_bc;
  double local_a0;
  double local_98;
  double local_90;
  double local_80;
  double local_78;
  double local_70;
  double local_68;
  double local_60;
  double local_58;
  double local_48;
  double local_40;
  double local_38;
  double local_28;
  double local_20;
  double local_18;
  
  uVar9 = (uint)*(ushort *)((int)this + 0x66);
  local_dc = 0;
  if (uVar9 != 0) {
    do {
      iVar8 = 0;
      puVar1 = *(uint **)(*(int *)((int)this + 0x68) + local_dc * 4);
      if (uVar9 != 0) {
        do {
          if (local_dc != iVar8) {
            piVar2 = *(int **)(*(int *)((int)this + 0x68) + iVar8 * 4);
            dVar3 = *(double *)(puVar1 + 10) * 0.004;
            dVar6 = *(double *)(piVar2 + 10) * 0.004;
            dVar4 = (double)(byte)puVar1[0xc] * dVar3;
            local_70 = dVar4 + *(double *)(puVar1 + 2);
            local_78 = (double)*(byte *)((int)puVar1 + 0x31) * dVar3;
            dVar5 = local_78 + *(double *)(puVar1 + 4);
            dVar3 = (double)*(byte *)((int)puVar1 + 0x32) * dVar3;
            local_80 = dVar3 + *(double *)(puVar1 + 6);
            dVar4 = *(double *)(puVar1 + 2) - dVar4;
            local_78 = *(double *)(puVar1 + 4) - local_78;
            dVar3 = *(double *)(puVar1 + 6) - dVar3;
            local_a0 = (double)*(byte *)(piVar2 + 0xc) * dVar6 + *(double *)(piVar2 + 2);
            local_60 = (double)*(byte *)((int)piVar2 + 0x31) * dVar6;
            local_98 = local_60 + *(double *)(piVar2 + 4);
            local_58 = (double)*(byte *)((int)piVar2 + 0x32) * dVar6;
            local_90 = local_58 + *(double *)(piVar2 + 6);
            local_68 = *(double *)(piVar2 + 2) - (double)*(byte *)(piVar2 + 0xc) * dVar6;
            local_60 = *(double *)(piVar2 + 4) - local_60;
            local_58 = *(double *)(piVar2 + 6) - local_58;
            if (dVar4 < local_68) {
              local_68 = dVar4;
            }
            if (local_78 < local_60) {
              local_60 = local_78;
            }
            if (dVar3 < local_58) {
              local_58 = dVar3;
            }
            if (local_a0 < local_70) {
              local_a0 = local_70;
            }
            if (local_98 < dVar5) {
              local_98 = dVar5;
            }
            if (local_90 < local_80) {
              local_90 = local_80;
            }
            FUN_0052f2c0(&local_48,&local_a0,&local_68,0.5);
            local_28 = local_a0 - local_48;
            local_20 = local_98 - local_40;
            local_18 = local_90 - local_38;
            fVar10 = FUN_0052f440(&local_28);
            uVar9 = *piVar2 << 0x10 | *puVar1 & 0xffff;
            iVar7 = FUN_005662e0(param_1,uVar9);
            if (iVar7 == 0) {
              uStack_bc = (undefined4)((ulonglong)(double)fVar10 >> 0x20);
              local_c0 = SUB84((double)fVar10,0);
              FUN_00566160(param_1,uVar9,local_c0,uStack_bc);
            }
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < (int)(uint)*(ushort *)((int)this + 0x66));
      }
      local_dc = local_dc + 1;
      uVar9 = (uint)*(ushort *)((int)this + 0x66);
    } while (local_dc < (int)uVar9);
  }
  return;
}


