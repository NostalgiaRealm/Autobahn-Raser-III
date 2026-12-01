
/* ==== FUN_00538150 @ 00538150 ==== 
 * signature: undefined4 __thiscall FUN_00538150(void * this, float * param_1, float * param_2)
 * body: 00538150-00538501
 */

undefined4 __thiscall FUN_00538150(void *this,float *param_1,float *param_2)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  float local_18;
  float local_14;
  float local_10;
  
  uVar2 = 0;
  uVar3 = 0;
  if (*param_1 <= (float)*(double *)((int)this + 8)) {
    if (*param_2 < (float)*(double *)((int)this + 8)) {
      uVar2 = 2;
    }
  }
  else {
    uVar2 = 1;
  }
  if (param_1[1] <= (float)*(double *)((int)this + 0x10)) {
    if (param_2[1] < (float)*(double *)((int)this + 0x10)) {
      uVar2 = uVar2 | 8;
    }
  }
  else {
    uVar2 = uVar2 | 4;
  }
  if (param_1[2] <= (float)*(double *)((int)this + 0x18)) {
    if (param_2[2] < (float)*(double *)((int)this + 0x18)) {
      uVar2 = uVar2 | 0x20;
    }
  }
  else {
    uVar2 = uVar2 | 0x10;
  }
  if (uVar2 != 0) {
    if (*param_1 <= (float)*(double *)((int)this + 0x28)) {
      if (*param_2 < (float)*(double *)((int)this + 0x28)) {
        uVar3 = 2;
      }
    }
    else {
      uVar3 = 1;
    }
    if (param_1[1] <= (float)*(double *)((int)this + 0x30)) {
      if (param_2[1] < (float)*(double *)((int)this + 0x30)) {
        uVar3 = uVar3 | 8;
      }
    }
    else {
      uVar3 = uVar3 | 4;
    }
    if (param_1[2] <= (float)*(double *)((int)this + 0x38)) {
      if (param_2[2] < (float)*(double *)((int)this + 0x38)) {
        uVar3 = uVar3 | 0x20;
      }
    }
    else {
      uVar3 = uVar3 | 0x10;
    }
    if (uVar3 != 0) {
      if ((uVar3 & uVar2) == 0) {
        if (((uVar2 & 0x10) != 0) && ((uVar3 & 0x10) == 0)) {
          local_18 = *param_2;
          local_14 = param_2[1];
          local_10 = param_1[2];
          iVar1 = FUN_005380c0(this,param_1[2] - (float)*(double *)((int)this + 0x18),
                               (float)((float10)*(double *)((int)this + 0x38) -
                                      (float10)*(double *)((int)this + 0x18)),(int)param_1,
                               (int)&local_18);
          if (iVar1 != 0) {
            return 1;
          }
        }
        if (((uVar2 & 2) != 0) && ((uVar3 & 2) == 0)) {
          local_18 = *param_2;
          local_14 = param_1[1];
          local_10 = param_1[2];
          iVar1 = FUN_005380c0(this,(float)*(double *)((int)this + 8) - *param_2,
                               (float)((float10)*(double *)((int)this + 8) -
                                      (float10)*(double *)((int)this + 0x28)),(int)&local_18,
                               (int)param_2);
          if (iVar1 != 0) {
            return 1;
          }
        }
        if (((uVar2 & 0x20) != 0) && ((uVar3 & 0x20) == 0)) {
          local_18 = *param_1;
          local_14 = param_1[1];
          local_10 = param_2[2];
          iVar1 = FUN_005380c0(this,(float)*(double *)((int)this + 0x18) - param_2[2],
                               (float)((float10)*(double *)((int)this + 0x18) -
                                      (float10)*(double *)((int)this + 0x38)),(int)&local_18,
                               (int)param_2);
          if (iVar1 != 0) {
            return 1;
          }
        }
        if (((uVar2 & 1) != 0) && ((uVar3 & 1) == 0)) {
          local_18 = *param_1;
          local_14 = param_2[1];
          local_10 = param_2[2];
          iVar1 = FUN_005380c0(this,*param_1 - (float)*(double *)((int)this + 8),
                               (float)((float10)*(double *)((int)this + 0x28) -
                                      (float10)*(double *)((int)this + 8)),(int)param_1,
                               (int)&local_18);
          if (iVar1 != 0) {
            return 1;
          }
        }
        if (((uVar2 & 4) != 0) && ((uVar3 & 4) == 0)) {
          local_18 = *param_2;
          local_14 = param_1[1];
          local_10 = param_2[2];
          iVar1 = FUN_005380c0(this,param_1[1] - (float)*(double *)((int)this + 0x10),
                               (float)((float10)*(double *)((int)this + 0x30) -
                                      (float10)*(double *)((int)this + 0x10)),(int)param_1,
                               (int)&local_18);
          if (iVar1 != 0) {
            return 1;
          }
        }
        if (((uVar2 & 8) != 0) && ((uVar3 & 8) == 0)) {
          local_18 = *param_1;
          local_14 = param_2[1];
          local_10 = param_1[2];
          iVar1 = FUN_005380c0(this,(float)*(double *)((int)this + 0x10) - param_2[1],
                               (float)((float10)*(double *)((int)this + 0x10) -
                                      (float10)*(double *)((int)this + 0x30)),(int)&local_18,
                               (int)param_2);
          if (iVar1 != 0) {
            return 1;
          }
        }
      }
      return 0;
    }
    return 1;
  }
  return 1;
}


