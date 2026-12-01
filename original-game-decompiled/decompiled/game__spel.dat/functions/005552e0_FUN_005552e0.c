
/* ==== FUN_005552e0 @ 005552e0 ==== 
 * signature: undefined4 __thiscall FUN_005552e0(void * this, double * param_1, double * param_2, double * param_3)
 * body: 005552e0-005554bc
 */

undefined4 __thiscall FUN_005552e0(void *this,double *param_1,double *param_2,double *param_3)

{
  double dVar1;
  int iVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  double local_c8;
  double local_c0;
  double local_b8;
  double local_a8;
  double local_a0;
  double local_98;
  double local_88;
  double local_80;
  undefined8 local_78;
  double local_68;
  double local_60;
  undefined8 local_58;
  double local_48 [4];
  undefined1 local_28 [36];
  
  FUN_0052fb90(&local_a8,this,param_1);
  if (local_a8 * local_a8 + local_a0 * local_a0 + local_98 * local_98 < 1e-38) {
    FUN_00554de0(this,(double *)((int)this + 0x20),&local_c8);
    dVar1 = local_c8 * local_c8 + local_b8 * local_b8 + local_c0 * local_c0;
    *param_3 = dVar1;
    if (dVar1 < 1e-38) {
      return 2;
    }
    return 3;
  }
  pdVar4 = param_1 + 4;
  pdVar3 = pdVar4;
  pdVar5 = local_48;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)pdVar5 = *(undefined4 *)pdVar3;
    pdVar3 = (double *)((int)pdVar3 + 4);
    pdVar5 = (double *)((int)pdVar5 + 4);
  }
  pdVar3 = pdVar4;
  pdVar5 = &local_88;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)pdVar5 = *(undefined4 *)pdVar3;
    pdVar3 = (double *)((int)pdVar3 + 4);
    pdVar5 = (double *)((int)pdVar5 + 4);
  }
  local_80 = local_80 + param_1[1];
  local_78 = (double)CONCAT44(local_78._4_4_,(undefined4)local_78) + param_1[2];
  local_88 = local_88 + *param_1;
  pdVar3 = &local_68;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)pdVar3 = *(undefined4 *)pdVar4;
    pdVar4 = (double *)((int)pdVar4 + 4);
    pdVar3 = (double *)((int)pdVar3 + 4);
  }
  local_60 = local_60 + local_a0;
  local_58 = (double)CONCAT44(local_58._4_4_,(undefined4)local_58) + local_98;
  local_68 = local_68 + local_a8;
  FUN_00530820(local_28,local_48,&local_88,&local_68);
  FUN_005551c0(local_28,this,param_2);
  FUN_00554de0(param_1,param_2,&local_c8);
  dVar1 = local_c8 * local_c8 + local_b8 * local_b8 + local_c0 * local_c0;
  *param_3 = dVar1;
  if (dVar1 < 1e-38) {
    return 0;
  }
  return 1;
}


