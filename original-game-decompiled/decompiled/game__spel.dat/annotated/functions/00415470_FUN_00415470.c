
/* ==== FUN_00415470 @ 00415470 ==== 
 * signature: uint __cdecl FUN_00415470(int param_1)
 * body: 00415470-00415673
 */

uint __cdecl FUN_00415470(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  iVar4 = 0;
  iVar5 = param_1 * 0x38;
  iVar1 = (&DAT_0062c958)[param_1 * 0xe];
  if (0 < (int)DAT_0076ceb8) {
    piVar6 = &DAT_00764cb8;
    do {
      if (piVar6[2] == 0xb) {
        iVar2 = FUN_004152c0(iVar4);
        if ((((iVar2 == 0) && (*(int *)(&DAT_0062c974 + iVar5) == 0)) && (*piVar6 != 0)) &&
           ((piVar6[0xce] == 0 && (*piVar6 == (&DAT_0062c964)[param_1 * 0xe])))) {
          uVar3 = FUN_005a7c65();
          if ((int)uVar3 % 100 < 0x32) {
            (&DAT_0062c95c)[param_1 * 0xe] = 6;
            (&DAT_0062c970)[param_1 * 0xe] = iVar4;
            *(undefined4 *)(&DAT_0062c96c + iVar5) = 0;
            (&DAT_00764ff0)[iVar4 * 0xd0] = 1;
            return CONCAT31((int3)((uint)(iVar4 * 0x340) >> 8),1);
          }
        }
        if (piVar6[2] == 0xb) {
          iVar2 = FUN_004152c0(iVar4);
          if (((iVar2 == 1) && (*(int *)(&DAT_0062c974 + iVar5) == 1)) &&
             ((*piVar6 != 0 && ((piVar6[0xce] == 0 && (*piVar6 == (&DAT_0062c964)[param_1 * 0xe]))))
             )) {
            uVar3 = FUN_005a7c65();
            if ((int)uVar3 % 100 < 0x32) {
              (&DAT_0062c95c)[param_1 * 0xe] = 6;
              (&DAT_0062c970)[param_1 * 0xe] = iVar4;
              *(undefined4 *)(&DAT_0062c96c + iVar5) = 0;
              (&DAT_00764ff0)[iVar4 * 0xd0] = 1;
              return CONCAT31((int3)((uint)((int)uVar3 / 100) >> 8),1);
            }
          }
        }
      }
      if (piVar6[2] == 0xc) {
        iVar2 = FUN_004152c0(iVar4);
        if ((((iVar2 == 0) && (*(int *)(&DAT_0062c974 + iVar5) == 0)) &&
            (iVar2 = *piVar6, iVar2 != 0)) &&
           ((iVar2 == (&DAT_0062c964)[param_1 * 0xe] ||
            (iVar2 == *(int *)(iVar1 * 0xf0 + 0x34 + DAT_00770c00))))) {
LAB_00415653:
          (&DAT_0062c95c)[param_1 * 0xe] = 6;
          (&DAT_0062c970)[param_1 * 0xe] = iVar4;
          *(undefined4 *)(&DAT_0062c96c + iVar5) = 0;
          return CONCAT31((int3)((uint)iVar2 >> 8),1);
        }
        if (piVar6[2] == 0xc) {
          iVar2 = FUN_004152c0(iVar4);
          if (((iVar2 == 1) && (*(int *)(&DAT_0062c974 + iVar5) == 1)) &&
             ((iVar2 = *piVar6, iVar2 != 0 &&
              ((iVar2 == (&DAT_0062c964)[param_1 * 0xe] ||
               (iVar2 == *(int *)(iVar1 * 0xf0 + 0x34 + DAT_00770c00))))))) goto LAB_00415653;
        }
      }
      iVar4 = iVar4 + 1;
      piVar6 = piVar6 + 0xd0;
    } while (iVar4 < (int)DAT_0076ceb8);
  }
  return DAT_0076ceb8 & 0xffffff00;
}


