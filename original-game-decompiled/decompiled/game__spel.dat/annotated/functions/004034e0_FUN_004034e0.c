
/* ==== FUN_004034e0 @ 004034e0 ==== 
 * signature: float10 __cdecl FUN_004034e0(int param_1)
 * body: 004034e0-0040379a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __cdecl FUN_004034e0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  float10 fVar6;
  longlong lVar7;
  float local_10 [4];
  
  iVar3 = DAT_00756708;
  local_10[0] = DAT_0062c904;
  local_10[1] = (float)DAT_0062c908;
  local_10[2] = (float)DAT_0062c8fc;
  local_10[3] = (float)DAT_0062c900;
  if ((5 < param_1) && (param_1 < 0x13)) goto LAB_00403758;
  if (DAT_00756708 == 0) {
    lVar7 = __ftol();
    iVar1 = (int)lVar7;
LAB_0040354e:
    if ((_DAT_0062c918 < *(float *)(DAT_00756808 * 0xf0 + 0xc4 + DAT_00770c00)) &&
       (iVar2 = FUN_00407d70(*(int *)((&DAT_00629798)[param_1 * 0xa5] * 0xf0 + 0x34 + DAT_00770c00),
                             *(int *)(DAT_00756808 * 0xf0 + DAT_00770c00 + 0x34)),
       iVar3 = DAT_00756708, _DAT_0062c914 < (float)iVar2)) {
      fVar6 = (float10)*(float *)(DAT_00756808 * 0xf0 + 0xc4 + DAT_00770c00) -
              (float10)local_10[DAT_00756708];
LAB_00403671:
      if ((float10)10.0 <= fVar6) {
        return fVar6;
      }
      return (float10)10.0;
    }
    if ((iVar3 != 2) &&
       ((_DAT_0062c918 < *(float *)(DAT_00756808 * 0xf0 + 0xc4 + DAT_00770c00) &&
        (iVar3 = FUN_00407d70(*(int *)((&DAT_00629798)[param_1 * 0xa5] * 0xf0 + 0x34 + DAT_00770c00)
                              ,*(int *)(DAT_00756808 * 0xf0 + DAT_00770c00 + 0x34)), iVar1 < iVar3))
       )) {
      fVar6 = (float10)*(float *)(DAT_00756808 * 0xf0 + 0xc4 + DAT_00770c00) -
              (float10)local_10[DAT_00756708 + 2];
      goto LAB_00403671;
    }
  }
  else {
    lVar7 = __ftol();
    iVar1 = (int)lVar7;
    if (iVar3 != 2) goto LAB_0040354e;
  }
  if (((int)(&DAT_005ed0b8)[param_1 * 0x16] < DAT_00756854) && (iVar3 = 0, 0 < DAT_0062d860)) {
    piVar5 = &DAT_005ed0b8;
    piVar4 = &DAT_00629798;
    iVar1 = DAT_00770c00;
    do {
      if (*piVar5 == (&DAT_005ed0b8)[param_1 * 0x16] + 1) {
        if (*(float *)(*piVar4 * 0xf0 + 0xc4 + iVar1) < 20.0) break;
        iVar2 = FUN_004aaeb0(*(int *)((&DAT_00629798)[param_1 * 0xa5] * 0xf0 + 0x34 + iVar1),
                             *(int *)(*piVar4 * 0xf0 + iVar1 + 0x34));
        iVar1 = DAT_00770c00;
        if ((int)(&DAT_0062d960)[*piVar5] < iVar2) {
          return (float10)*(float *)((&DAT_00629798)[iVar3 * 0xa5] * 0xf0 + 0xc4 + DAT_00770c00) -
                 (float10)5.0;
        }
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 0xa5;
      piVar5 = piVar5 + 0x16;
    } while (iVar3 < DAT_0062d860);
  }
LAB_00403758:
  return (float10)3.4028235e+38;
}


