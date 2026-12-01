
/* ==== FUN_005511c0 @ 005511c0 ==== 
 * signature: int __thiscall FUN_005511c0(void * this, int * param_1, int param_2, float param_3, void * param_4)
 * body: 005511c0-00551581
 */

int __thiscall FUN_005511c0(void *this,int *param_1,int param_2,float param_3,void *param_4)

{
  int iVar1;
  int **ppiVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  float10 fVar8;
  float local_1c;
  int *local_18 [2];
  float *local_10;
  float local_c;
  int local_8;
  
  iVar1 = *(int *)((int)this + 0x14);
  if (iVar1 < 2) {
    return 0;
  }
  FUN_005a8c60();
  iVar4 = 0;
  local_18[1] = (int *)&stack0xffffffd8;
  piVar6 = (int *)&stack0xffffffd8;
  pfVar3 = (float *)&stack0xffffffd8;
  if (-1 < iVar1) {
    do {
      local_10 = pfVar3;
      local_18[1] = piVar6;
      FUN_005a8c60();
      iVar1 = 0;
      if (0 < (int)((*(uint *)((int)this + 8) >> 8) << 0x18)) {
        ppiVar2 = local_18;
        do {
          *ppiVar2 = (int *)0x0;
          iVar1 = iVar1 + 1;
          ppiVar2 = ppiVar2 + 1;
        } while (iVar1 < (*(int *)((int)this + 8) << 0x10) >> 0x18);
      }
      iVar4 = iVar4 + 1;
      *local_10 = (float)&stack0xffffffd8;
      local_10 = (float *)((int)local_10 + 4);
      piVar6 = local_18[1];
      pfVar3 = local_10;
    } while (iVar4 <= *(int *)((int)this + 0x14));
  }
  FUN_005a8c60();
  local_c = 0.0;
  local_8 = 0;
  local_10 = (float *)&stack0xffffffd8;
  FUN_005a8c60();
  iVar1 = 0;
  local_18[0] = (int *)&stack0xffffffd8;
  if (0 < (int)((*(uint *)((int)this + 8) >> 8) << 0x18)) {
    ppiVar2 = local_18;
    local_18[0] = (int *)&stack0xffffffd8;
    do {
      *ppiVar2 = (int *)0x0;
      iVar1 = iVar1 + 1;
      ppiVar2 = ppiVar2 + 1;
    } while (iVar1 < (*(int *)((int)this + 8) << 0x10) >> 0x18);
  }
  FUN_00550d20(&stack0xffffffd8,param_1);
  FUN_00550d50(&stack0xffffffd8,**(int **)this);
  iVar1 = *(int *)((int)this + 0x20);
  *(int *)((int)this + 0x20) = iVar1 + 1;
  if (param_2 <= iVar1) {
    *(undefined4 *)((int)this + 0x1c) = 2;
    *(undefined4 *)((int)this + 0x20) = 0;
  }
  fVar8 = FUN_00550e00((int *)&stack0xffffffd8);
  if ((float10)*(float *)((int)this + 0xc) <= fVar8) {
    if ((*(int *)((int)this + 0x1c) < 2) ||
       (*(int *)((int)this + 0x14) < *(int *)((int)this + 0x1c))) {
      *(undefined4 *)((int)this + 0x1c) = 2;
    }
    if (*(int *)((int)this + 0x14) < *(int *)((int)this + 0x1c)) {
      return local_8;
    }
    do {
      iVar1 = 0;
      if (*(int *)((int)this + 0x1c) != 1 && -1 < *(int *)((int)this + 0x1c) + -1) {
        iVar4 = 4 - (int)local_18[1];
        piVar6 = local_18[1];
        do {
          FUN_00550d20((void *)*piVar6,*(int **)((int)piVar6 + *(int *)this + iVar4));
          FUN_00550d50((void *)*piVar6,**(int **)this);
          iVar1 = iVar1 + 1;
          piVar6 = piVar6 + 1;
        } while (iVar1 < *(int *)((int)this + 0x1c) + -1);
      }
      piVar6 = local_18[1];
      FUN_00550d20((void *)local_18[1][*(int *)((int)this + 0x1c) + -1],local_18[0]);
      pfVar3 = local_10;
      local_8 = FUN_00550ed0(this,(*(int *)((int)this + 8) << 0x10) >> 0x18,
                             *(int *)((int)this + 0x1c) + -1,piVar6,(int)local_10,&local_1c);
      iVar1 = 0;
      if (local_8 != 0) {
        local_c = 1.0;
        if (local_1c <= param_3) {
          iVar4 = *(int *)((int)this + 0x1c) + -1;
          if (0 < iVar4) {
            do {
              if (0.7 < ABS(*pfVar3 - 0.5)) {
                local_8 = 0;
                break;
              }
              local_c = local_c - *pfVar3;
              iVar1 = iVar1 + 1;
              pfVar3 = pfVar3 + 1;
            } while (iVar1 < iVar4);
          }
          if (ABS(local_c - 0.5) <= 0.7) {
            if (local_8 != 0) goto LAB_00551461;
          }
          else if (local_8 != 0) {
            local_8 = 0;
          }
        }
        else {
          local_8 = 0;
        }
      }
      iVar1 = *(int *)((int)this + 0x1c) + 1;
      *(int *)((int)this + 0x1c) = iVar1;
    } while (iVar1 <= *(int *)((int)this + 0x14));
    if (local_8 == 0) {
      return 0;
    }
  }
  else {
    *(undefined4 *)((int)this + 0x1c) = 1;
    local_8 = 1;
  }
LAB_00551461:
  iVar1 = 0;
  if (0 < (int)((*(uint *)((int)this + 8) & 0xffff0000) << 8)) {
    iVar4 = 0x10;
    do {
      iVar1 = iVar1 + 1;
      iVar4 = iVar4 + 4;
      *(undefined4 *)
       (*(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 0x18) * 4) + -4 + iVar4) = 0;
    } while (iVar1 < (*(int *)((int)this + 8) << 8) >> 0x18);
  }
  iVar1 = 1;
  if (1 < *(int *)((int)this + 0x1c)) {
    do {
      iVar5 = 0;
      iVar4 = *(int *)(*(int *)this + iVar1 * 4);
      *(float *)(iVar4 + 4) =
           *(float *)(iVar4 + 4) * *(float *)((int)this + 0x10) + local_10[iVar1 + -1];
      if (0 < (int)((*(uint *)((int)this + 8) & 0xffff0000) << 8)) {
        iVar4 = 0x10;
        do {
          pfVar7 = (float *)(*(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 0x18) * 4) +
                            iVar4);
          iVar5 = iVar5 + 1;
          pfVar3 = (float *)(*(int *)(*(int *)((int)this + 4) + iVar1 * 4) + iVar4);
          iVar4 = iVar4 + 4;
          *pfVar7 = *pfVar3 * local_10[iVar1 + -1] + *pfVar7;
        } while (iVar5 < (*(int *)((int)this + 8) << 8) >> 0x18);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)((int)this + 0x1c));
  }
  iVar1 = 0;
  *(float *)(**(int **)this + 4) =
       *(float *)((int)this + 0x10) * *(float *)(**(int **)this + 4) + local_c;
  if (0 < (int)((*(uint *)((int)this + 8) & 0xffff0000) << 8)) {
    iVar4 = 0x10;
    do {
      pfVar7 = (float *)((*(int **)((int)this + 4))[*(int *)((int)this + 0x18)] + iVar4);
      iVar1 = iVar1 + 1;
      pfVar3 = (float *)(**(int **)((int)this + 4) + iVar4);
      iVar4 = iVar4 + 4;
      *pfVar7 = local_c * *pfVar3 + *pfVar7;
    } while (iVar1 < (*(int *)((int)this + 8) << 8) >> 0x18);
  }
  FUN_00550d20(param_4,*(int **)(*(int *)((int)this + 4) + *(int *)((int)this + 0x18) * 4));
  FUN_00551120(this,*(int *)((int)this + 0x14));
  return local_8;
}


