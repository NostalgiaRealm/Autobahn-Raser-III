
/* ==== FUN_00569da0 @ 00569da0 ==== 
 * signature: undefined __thiscall FUN_00569da0(void * this, int * param_1)
 * body: 00569da0-0056a0e1
 */

void __thiscall FUN_00569da0(void *this,int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  bool bVar8;
  int *piVar9;
  int *local_2c;
  int *local_28;
  int local_24;
  uint local_20;
  undefined4 *local_1c;
  int *local_18;
  int *local_14;
  int *local_10;
  int *local_c;
  int local_8;
  int *local_4;
  
  piVar2 = param_1;
  local_1c = (undefined4 *)param_1[2];
  piVar9 = (int *)local_1c[2];
  local_24 = param_1[5];
  local_8 = *(int *)(local_24 + 8);
  piVar1 = *(int **)(local_8 + 8);
  param_1 = FUN_00569510(*piVar1,*piVar9,*param_1);
  local_2c = FUN_00569510(*piVar9,*piVar1,*local_1c);
  local_18 = param_1;
  local_10 = param_1 + 8;
  local_4 = local_2c + 8;
  local_28 = (int *)0x2;
  bVar8 = *(int *)(*(int *)(piVar2[2] + 0x14) + 4) ==
          *(int *)(*(int *)(*(int *)(local_24 + 0xc) + 0x14) + 4);
  if (bVar8) {
    local_28 = (int *)0x1;
  }
  local_20 = (uint)bVar8;
  local_14 = local_2c;
  if (*(int *)(*(int *)(piVar2[3] + 0x14) + 4) ==
      *(int *)(*(int *)(*(int *)(local_24 + 8) + 0x14) + 4)) {
    local_28 = (int *)((int)local_28 + -1);
    local_20 = 1;
    local_14 = param_1;
    local_18 = local_2c;
  }
  FUN_00569210(this,(int)piVar2);
  if ((local_20 != 0) ||
     (iVar3 = FUN_00566f90((int)local_10,(int)local_4,(double)CONCAT44(DAT_007a7574,DAT_007a7570)),
     iVar3 != 1)) {
    local_18 = local_18 + 8;
    local_c = (int *)FUN_00567080(local_18);
    local_14 = local_14 + 8;
    iVar3 = FUN_00567080(local_14);
    uVar4 = FUN_0057eb70(*(void **)((int)this + 0x1c),(int)piVar2,local_24,local_c,iVar3,
                         *(int *)((int)this + 0x48),(int)local_28,(undefined4 *)0x0);
    if (uVar4 == 0) {
      piVar9 = (int *)piVar9[5];
      local_c = (int *)0x0;
      local_18 = (int *)0x0;
      local_14 = *(int **)(local_8 + 0x14);
      local_28 = (int *)piVar1[5];
      piVar1 = (int *)local_1c[5];
      if (local_14[1] == piVar9[1]) {
        local_c = *(int **)(piVar9[2] + 0x14);
        if (param_1 != (int *)0x0) {
          (**(code **)*param_1)(1);
        }
        param_1 = (int *)0x0;
      }
      else {
        FUN_00569610(this,(int)param_1);
      }
      if (local_28[1] == piVar1[1]) {
        local_18 = *(int **)(piVar1[3] + 0x14);
        if (local_2c != (int *)0x0) {
          (**(code **)*local_2c)(1);
        }
        local_2c = (int *)0x0;
      }
      else {
        FUN_00569610(this,(int)local_2c);
      }
      if (param_1 == (int *)0x0) {
        if (local_2c == (int *)0x0) {
          FUN_005aa490((byte *)s___NULL_pop_00618d78);
        }
        else {
          FUN_00569360(this,(int)local_2c,local_c,local_28,piVar1);
        }
      }
      else if (local_2c == (int *)0x0) {
        FUN_00569360(this,(int)param_1,local_18,piVar9,local_14);
      }
      else {
        FUN_00569360(this,(int)param_1,(int *)0x0,piVar9,local_14);
        FUN_00569360(this,(int)local_2c,local_10,local_28,piVar1);
      }
      FUN_00569250(this,piVar2[1]);
      FUN_00569250(this,*(int *)(local_24 + 4));
      FUN_00569250(this,*(int *)(local_1c[5] + 4));
      FUN_00569250(this,*(int *)(*(int *)(local_8 + 0x14) + 4));
      if (local_20 == 0) {
        FUN_00569d60(this,local_4);
      }
      return;
    }
    if (uVar4 != 1) {
      FUN_00569000(this,piVar2);
      iVar3 = *(int *)((int)this + 0x48);
      piVar9 = local_28;
      iVar5 = FUN_00567080(local_14);
      iVar6 = FUN_00567080(local_18);
      puVar7 = FUN_0057f330(*(void **)((int)this + 0x1c),(int)piVar2,local_24,iVar6,iVar5,iVar3,
                            (int)piVar9);
      FUN_00569d00(this,(int)puVar7);
      if (puVar7 != (undefined4 *)0x0) {
        FUN_0057e060(puVar7);
        FUN_00599079(puVar7);
      }
      goto LAB_00569eb6;
    }
  }
  FUN_005690f0(this,(uint)piVar2);
LAB_00569eb6:
  FUN_00566ee0((int *)&param_1,(int *)&local_2c,(int *)0x0);
  return;
}


