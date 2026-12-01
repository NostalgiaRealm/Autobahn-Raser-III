
/* ==== FUN_00415710 @ 00415710 ==== 
 * signature: undefined __cdecl FUN_00415710(int param_1)
 * body: 00415710-004158f1
 */

void __cdecl FUN_00415710(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  
  iVar4 = (&DAT_0062c958)[param_1 * 0xe];
  if ((0 < DAT_0076ceb8) &&
     (iVar1 = FUN_004646d0((&DAT_0062c970)[param_1 * 0xe]), (&DAT_00764cc0)[iVar1 * 0xd0] == 10)) {
    uVar2 = FUN_00407d70(*(int *)(iVar4 * 0xf0 + 0x34 + DAT_00770c00),
                         *(int *)(DAT_00756808 * 0xf0 + 0x34 + DAT_00770c00));
    if (DAT_00756660 + -1 < (int)((uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f))) {
      *(undefined4 *)(iVar4 * 0xf0 + 0x5c + DAT_00770c00) = 0;
      FUN_004140d0(iVar4);
      return;
    }
  }
  iVar1 = iVar4 * 0xf0;
  if (*(int *)(iVar1 + 100 + DAT_00770c00) != 1) {
    iVar5 = *(int *)(iVar1 + 0x34 + DAT_00770c00);
    iVar6 = DAT_00770c00;
    if (iVar5 != (&DAT_0062c964)[param_1 * 0xe]) {
      (&DAT_0062c964)[param_1 * 0xe] = iVar5;
      uVar2 = FUN_00415470(param_1);
      if ((char)uVar2 == '\x01') {
        return;
      }
      iVar5 = 0;
      iVar6 = DAT_00770c00;
      do {
        uVar3 = *(undefined4 *)
                 (DAT_00770cb0 + 0xfc + (iVar5 + *(int *)(iVar1 + 0x34 + iVar6) * 0x265) * 4);
        switch(uVar3) {
        case 4:
        case 5:
        case 6:
        case 8:
          fVar7 = FUN_00413eb0(uVar3,(byte)(&DAT_0062c968)[param_1 * 0xe]);
          *(float *)(&DAT_0062c97c + param_1 * 0x38) = (float)fVar7;
          iVar6 = DAT_00770c00;
          break;
        case 0x2c:
          (&DAT_0062c95c)[param_1 * 0xe] = 2;
          return;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < 2);
    }
    if (((*(int *)(*(int *)(iVar1 + 0x3c + iVar6) * 0x50 + 4 + DAT_00770c68) == 10) &&
        (DAT_005f945c == 0)) && (((&DAT_0062c968)[param_1 * 0xe] & 0x800) == 0)) {
      (&DAT_0062c95c)[param_1 * 0xe] = 1;
      return;
    }
    if (((&DAT_0062c968)[param_1 * 0xe] & 0x20) == 0) {
      iVar1 = (-(uint)(((&DAT_0062c968)[param_1 * 0xe] & 0x80) != 0) & 0xfffffffe) + 5;
    }
    else {
      iVar1 = 10;
    }
    uVar3 = FUN_00423140(iVar4,iVar1);
    if ((char)uVar3 != '\0') {
      iVar4 = FUN_00415680((&DAT_0062c958)[param_1 * 0xe],'\x01');
      (&DAT_0062c95c)[param_1 * 0xe] = iVar4;
    }
  }
  return;
}


