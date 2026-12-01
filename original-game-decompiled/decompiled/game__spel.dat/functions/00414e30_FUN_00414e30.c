
/* ==== FUN_00414e30 @ 00414e30 ==== 
 * signature: undefined __cdecl FUN_00414e30(int param_1)
 * body: 00414e30-00414f85
 */

void __cdecl FUN_00414e30(int param_1)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  float10 fVar7;
  float local_8;
  
  iVar5 = param_1 * 0x38;
  iVar4 = (&DAT_0062c958)[param_1 * 0xe];
  if ((&DAT_0062c970)[param_1 * 0xe] == 0) {
    iVar3 = FUN_004646d0(0);
    fVar2 = *(float *)(&DAT_00764ce4 + iVar3 * 0x340);
    iVar3 = FUN_004646d0((&DAT_0062c970)[param_1 * 0xe]);
    FUN_00403240(iVar4,fVar2,local_8,*(float *)(&DAT_00764cec + iVar3 * 0x340));
  }
  iVar3 = *(int *)(&DAT_0062c96c + iVar5);
  bVar6 = false;
  if (iVar3 == 0) {
    if (DAT_005f945c == 0) {
      iVar3 = FUN_00448870(1);
      if (2000 < iVar3) {
        *(undefined4 *)(&DAT_0062c96c + iVar5) = 1;
      }
    }
    iVar3 = *(int *)(&DAT_0062c96c + iVar5);
    bVar6 = iVar3 == 0;
  }
  if (!bVar6 && -1 < iVar3) {
    FUN_00414710(param_1);
    pfVar1 = (float *)(iVar4 * 0xf0 + 0xc4 + DAT_00770c00);
    if (*(float *)(iVar4 * 0xf0 + 0xc4 + DAT_00770c00) < DAT_0062c8ec) {
      fVar7 = FUN_004aa1d0(0x76d660);
      *pfVar1 = (float)(fVar7 * (float10)5.0 + (float10)*pfVar1);
      return;
    }
    *pfVar1 = DAT_0062c8ec;
    return;
  }
  iVar4 = iVar4 * 0xf0;
  *(undefined4 *)(iVar4 + 0xc4 + DAT_00770c00) = 0;
  *(undefined4 *)(iVar4 + 0xbc + DAT_00770c00) = 0;
  *(undefined4 *)(iVar4 + 0xcc + DAT_00770c00) = 0;
  return;
}


