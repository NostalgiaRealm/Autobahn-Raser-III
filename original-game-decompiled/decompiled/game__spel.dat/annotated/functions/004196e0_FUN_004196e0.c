
/* ==== FUN_004196e0 @ 004196e0 ==== 
 * signature: undefined4 __cdecl FUN_004196e0(float param_1)
 * body: 004196e0-00419987
 */

undefined4 __cdecl FUN_004196e0(float param_1)

{
  undefined4 *puVar1;
  int iVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  undefined4 *puVar5;
  int *piVar6;
  float *pfVar7;
  float10 fVar8;
  
  if (DAT_0062dec0 == '\0') {
    if (DAT_0062dec2 == '\0') {
      iVar2 = FUN_004dd120(0x7a);
      if ((iVar2 != 0) && (DAT_00756700 == 1)) {
        DAT_0062dec0 = '\x01';
      }
      if (DAT_0062dec1 == '\x01') {
        DAT_0062dec2 = '\x01';
LAB_00419745:
        puVar5 = &DAT_0062d978;
        piVar6 = &DAT_00629798;
        do {
          if (*piVar6 != -1) {
            iVar2 = *piVar6 * 0xf0;
            puVar1 = (undefined4 *)(iVar2 + 0xbc + DAT_00770c00);
            *puVar5 = *puVar1;
            puVar5[1] = puVar1[1];
            puVar5[2] = puVar1[2];
            *puVar1 = 0;
            *(undefined4 *)(iVar2 + 0xc0 + DAT_00770c00) = 0;
            *(undefined4 *)(iVar2 + 0xc4 + DAT_00770c00) = 0;
            *(undefined4 *)(iVar2 + 200 + DAT_00770c00) = 0;
            *(undefined4 *)(iVar2 + 0xcc + DAT_00770c00) = 0;
            *(undefined4 *)(iVar2 + 0xd0 + DAT_00770c00) = 0;
          }
          piVar6 = piVar6 + 0xa5;
          puVar5 = puVar5 + 3;
        } while ((int)piVar6 < 0x62c894);
      }
      else if ((DAT_0062dec2 == '\x01') || (DAT_0062dec0 == '\x01')) goto LAB_00419745;
      iVar2 = FUN_004dd120(0x7a);
      while (iVar2 != 0) {
        iVar2 = FUN_004dd120(0x7a);
      }
      goto LAB_004197f6;
    }
LAB_004197ff:
    if (DAT_0062dec2 != '\x01') goto LAB_004198ba;
  }
  else {
LAB_004197f6:
    if (DAT_0062dec0 != '\x01') goto LAB_004197ff;
  }
  iVar2 = FUN_004dd120(0x7a);
  if ((iVar2 != 0) && (DAT_00756700 == 1)) {
    DAT_0062dec0 = '\0';
  }
  if (DAT_0062dec1 == '\0') {
    DAT_0062dec2 = '\0';
  }
  if (((DAT_0062dec0 == '\0') && (DAT_0062dec2 == '\0')) && (iVar2 = 0, 0 < DAT_0062d860)) {
    puVar5 = &DAT_0062d978;
    piVar6 = &DAT_00629798;
    do {
      if (*piVar6 != -1) {
        puVar1 = (undefined4 *)(*piVar6 * 0xf0 + 0xbc + DAT_00770c00);
        *puVar1 = *puVar5;
        puVar1[1] = puVar5[1];
        puVar1[2] = puVar5[2];
      }
      iVar2 = iVar2 + 1;
      piVar6 = piVar6 + 0xa5;
      puVar5 = puVar5 + 3;
    } while (iVar2 < DAT_0062d860);
  }
  iVar2 = FUN_004dd120(0x7a);
  while (iVar2 != 0) {
    iVar2 = FUN_004dd120(0x7a);
  }
LAB_004198ba:
  fVar3 = (float)FUN_0040db20((int)param_1);
  if (fVar3 != -NAN) {
    uVar4 = FUN_00419530((int)param_1);
    if ((char)uVar4 == '\x01') {
      pfVar7 = (float *)(&DAT_00629860 + (int)fVar3 * 0x294);
      fVar8 = FUN_004aa1d0(0x76d660);
      *pfVar7 = (float)(fVar8 + (float10)*pfVar7);
    }
    else {
      pfVar7 = (float *)(&DAT_00629860 + (int)fVar3 * 0x294);
      *pfVar7 = 0.0;
    }
    if (0.25 < *pfVar7) {
      FUN_004d9360((byte *)s_A_racer_has_been_corrected__005e9a20);
      FUN_0040e5f0((int)param_1,*(undefined4 **)((int)param_1 * 0xf0 + 0x34 + DAT_00770c00),'\0');
    }
    if ((DAT_0062dec0 == '\0') && (DAT_0062dec2 == '\0')) {
      FUN_0040d4e0((int)fVar3);
      FUN_00412640(extraout_ECX,(int)fVar3);
    }
    IsRacerBraking((int)fVar3);
    FUN_00435860((int)param_1);
    FUN_0041a3e0(fVar3);
  }
  return 1;
}


