
/* ==== FUN_005550c1 @ 005550c1 ==== 
 * signature: undefined4 __thiscall FUN_005550c1(void * this, double * param_1, double * param_2)
 * body: 005550c1-005550cf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_005550c1(void *this,double *param_1,double *param_2)

{
  int iVar1;
  double *pdVar2;
  undefined4 *puVar3;
  double dStack_80;
  double dStack_78;
  double dStack_70;
  double adStack_60 [4];
  double dStack_40;
  double dStack_38;
  double dStack_30;
  undefined4 auStack_20 [8];
  
  iVar1 = FUN_0052fd90(this,param_1,9.999999717180685e-10);
  if (iVar1 != 0) {
    return 0;
  }
  FUN_0052fb90(param_2,this,param_1);
  FUN_0052f930(param_2);
  pdVar2 = (double *)((int)this + 0x20);
  FUN_00530740(param_1,pdVar2,adStack_60);
  FUN_00530740(this,adStack_60,&dStack_80);
  dStack_40 = dStack_80 - *pdVar2;
  puVar3 = auStack_20;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *(undefined4 *)pdVar2;
    pdVar2 = (double *)((int)pdVar2 + 4);
    puVar3 = puVar3 + 1;
  }
  dStack_38 = dStack_78 - *(double *)((int)this + 0x28);
  dStack_30 = dStack_70 - *(double *)((int)this + 0x30);
  FUN_0052f930(&dStack_40);
  iVar1 = FUN_005551c0(param_1,&dStack_40,param_2 + 4);
  if (iVar1 == 0) {
    FUN_005aa490((byte *)s_Merkwuerden__00613108);
    _DAT_00000000 = 0;
  }
  return 1;
}


