
/* ==== FUN_00408370 @ 00408370 ==== 
 * signature: undefined __cdecl FUN_00408370(int param_1)
 * body: 00408370-004083b0
 */

void __cdecl FUN_00408370(int param_1)

{
  byte bVar1;
  undefined3 extraout_var;
  int iVar2;
  float10 fVar3;
  
  iVar2 = param_1 * 0x294;
  bVar1 = FUN_004236f0(param_1);
  *(uint *)(&DAT_006297f8 + iVar2) = CONCAT31(extraout_var,bVar1);
  FUN_00407de0(param_1);
  fVar3 = FUN_004aa1d0(0x76d660);
  *(float *)(&DAT_006297b0 + iVar2) = (float)(fVar3 + (float10)*(float *)(&DAT_006297b0 + iVar2));
  return;
}


