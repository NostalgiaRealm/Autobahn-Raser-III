
/* ==== FUN_004c20d4 @ 004c20d4 ==== 
 * signature: undefined FUN_004c20d4(void)
 * body: 004c20d4-004c20d7
 */

/* WARNING: Removing unreachable block (ram,0x004c2261) */

void FUN_004c20d4(byte *param_1,byte *param_2,undefined4 param_3)

{
  ulonglong uVar1;
  uint uVar2;
  byte *pbVar3;
  undefined *extraout_ECX;
  undefined *puVar4;
  undefined *extraout_ECX_00;
  char cVar5;
  char extraout_DL;
  int iVar6;
  int extraout_EDX;
  uint extraout_EDX_00;
  int extraout_EDX_01;
  uint extraout_EDX_02;
  undefined4 *in_FS_OFFSET;
  bool bVar7;
  undefined4 uStack_144;
  code *pcStack_140;
  code *pcStack_13c;
  byte abStack_134 [256];
  byte abStack_34 [4];
  int iStack_30;
  int iStack_2c;
  int *piStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  int iStack_18;
  uint uStack_14;
  undefined4 uStack_10;
  byte *pbStack_c;
  byte *pbStack_8;
  
  *param_1 = *param_1 + (char)param_1;
  *param_1 = *param_1 + (char)param_1;
  pcStack_13c = (code *)&stack0xfffffffc;
  iStack_2c = 0;
  pcStack_140 = thunk_FUN_0040391c;
  uStack_144 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_144;
  uStack_1c = 0;
  uStack_10 = param_3;
  pbStack_c = param_2;
  pbStack_8 = param_1;
  piStack_28 = (int *)FUN_0040318c((int *)&DAT_00410a54,'\x01',param_3);
  FUN_00412a44((int)piStack_28,0x169);
  uStack_14 = 1;
  iVar6 = iStack_18;
  do {
    iStack_18 = iVar6;
    uVar2 = uStack_14;
    if (0xff < uStack_14) {
      uVar2 = thunk_FUN_00402868(uStack_14);
    }
    uStack_20 = (uint)pbStack_8[uVar2];
    iStack_18 = 7;
    do {
      uStack_24 = 1 << ((byte)iStack_18 & 0x1f);
      uVar2 = uStack_20 & uStack_24;
      if (uVar2 == uStack_24) {
        uVar2 = FUN_00412ae8((int)piStack_28,uStack_1c,'\x01');
      }
      bVar7 = SCARRY4(uStack_1c,1);
      uStack_1c = uStack_1c + 1;
      if (bVar7) {
        thunk_FUN_00402868(uVar2);
      }
      iStack_18 = iStack_18 + -1;
    } while (iStack_18 != -1);
    uStack_14 = uStack_14 + 1;
    iVar6 = 0xffffffff;
  } while (uStack_14 != 0x2e);
  FUN_00403ed8(&iStack_2c);
  uStack_1c = 0;
  uStack_24 = 0x3c;
  FUN_00402d1c(pbStack_c,(byte *)FUN_004c230c,(byte)uStack_10);
  if (0 < (int)uStack_24) {
    iStack_30 = uStack_24;
    uStack_14 = 1;
    do {
      uStack_20 = 0;
      iStack_18 = 5;
      do {
        uVar2 = FUN_00412b14((int)piStack_28,uStack_1c);
        if ((char)uVar2 != '\0') {
          uVar2 = 1 << ((byte)iStack_18 & 0x1f);
          uStack_20 = uStack_20 | uVar2;
        }
        bVar7 = SCARRY4(uStack_1c,1);
        uStack_1c = uStack_1c + 1;
        if (bVar7) {
          thunk_FUN_00402868(uVar2);
        }
        iStack_18 = iStack_18 + -1;
      } while (iStack_18 != -1);
      pbVar3 = abStack_34;
      iVar6 = uStack_20 + 1;
      if (SCARRY4(uStack_20,1)) {
        pbVar3 = (byte *)thunk_FUN_00402868((uint)pbVar3);
        iVar6 = extraout_EDX;
      }
      uVar2 = iVar6 - 1;
      puVar4 = PTR_s_________________0123456789__<_>__00522b2c;
      if (*(uint *)(PTR_s_________________0123456789__<_>__00522b2c + -4) <= uVar2) {
        pbVar3 = (byte *)thunk_FUN_00402868((uint)pbVar3);
        puVar4 = extraout_ECX;
        uVar2 = extraout_EDX_00;
      }
      pbVar3[1] = puVar4[uVar2];
      *pbVar3 = 1;
      FUN_00402cd0(pbStack_c,abStack_34,(byte)uStack_10);
      uStack_14 = uStack_14 + 1;
      iStack_30 = iStack_30 + -1;
    } while (iStack_30 != 0);
  }
  if (*pbStack_8 == 0x2d) {
    FUN_00402c20(pbStack_c,0x3c);
  }
  else {
    uVar1 = (ulonglong)((uint)*pbStack_8 * 4) / 3;
    uVar2 = (uint)uVar1;
    cVar5 = (char)uVar1 + '\x01';
    if (SCARRY4(uVar2,1)) {
      thunk_FUN_00402868(uVar2);
      cVar5 = extraout_DL;
    }
    FUN_00402c20(pbStack_c,cVar5);
  }
  pbVar3 = abStack_34;
  iVar6 = *pbStack_8 + 1;
  if (SCARRY4((uint)*pbStack_8,1)) {
    pbVar3 = (byte *)thunk_FUN_00402868((uint)pbVar3);
    iVar6 = extraout_EDX_01;
  }
  uVar2 = iVar6 - 1;
  puVar4 = PTR_s_________________0123456789__<_>__00522b2c;
  if (*(uint *)(PTR_s_________________0123456789__<_>__00522b2c + -4) <= uVar2) {
    pbVar3 = (byte *)thunk_FUN_00402868((uint)pbVar3);
    puVar4 = extraout_ECX_00;
    uVar2 = extraout_EDX_02;
  }
  pbVar3[1] = puVar4[uVar2];
  *pbVar3 = 1;
  FUN_00402d00(abStack_134,abStack_34);
  FUN_00402cd0(abStack_134,pbStack_c,0xfe);
  FUN_00402d1c(pbStack_c,abStack_134,(byte)uStack_10);
  FUN_004031bc(piStack_28);
  *in_FS_OFFSET = uStack_144;
  pcStack_13c = FUN_004c2306;
  pcStack_140 = (code *)0x4c22fe;
  FUN_00403ed8(&iStack_2c);
  return;
}


