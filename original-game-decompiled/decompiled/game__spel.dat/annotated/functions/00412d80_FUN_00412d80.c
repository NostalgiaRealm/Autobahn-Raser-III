
/* ==== FUN_00412d80 @ 00412d80 ==== 
 * signature: undefined __stdcall FUN_00412d80(void)
 * body: 00412d80-00412eed
 */

void FUN_00412d80(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined8 uVar5;
  int local_18;
  int local_14;
  int *local_10;
  undefined4 local_8;
  
  local_14 = 0;
  if (0 < DAT_0062d860) {
    local_10 = &DAT_005ed0b8;
    piVar4 = &DAT_006297e8;
    iVar1 = DAT_0062d860;
    do {
      iVar2 = 0;
      if (local_10[2] == 0) {
        local_18 = 0;
        if (*piVar4 < DAT_00756864) {
LAB_00412e27:
          local_18 = 1;
        }
        else if (DAT_00756864 == *piVar4) {
          iVar1 = *(int *)(DAT_00756808 * 0xf0 + 0x24 + DAT_00770c00);
          uVar5 = FUN_00412200(piVar4[-0x14],*(float *)(DAT_00795e80 + iVar1 + 0x50 + iVar1 * 0xa8),
                               local_8,*(float *)(DAT_00795e80 + iVar1 + iVar1 * 0xa8 + 0x58));
          if ((int)uVar5 == 0) goto LAB_00412e27;
        }
        if (0 < DAT_0062d860) {
          piVar3 = &DAT_00629798;
          do {
            if (iVar2 != local_14) {
              if (*piVar4 < piVar3[0x14]) {
LAB_00412eaa:
                local_18 = local_18 + 1;
              }
              else if (piVar3[0x14] == *piVar4) {
                iVar1 = *(int *)(*piVar3 * 0xf0 + 0x24 + DAT_00770c00);
                uVar5 = FUN_00412200(piVar4[-0x14],
                                     *(float *)(DAT_00795e80 + iVar1 + 0x50 + iVar1 * 0xa8),local_8,
                                     *(float *)(DAT_00795e80 + iVar1 + iVar1 * 0xa8 + 0x58));
                if ((int)uVar5 == 0) goto LAB_00412eaa;
              }
            }
            iVar2 = iVar2 + 1;
            piVar3 = piVar3 + 0xa5;
          } while (iVar2 < DAT_0062d860);
        }
        iVar1 = DAT_0062d860;
        *local_10 = local_18;
      }
      piVar4 = piVar4 + 0xa5;
      local_14 = local_14 + 1;
      local_10 = local_10 + 0x16;
    } while (local_14 < iVar1);
  }
  return;
}


