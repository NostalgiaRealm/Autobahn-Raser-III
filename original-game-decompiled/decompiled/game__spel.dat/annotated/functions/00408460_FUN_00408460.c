
/* ==== FUN_00408460 @ 00408460 ==== 
 * signature: undefined __cdecl FUN_00408460(int param_1)
 * body: 00408460-00408565
 */

void __cdecl FUN_00408460(int param_1)

{
  byte bVar1;
  undefined3 extraout_var;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  longlong lVar7;
  
  iVar4 = param_1 * 0x294;
  iVar2 = (&DAT_00629798)[param_1 * 0xa5] * 0xf0;
  iVar5 = *(int *)(&DAT_006297e4 + iVar4) * 0xf0;
  if (*(int *)(iVar2 + 0x34 + DAT_00770c00) == *(int *)(iVar5 + 0x34 + DAT_00770c00)) {
    iVar3 = DAT_00795e80 + *(int *)(iVar5 + 0x24 + DAT_00770c00) * 0xa9;
    lVar7 = FUN_00403ef0((&DAT_00629798)[param_1 * 0xa5],*(float *)(iVar3 + 0x50),
                         *(undefined4 *)(iVar3 + 0x54),*(float *)(iVar3 + 0x58));
    iVar3 = (int)lVar7;
    if (((0x200 < iVar3) && (iVar3 < 0x600)) || ((0xa00 < iVar3 && (iVar3 < 0xe00)))) {
      bVar1 = FUN_004236f0(param_1);
      *(uint *)(&DAT_006297f8 + iVar4) = CONCAT31(extraout_var,bVar1);
      FUN_00407de0(param_1);
      fVar6 = FUN_004aa1d0(0x76d660);
      *(float *)(&DAT_006297b0 + iVar4) =
           (float)(fVar6 + (float10)*(float *)(&DAT_006297b0 + iVar4));
      return;
    }
  }
  iVar2 = *(int *)(iVar2 + 0x34 + DAT_00770c00);
  iVar5 = *(int *)(iVar5 + 0x34 + DAT_00770c00);
  *(undefined4 *)(&DAT_006297f8 + iVar4) = 0;
  if (iVar5 <= iVar2) {
    FUN_00408080(param_1);
    return;
  }
  FUN_00407f20(param_1);
  return;
}


