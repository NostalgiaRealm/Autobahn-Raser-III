
/* ==== FUN_0041a3e0 @ 0041a3e0 ==== 
 * signature: undefined __cdecl FUN_0041a3e0(float param_1)
 * body: 0041a3e0-0041a5fb
 */

void __cdecl FUN_0041a3e0(float param_1)

{
  double dVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  
  fVar2 = param_1;
  iVar7 = (int)param_1 * 0x294;
  iVar6 = (&DAT_00629798)[(int)param_1 * 0xa5];
  param_1 = (float)(((&DAT_006297e8)[(int)param_1 * 0xa5] * 100) / (DAT_00770cb4 * DAT_007566ac)) *
            0.1;
  if (0.0 <= param_1) {
    if (9.5 < param_1) {
      param_1 = 9.5;
    }
  }
  else {
    param_1 = 0.0;
  }
  FUN_005a8097((double)param_1);
  lVar8 = __ftol();
  iVar5 = *(int *)(&DAT_006297bc + ((int)lVar8 + (int)fVar2 * 0xa5) * 4);
  dVar1 = (double)(param_1 + param_1);
  FUN_005a8097(dVar1);
  lVar8 = __ftol();
  if ((&DAT_0062da60)[(int)lVar8 + (&DAT_005ed0b0)[(int)fVar2 * 0x16] * 0x14] == -1) {
    FUN_005a8097(dVar1);
    lVar8 = __ftol();
    (&DAT_0062da60)[(int)lVar8 + (&DAT_005ed0b0)[(int)fVar2 * 0x16] * 0x14] =
         (&DAT_005ed0b8)[(int)fVar2 * 0x16];
    iVar3 = FUN_00427070(&DAT_0062e210,iVar6);
    uVar4 = FUN_00425410(iVar3);
    FUN_005a8097(dVar1);
    lVar8 = __ftol();
    (&DAT_0062dc90)[(int)lVar8 + (&DAT_005ed0b0)[(int)fVar2 * 0x16] * 0x14] = uVar4;
  }
  if (iVar5 != -1) {
    iVar3 = (&DAT_005ed0b8)[(int)fVar2 * 0x16];
    if (iVar5 < iVar3) {
      if (*(int *)(&DAT_006297b8 + iVar7) == 1) {
        return;
      }
      *(undefined4 *)(&DAT_006297b8 + iVar7) = 1;
      return;
    }
    if (iVar3 < iVar5) {
      if (*(int *)(&DAT_006297b8 + iVar7) == 2) {
        return;
      }
      *(undefined4 *)(&DAT_006297b8 + iVar7) = 2;
      return;
    }
    if (*(int *)(&DAT_006297b8 + iVar7) == 1) {
      if (iVar3 == DAT_0062d860) {
        return;
      }
      iVar5 = FUN_0041a360(iVar3 + 1);
      iVar6 = FUN_00407d70(*(int *)(iVar6 * 0xf0 + 0x34 + DAT_00770c00),
                           *(int *)(iVar5 * 0xf0 + 0x34 + DAT_00770c00));
      if (ABS((double)iVar6) < 5.0) {
        return;
      }
    }
  }
  *(undefined4 *)(&DAT_006297b8 + iVar7) = 0;
  return;
}


