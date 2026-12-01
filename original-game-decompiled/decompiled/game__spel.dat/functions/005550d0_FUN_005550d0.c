
/* ==== FUN_005550d0 @ 005550d0 ==== 
 * signature: undefined4 __thiscall FUN_005550d0(void * this, double * param_1, double * param_2)
 * body: 005550d0-005551b5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_005550d0(void *this,double *param_1,double *param_2)

{
  int iVar1;
  double *pdVar2;
  undefined4 *puVar3;
  double local_80;
  double local_78;
  double local_70;
  double local_60 [4];
  double local_40;
  double local_38;
  double local_30;
  undefined4 local_20 [8];
  
  iVar1 = FUN_0052fd90(this,param_1,9.999999717180685e-10);
  if (iVar1 != 0) {
    return 0;
  }
  FUN_0052fb90(param_2,this,param_1);
  FUN_0052f930(param_2);
  pdVar2 = (double *)((int)this + 0x20);
  FUN_00530740(param_1,pdVar2,local_60);
  FUN_00530740(this,local_60,&local_80);
  local_40 = local_80 - *pdVar2;
  puVar3 = local_20;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *(undefined4 *)pdVar2;
    pdVar2 = (double *)((int)pdVar2 + 4);
    puVar3 = puVar3 + 1;
  }
  local_38 = local_78 - *(double *)((int)this + 0x28);
  local_30 = local_70 - *(double *)((int)this + 0x30);
  FUN_0052f930(&local_40);
  iVar1 = FUN_005551c0(param_1,&local_40,param_2 + 4);
  if (iVar1 == 0) {
    FUN_005aa490((byte *)s_Merkwuerden__00613108);
    _DAT_00000000 = 0;
  }
  return 1;
}


