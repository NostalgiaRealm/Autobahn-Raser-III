
/* ==== FUN_00567170 @ 00567170 ==== 
 * signature: undefined4 __thiscall FUN_00567170(void * this, int param_1)
 * body: 00567170-005672fe
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00567170(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  double *pdVar3;
  double *pdVar4;
  double dVar5;
  double dVar6;
  
  if (this == (void *)0x0) {
    FUN_005aa490((byte *)s_NULL_edge_in_check_concavity__0061868c);
  }
  iVar1 = *(int *)((int)this + 4);
  iVar2 = *(int *)(param_1 + 4);
  pdVar3 = (double *)**(undefined4 **)(param_1 + 0xc);
  pdVar4 = (double *)**(int **)((int)this + 0xc);
  dVar5 = -(*pdVar3 * *(double *)(iVar1 + 0x98) +
            pdVar3[1] * *(double *)(iVar1 + 0xa0) + pdVar3[2] * *(double *)(iVar1 + 0xa8) +
           *(double *)(iVar1 + 0xb0));
  dVar6 = -(*(double *)(iVar2 + 0x98) * *pdVar4 +
            *(double *)(iVar2 + 0xa0) * pdVar4[1] + *(double *)(iVar2 + 0xa8) * pdVar4[2] +
           *(double *)(iVar2 + 0xb0));
  if (dVar5 < dVar6) {
    dVar5 = dVar6;
  }
  dVar6 = *(double *)(iVar1 + 0x98) * *(double *)(iVar2 + 0x98) +
          *(double *)(iVar1 + 0xa0) * *(double *)(iVar2 + 0xa0) +
          *(double *)(iVar1 + 0xa8) * *(double *)(iVar2 + 0xa8);
  if (dVar6 <= 0.0) {
    *(double *)((int)this + 0x20) = dVar5;
    if (dVar5 <= 0.0) {
      if (dVar5 < -_DAT_007a7568) {
        return 1;
      }
      if (**(int **)((int)this + 0xc) != **(int **)(param_1 + 0xc)) {
        return 0xfffffffe;
      }
      _DAT_00000000 = 0;
      return 0xffffffff;
    }
  }
  else {
    if ((1.0 - _DAT_007a7578 <= dVar6) && (ABS(dVar5) < 0.0010000000149011613)) {
      *(undefined4 *)((int)this + 0x20) = 0;
      *(undefined4 *)((int)this + 0x24) = 0;
      return 0;
    }
    *(double *)((int)this + 0x20) = dVar5;
    if (dVar5 < 0.0) {
      return 1;
    }
  }
  return 0;
}


