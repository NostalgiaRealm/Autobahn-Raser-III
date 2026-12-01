
/* ==== FUN_00408570 @ 00408570 ==== 
 * signature: int __cdecl FUN_00408570(int param_1)
 * body: 00408570-00408999
 */

int __cdecl FUN_00408570(int param_1)

{
  undefined4 *puVar1;
  uint *puVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int unaff_EBX;
  int iVar7;
  int unaff_EBP;
  int *piVar8;
  uint uVar9;
  int iVar10;
  longlong lVar11;
  int iStack00000014;
  
  iVar4 = FUN_0040db20(DAT_00625cec);
  if (iVar4 == -1) {
    iVar4 = FUN_0040db20(DAT_00625cf0);
    if (iVar4 == -1) {
      if (DAT_00756704 != 1) {
        iVar4 = *(int *)(DAT_00770cb0 + 0xf8 + param_1 * 0x994);
      }
      else {
        iVar4 = *(int *)(DAT_00770cb0 + 0xf4 + param_1 * 0x994);
      }
      uVar9 = (uint)(DAT_00756704 != 1);
      if (iVar4 < 3) {
        if (iVar4 == 2) {
          uVar5 = FUN_005a7c65();
          uVar5 = uVar5 & 0x80000001;
          if ((int)uVar5 < 0) {
            uVar5 = (uVar5 - 1 | 0xfffffffe) + 1;
          }
        }
        else {
          uVar5 = 0;
        }
        iVar4 = FUN_004aa7f0(param_1,uVar5,uVar9);
        puVar1 = (undefined4 *)(iVar4 * 0x50 + 8 + DAT_00770c68);
        iVar7 = DAT_00795e80 + *(int *)(DAT_00625cec * 0xf0 + 0x24 + DAT_00770c00) * 0xa9;
        *(undefined4 *)(iVar7 + 0x50) = *puVar1;
        *(undefined4 *)(iVar7 + 0x54) = puVar1[1];
        *(undefined4 *)(iVar7 + 0x58) = puVar1[2];
        *(undefined4 *)(DAT_00625cec * 0xf0 + 0x5c + DAT_00770c00) = 1;
        *(int *)(DAT_00625cec * 0xf0 + 0x34 + DAT_00770c00) = param_1;
        puVar2 = (uint *)(DAT_00625cec * 0xf0 + 0x1c + DAT_00770c00);
        *puVar2 = *puVar2 | 1;
        *(int *)(DAT_00625cec * 0xf0 + 0x3c + DAT_00770c00) = iVar4;
        FUN_0040d690(DAT_00625cec,DAT_00756808);
      }
      else {
        iVar4 = FUN_004aa7f0(param_1,0,uVar9);
        puVar1 = (undefined4 *)(iVar4 * 0x50 + 8 + DAT_00770c68);
        iVar7 = DAT_00795e80 + *(int *)(DAT_00625cec * 0xf0 + 0x24 + DAT_00770c00) * 0xa9;
        *(undefined4 *)(iVar7 + 0x50) = *puVar1;
        *(undefined4 *)(iVar7 + 0x54) = puVar1[1];
        *(undefined4 *)(iVar7 + 0x58) = puVar1[2];
        *(undefined4 *)(DAT_00625cec * 0xf0 + 0x5c + DAT_00770c00) = 1;
        *(code **)(DAT_00625cec * 0xf0 + 0x70 + DAT_00770c00) = FUN_0042d930;
        *(int *)(DAT_00625cec * 0xf0 + 0x34 + DAT_00770c00) = param_1;
        *(int *)(DAT_00625cec * 0xf0 + 0x3c + DAT_00770c00) = iVar4;
        *(uint *)(DAT_00625cec * 0xf0 + 0x1c + DAT_00770c00) =
             *(uint *)(DAT_00625cec * 0xf0 + 0x1c + DAT_00770c00) | 1;
        iVar4 = FUN_004aa7f0(param_1,2,uVar9);
        puVar1 = (undefined4 *)(iVar4 * 0x50 + 8 + DAT_00770c68);
        iVar7 = DAT_00795e80 + *(int *)(DAT_00625cf0 * 0xf0 + 0x24 + DAT_00770c00) * 0xa9;
        *(undefined4 *)(iVar7 + 0x50) = *puVar1;
        *(undefined4 *)(iVar7 + 0x54) = puVar1[1];
        *(undefined4 *)(iVar7 + 0x58) = puVar1[2];
        *(undefined4 *)(DAT_00625cf0 * 0xf0 + 0x5c + DAT_00770c00) = 1;
        *(int *)(DAT_00625cf0 * 0xf0 + 0x34 + DAT_00770c00) = param_1;
        *(code **)(DAT_00625cf0 * 0xf0 + 0x70 + DAT_00770c00) = FUN_0042d930;
        *(int *)(DAT_00625cf0 * 0xf0 + 0x3c + DAT_00770c00) = iVar4;
        *(uint *)(DAT_00625cf0 * 0xf0 + 0x1c + DAT_00770c00) =
             *(uint *)(DAT_00625cf0 * 0xf0 + 0x1c + DAT_00770c00) | 1;
        FUN_0040d690(DAT_00625cec,DAT_00756808);
        FUN_0040d690(DAT_00625cf0,DAT_00756808);
        unaff_EBX = -1;
        unaff_EBP = DAT_00756808;
      }
      FUN_0041bf50(&DAT_0062dec8,4,unaff_EBP,unaff_EBX);
      iStack00000014 = 0;
      piVar8 = &DAT_00625cec;
      iVar7 = DAT_00770c68;
      iVar10 = DAT_00770c00;
      do {
        iVar4 = iStack00000014;
        if (*(int *)(iStack00000014 + 0x5c + iVar10) == 1) {
          iVar6 = *(int *)(*piVar8 * 0xf0 + 0x3c + iVar10) * 0x50;
          iVar4 = *(int *)(iVar6 + 0x14 + iVar7);
          if ((iVar4 != -1) || (iVar4 = *(int *)(iVar6 + iVar7 + 0x20), iVar4 != -1)) {
            pfVar3 = (float *)(iVar4 * 0x50 + 8 + iVar7);
            lVar11 = FUN_00403ef0(*piVar8,*pfVar3,pfVar3[1],pfVar3[2]);
            iVar4 = (int)lVar11;
            iVar7 = DAT_00770c68;
            iVar10 = DAT_00770c00;
          }
        }
        piVar8 = piVar8 + 1;
        iStack00000014 = iStack00000014 + 0xf0;
      } while ((int)piVar8 < 0x625cf4);
    }
  }
  return iVar4;
}


