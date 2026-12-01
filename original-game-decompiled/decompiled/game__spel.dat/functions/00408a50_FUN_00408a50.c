
/* ==== FUN_00408a50 @ 00408a50 ==== 
 * signature: undefined __cdecl FUN_00408a50(int param_1)
 * body: 00408a50-00408b9b
 */

/* WARNING: Removing unreachable block (ram,0x00408aae) */

void __cdecl FUN_00408a50(int param_1)

{
  float *this;
  void *pvVar1;
  byte bVar2;
  int iVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  
  iVar5 = param_1 * 0x294;
  pvVar1 = (void *)(&DAT_00629798)[param_1 * 0xa5];
  iVar6 = *(int *)(&DAT_006297e4 + iVar5) * 0xf0;
  iVar4 = (int)pvVar1 * 0xf0;
  iVar3 = FUN_00407d70(*(int *)(iVar4 + 0x34 + DAT_00770c00),*(int *)(iVar6 + 0x34 + DAT_00770c00));
  iVar4 = FUN_00422c90(*(int *)(iVar4 + 0x34 + DAT_00770c00),*(int *)(iVar4 + 0x3c + DAT_00770c00));
  iVar6 = FUN_00422c90(*(int *)(iVar6 + 0x34 + DAT_00770c00),*(int *)(iVar6 + 0x3c + DAT_00770c00));
  if ((iVar4 == iVar6) || ((&DAT_00629844)[iVar5] == '\x01')) {
    if ((iVar3 == 2) || ((&DAT_00629844)[iVar5] == '\x01')) {
      this = (float *)(&DAT_0062982c + iVar5);
      FUN_00403090(this,1);
      FUN_00402e30(this,-100.0);
      FUN_00427ca0(pvVar1,this);
      fVar7 = FUN_004aa1d0(0x76d660);
      *(float *)(&DAT_006297b0 + iVar5) =
           (float)(fVar7 + (float10)*(float *)(&DAT_006297b0 + iVar5));
      return;
    }
  }
  else if (iVar3 == 2) {
    bVar2 = FUN_004236f0(param_1);
    *(uint *)(&DAT_006297f8 + iVar5) = CONCAT31(extraout_var,bVar2);
    FUN_00407de0(param_1);
    return;
  }
  bVar2 = FUN_004236f0(param_1);
  *(uint *)(&DAT_006297f8 + iVar5) = CONCAT31(extraout_var_00,bVar2);
  FUN_00408080(param_1);
  return;
}


