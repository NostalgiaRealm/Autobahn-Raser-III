
/* ==== FUN_00557520 @ 00557520 ==== 
 * signature: undefined __thiscall FUN_00557520(void * this, double param_1)
 * body: 00557520-00557857
 */

void __thiscall FUN_00557520(void *this,double param_1)

{
  ushort uVar1;
  uint *puVar2;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int *local_28;
  float local_24;
  uint local_20;
  int local_1c;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c707e;
  local_c = ExceptionList;
  local_24 = (float)*(double *)((int)this + 0x10);
  if (*(int *)((int)this + 4) < 0x201) {
    ExceptionList = &local_c;
    pvVar3 = operator_new(0x14);
    local_4 = 1;
    if (pvVar3 != (void *)0x0) {
      piVar4 = FUN_00565f80(pvVar3,0x100);
      goto LAB_0055759e;
    }
  }
  else {
    ExceptionList = &local_c;
    pvVar3 = operator_new(0x14);
    local_4 = 0;
    if (pvVar3 != (void *)0x0) {
      piVar4 = FUN_00565f80(pvVar3,0x4000);
      goto LAB_0055759e;
    }
  }
  piVar4 = (int *)0x0;
LAB_0055759e:
  *(int **)((int)this + 0x60) = piVar4;
  iVar7 = *(int *)((int)this + 4);
  local_4 = 0xffffffff;
  *(int *)((int)this + 8) = iVar7;
  *(int *)((int)this + 0x5c) = iVar7;
  do {
    if (iVar7 < 2) {
      puVar2 = *(uint **)((int)this + 0x60);
      if (puVar2 != (uint *)0x0) {
        FUN_00565ff0(puVar2);
        FUN_00599079(puVar2);
      }
      *(undefined4 *)((int)this + 0x60) = 0;
      ExceptionList = local_c;
      return;
    }
    FUN_00565f80(&local_20,0x100);
    local_4 = 2;
    FUN_00557860(this,local_24 * 0.5);
    pvVar3 = *(void **)((int)this + 0x60);
    iVar7 = *(int *)((int)pvVar3 + 0x10);
    while (0 < iVar7) {
      iVar7 = *(int *)(*(int *)((int)pvVar3 + 4) + 4);
      if (iVar7 == 0) {
        local_28 = (int *)0x0;
      }
      else {
        local_28 = *(int **)(iVar7 + 0x14);
      }
      FUN_00566240(pvVar3,(int)local_28);
      if (*local_28 == 0) {
        iVar7 = *(ushort *)((int)this + 0x66) - 1;
        if (-1 < iVar7) {
          piVar4 = (int *)(*(int *)((int)this + 0x68) + iVar7 * 4);
          do {
            if (*piVar4 == local_28[1]) break;
            iVar7 = iVar7 + -1;
            piVar4 = piVar4 + -1;
          } while (-1 < iVar7);
        }
        if (iVar7 != -1) {
          iVar7 = *(ushort *)((int)this + 0x66) - 1;
          if (-1 < iVar7) {
            piVar4 = (int *)(*(int *)((int)this + 0x68) + iVar7 * 4);
            do {
              if (*piVar4 == local_28[1]) break;
              iVar7 = iVar7 + -1;
              piVar4 = piVar4 + -1;
            } while (-1 < iVar7);
          }
          uVar1 = *(ushort *)((int)this + 0x66) - 1;
          *(ushort *)((int)this + 0x66) = uVar1;
          if (iVar7 < (int)(uint)uVar1) {
            do {
              iVar7 = iVar7 + 1;
              *(undefined4 *)(*(int *)((int)this + 0x68) + -4 + iVar7 * 4) =
                   *(undefined4 *)(*(int *)((int)this + 0x68) + iVar7 * 4);
            } while (iVar7 < (int)(uint)*(ushort *)((int)this + 0x66));
          }
        }
        FUN_00557c80(this,&local_20,*(uint *)local_28[1]);
      }
      else {
        iVar7 = local_28[1];
        if (*(ushort *)((int)this + 100) <= *(ushort *)((int)this + 0x66)) {
          FUN_0052a190((ushort *)((int)this + 100));
        }
        *(int *)(*(int *)((int)this + 0x68) + (uint)*(ushort *)((int)this + 0x66) * 4) = iVar7;
        *(short *)((int)this + 0x66) = *(short *)((int)this + 0x66) + 1;
        FUN_00557930(this,&local_20);
        if ((*(int *)(local_1c + 4) != 0) &&
           (uVar8 = *(uint *)(*(int *)(local_1c + 4) + 0x14), uVar8 != 0)) {
          FUN_00557c80(this,&local_20,uVar8 & 0xffff);
          FUN_00557c80(this,&local_20,uVar8 >> 0x10);
          puVar6 = *(undefined4 **)(*(int *)((int)this + 0x1c) + 4 + (uVar8 & 0xffff) * 8);
          iVar7 = *(int *)(*(int *)((int)this + 0x1c) + 4 + (uVar8 >> 0x10) * 8);
          iVar5 = *(ushort *)((int)this + 0x66) - 1;
          if (-1 < iVar5) {
            puVar9 = (undefined4 *)(*(int *)((int)this + 0x68) + iVar5 * 4);
            do {
              if ((undefined4 *)*puVar9 == puVar6) break;
              iVar5 = iVar5 + -1;
              puVar9 = puVar9 + -1;
            } while (-1 < iVar5);
          }
          uVar8 = *(ushort *)((int)this + 0x66) - 1;
          *(short *)((int)this + 0x66) = (short)uVar8;
          if (iVar5 < (int)(uVar8 & 0xffff)) {
            do {
              iVar5 = iVar5 + 1;
              *(undefined4 *)(*(int *)((int)this + 0x68) + -4 + iVar5 * 4) =
                   *(undefined4 *)(*(int *)((int)this + 0x68) + iVar5 * 4);
            } while (iVar5 < (int)(uint)*(ushort *)((int)this + 0x66));
          }
          iVar5 = *(ushort *)((int)this + 0x66) - 1;
          if (-1 < iVar5) {
            piVar4 = (int *)(*(int *)((int)this + 0x68) + iVar5 * 4);
            do {
              if (*piVar4 == iVar7) break;
              iVar5 = iVar5 + -1;
              piVar4 = piVar4 + -1;
            } while (-1 < iVar5);
          }
          uVar1 = *(ushort *)((int)this + 0x66) - 1;
          *(ushort *)((int)this + 0x66) = uVar1;
          if (iVar5 < (int)(uint)uVar1) {
            do {
              iVar5 = iVar5 + 1;
              *(undefined4 *)(*(int *)((int)this + 0x68) + -4 + iVar5 * 4) =
                   *(undefined4 *)(*(int *)((int)this + 0x68) + iVar5 * 4);
            } while (iVar5 < (int)(uint)*(ushort *)((int)this + 0x66));
          }
          puVar6 = FUN_00557cf0(puVar6,iVar7);
          if (*(ushort *)((int)this + 0x6c) <= *(ushort *)((int)this + 0x6e)) {
            FUN_0052a190((ushort *)((int)this + 0x6c));
          }
          *(undefined4 **)(*(int *)((int)this + 0x70) + (uint)*(ushort *)((int)this + 0x6e) * 4) =
               puVar6;
          *(short *)((int)this + 0x6e) = *(short *)((int)this + 0x6e) + 1;
        }
      }
      FUN_00599079(local_28);
      pvVar3 = *(void **)((int)this + 0x60);
      iVar7 = *(int *)((int)pvVar3 + 0x10);
    }
    if (*(short *)((int)this + 0x6e) == 0) {
      local_24 = local_24 * (float)param_1;
    }
    FUN_00558030((int)this);
    local_4 = 0xffffffff;
    FUN_00565ff0(&local_20);
    iVar7 = *(int *)((int)this + 0x5c);
  } while( true );
}


