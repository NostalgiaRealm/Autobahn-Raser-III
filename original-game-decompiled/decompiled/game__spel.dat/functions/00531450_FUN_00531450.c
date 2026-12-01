
/* ==== FUN_00531450 @ 00531450 ==== 
 * signature: undefined __thiscall FUN_00531450(void * this, undefined4 * param_1, int param_2)
 * body: 00531450-005315a4
 */

void __thiscall FUN_00531450(void *this,undefined4 *param_1,int param_2)

{
  double *pdVar1;
  int iVar2;
  int local_7c [5];
  double local_68;
  double local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  double local_48;
  double local_40;
  undefined8 local_38;
  double local_20;
  double local_18;
  
  pdVar1 = &local_68;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)pdVar1 = *param_1;
    param_1 = param_1 + 1;
    pdVar1 = (double *)((int)pdVar1 + 4);
  }
  FUN_0052f930(&local_68);
  local_48 = local_60;
  local_40 = (double)CONCAT44(uStack_54,local_58) - local_68;
  local_38 = -local_60;
  iVar2 = FUN_0052f930(&local_48);
  if (iVar2 == 0) {
    local_48 = (double)CONCAT44(uStack_54,local_58);
    local_40 = -(double)CONCAT44(uStack_54,local_58);
    local_38 = local_60 - local_68;
    FUN_0052f930(&local_48);
  }
  local_7c[0] = 0;
  local_7c[3] = 0;
  local_20 = local_38 * local_68 - local_48 * (double)CONCAT44(uStack_54,local_58);
  local_7c[1] = 1;
  local_7c[2] = 2;
  local_7c[4] = 1;
  local_18 = local_48 * local_60 - local_40 * local_68;
  pdVar1 = (double *)(local_7c[param_2] * 0x20 + (int)this);
  *pdVar1 = local_68;
  *(undefined4 *)(pdVar1 + 2) = local_58;
  *(undefined4 *)((int)pdVar1 + 0x14) = uStack_54;
  pdVar1[1] = local_60;
  pdVar1 = (double *)(local_7c[param_2 + 1] * 0x20 + (int)this);
  *pdVar1 = local_40 * (double)CONCAT44(uStack_54,local_58) - local_38 * local_60;
  pdVar1[1] = local_20;
  pdVar1[2] = local_18;
  pdVar1 = (double *)(local_7c[param_2 + 2] * 0x20 + (int)this);
  *pdVar1 = local_48;
  *(undefined4 *)(pdVar1 + 2) = (undefined4)local_38;
  *(undefined4 *)((int)pdVar1 + 0x14) = local_38._4_4_;
  pdVar1[1] = local_40;
  return;
}


