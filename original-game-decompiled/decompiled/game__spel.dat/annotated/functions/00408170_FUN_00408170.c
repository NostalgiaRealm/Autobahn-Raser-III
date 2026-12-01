
/* ==== FUN_00408170 @ 00408170 ==== 
 * signature: undefined __cdecl FUN_00408170(int param_1)
 * body: 00408170-0040822e
 */

void __cdecl FUN_00408170(int param_1)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar5;
  float10 fVar6;
  
  iVar5 = param_1 * 0x294;
  iVar4 = *(int *)((&DAT_00629798)[param_1 * 0xa5] * 0xf0 + 0x34 + DAT_00770c00);
  iVar1 = *(int *)(*(int *)(&DAT_006297e4 + iVar5) * 0xf0 + 0x34 + DAT_00770c00);
  iVar3 = FUN_00407d70(iVar4,iVar1);
  if (iVar3 < 1) {
    *(undefined4 *)(&DAT_006297f8 + iVar5) = 0;
    FUN_00407f20(param_1);
    return;
  }
  iVar4 = FUN_00407d70(iVar4,iVar1);
  if (1 < iVar4) {
    bVar2 = FUN_004236f0(param_1);
    *(uint *)(&DAT_006297f8 + iVar5) = CONCAT31(extraout_var,bVar2);
    FUN_00408080(param_1);
    return;
  }
  bVar2 = FUN_004236f0(param_1);
  *(uint *)(&DAT_006297f8 + iVar5) = CONCAT31(extraout_var_00,bVar2);
  FUN_00407de0(param_1);
  fVar6 = FUN_004aa1d0(0x76d660);
  *(float *)(&DAT_006297b0 + iVar5) = (float)(fVar6 + (float10)*(float *)(&DAT_006297b0 + iVar5));
  return;
}


