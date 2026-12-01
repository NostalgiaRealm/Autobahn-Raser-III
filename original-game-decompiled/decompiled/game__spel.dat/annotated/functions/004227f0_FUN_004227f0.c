
/* ==== FUN_004227f0 @ 004227f0 ==== 
 * signature: int __cdecl FUN_004227f0(int param_1, int param_2, undefined4 param_3)
 * body: 004227f0-00422b6f
 */

int __cdecl FUN_004227f0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  int *piVar5;
  int iVar6;
  
  iVar3 = (&DAT_0062e0ec)[param_1 * 6];
  if ((iVar3 == 1) && ((&DAT_0062e0e8)[param_1 * 6] == 1)) {
    switch(param_3) {
    case 0:
      return *(int *)(param_2 * 0x50 + 0x18 + DAT_00770c68);
    case 1:
switchD_0042281d_caseD_1:
      return *(int *)(param_2 * 0x50 + 0x14 + DAT_00770c68);
    case 2:
switchD_0042281d_caseD_2:
      return *(int *)(param_2 * 0x50 + 0x1c + DAT_00770c68);
    case 3:
      goto switchD_0042281d_caseD_3;
    default:
      return -1;
    }
  }
  if ((iVar3 == -1) && ((&DAT_0062e0e8)[param_1 * 6] == -1)) {
    uVar2 = FUN_004aae90((&DAT_0062e0dc)[param_1 * 6] + 1);
    switch(param_3) {
    case 0:
      iVar6 = 0;
      iVar3 = *(int *)(DAT_00770cb0 + 0xf4 + uVar2 * 0x994);
      if (iVar3 < 1) {
        return -1;
      }
      piVar5 = (int *)(DAT_00770cb0 + uVar2 * 0x994 + 0x134);
      do {
        iVar1 = *(int *)(*piVar5 * 0x50 + 0x18 + DAT_00770c68);
        if (iVar1 == param_2) {
          return iVar1;
        }
        iVar6 = iVar6 + 1;
        piVar5 = piVar5 + 1;
      } while (iVar6 < iVar3);
      return -1;
    case 1:
switchD_00422870_caseD_1:
      return *(int *)(param_2 * 0x50 + 0x20 + DAT_00770c68);
    case 2:
      if ((*(byte *)(param_2 * 0x50 + DAT_00770c68) & 8) == 0) {
        iVar6 = 0;
        iVar3 = *(int *)(DAT_00770cb0 + 0xf4 + uVar2 * 0x994);
        if (0 < iVar3) {
          piVar5 = (int *)(DAT_00770cb0 + uVar2 * 0x994 + 0x134);
          do {
            iVar1 = *(int *)(*piVar5 * 0x50 + 0x1c + DAT_00770c68);
            if (iVar1 == param_2) {
              return iVar1;
            }
            iVar6 = iVar6 + 1;
            piVar5 = piVar5 + 1;
          } while (iVar6 < iVar3);
        }
        return -1;
      }
      FUN_004dc330(0,10,0x32,(byte *)s__d__SIDESWITCH_FROM_LEFT_SIDE_BA_005eb2a8);
      iVar3 = (&DAT_0062e0dc)[param_1 * 6];
      iVar6 = 1;
LAB_00422a47:
      iVar3 = FUN_004221d0(param_2,iVar6,iVar3,10);
      return *(int *)(iVar3 * 0x50 + 0x14 + DAT_00770c68);
    case 3:
switchD_00422870_caseD_3:
      return *(int *)(param_2 * 0x50 + 0x14 + DAT_00770c68);
    }
  }
  else if ((iVar3 == 1) && ((&DAT_0062e0e8)[param_1 * 6] == -1)) {
    uVar2 = FUN_004aae90((&DAT_0062e0dc)[param_1 * 6] - 1);
    switch(param_3) {
    case 0:
      iVar6 = 0;
      iVar3 = *(int *)(DAT_00770cb0 + 0xf8 + uVar2 * 0x994);
      if (iVar3 < 1) {
        return -1;
      }
      piVar5 = (int *)(DAT_00770cb0 + uVar2 * 0x994 + 0x164);
      do {
        iVar1 = *(int *)(*piVar5 * 0x50 + 0x18 + DAT_00770c68);
        if (iVar1 == param_2) {
          return iVar1;
        }
        iVar6 = iVar6 + 1;
        piVar5 = piVar5 + 1;
      } while (iVar6 < iVar3);
      return -1;
    case 1:
      goto switchD_00422870_caseD_1;
    case 2:
      if ((*(byte *)(param_2 * 0x50 + DAT_00770c68) & 8) == 0) {
        iVar6 = 0;
        iVar3 = *(int *)(DAT_00770cb0 + 0xf8 + uVar2 * 0x994);
        if (iVar3 < 1) {
          return -1;
        }
        piVar5 = (int *)(DAT_00770cb0 + uVar2 * 0x994 + 0x164);
        do {
          iVar1 = *(int *)(*piVar5 * 0x50 + 0x1c + DAT_00770c68);
          if (iVar1 == param_2) {
            return iVar1;
          }
          iVar6 = iVar6 + 1;
          piVar5 = piVar5 + 1;
        } while (iVar6 < iVar3);
        return -1;
      }
      FUN_004dc330(0,10,0x32,(byte *)s__d__SIDESWITCH_FROM_RIGHT_SIDE_B_005eb2e8);
      iVar3 = (&DAT_0062e0dc)[param_1 * 6];
      iVar6 = 0;
      goto LAB_00422a47;
    case 3:
      goto switchD_00422870_caseD_3;
    }
  }
  else if ((iVar3 == -1) && ((&DAT_0062e0e8)[param_1 * 6] == 1)) {
    switch(param_3) {
    case 0:
      pbVar4 = (byte *)(param_2 * 0x50 + DAT_00770c68);
      if ((*pbVar4 & 8) == 0) {
        return *(int *)(pbVar4 + 0x18);
      }
      FUN_004dc330(0,10,0x32,(byte *)s__d__SIDESWITCH_FROM_RIGHT_SIDE_F_005eb328);
      param_2 = FUN_004221d0(param_2,1,(&DAT_0062e0dc)[param_1 * 6],10);
      break;
    case 1:
      goto switchD_0042281d_caseD_1;
    case 2:
      goto switchD_0042281d_caseD_2;
    case 3:
switchD_0042281d_caseD_3:
      break;
    default:
      goto switchD_00422870_default;
    }
    return *(int *)(param_2 * 0x50 + 0x20 + DAT_00770c68);
  }
switchD_00422870_default:
  return -1;
}


