
/* ==== FUN_004c10e4 @ 004c10e4 ==== 
 * signature: undefined FUN_004c10e4(void)
 * body: 004c10e4-004c10e7
 */

void FUN_004c10e4(byte *param_1,byte *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int extraout_ECX;
  uint extraout_ECX_00;
  char *extraout_EDX;
  char *extraout_EDX_00;
  uint extraout_EDX_01;
  char *extraout_EDX_02;
  char *pcVar4;
  uint extraout_EDX_03;
  undefined4 *in_FS_OFFSET;
  bool bVar5;
  int *piVar6;
  undefined4 uStack_258;
  code *pcStack_254;
  code *pcStack_250;
  int iStack_248;
  undefined4 *puStack_244;
  int iStack_240;
  undefined4 *puStack_23c;
  byte abStack_238 [256];
  byte abStack_138 [256];
  int iStack_38;
  char *pcStack_34;
  byte *pbStack_30;
  char *pcStack_2c;
  int iStack_28;
  char *pcStack_24;
  byte bStack_1d;
  int iStack_1c;
  uint uStack_18;
  int iStack_14;
  int *piStack_10;
  byte *pbStack_c;
  byte *pbStack_8;
  
  *param_1 = *param_1 & (byte)param_1;
  *param_1 = *param_1 + (byte)param_1;
  iStack_248 = 0;
  puStack_244 = (undefined4 *)0x0;
  iStack_38 = 0;
  puStack_23c = (undefined4 *)0x0;
  iStack_240 = 0;
  pcStack_2c = (char *)0x0;
  pcStack_34 = (char *)0x0;
  pbStack_30 = (byte *)0x0;
  pcStack_24 = (char *)0x0;
  pcStack_250 = (code *)0x4c112c;
  piStack_10 = param_3;
  pbStack_c = param_2;
  pbStack_8 = param_1;
  FUN_00404328((int)param_2);
  pcStack_254 = thunk_FUN_0040391c;
  uStack_258 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_258;
  iStack_14 = 0;
  pcStack_250 = (code *)&stack0xfffffffc;
  (**(code **)(*piStack_10 + 0x40))();
  iVar1 = (**(code **)(*(int *)pbStack_8 + 0x14))();
  if (iVar1 != 0) {
LAB_004c142e:
    iVar1 = (**(code **)(*(int *)pbStack_8 + 0x14))();
    uVar3 = iVar1 - 1;
    if (SBORROW4(iVar1,1)) {
      uVar3 = thunk_FUN_00402868(uVar3);
    }
    if ((int)uVar3 < iStack_14) goto LAB_004c1449;
    (**(code **)(*(int *)pbStack_8 + 0xc))(pbStack_8,iStack_14,&pbStack_30);
    FUN_0040922c(pbStack_30,(int *)&pcStack_2c);
    pcVar4 = pcStack_2c;
    FUN_0040922c(pbStack_c,(int *)&pcStack_34);
    iVar1 = FUN_00404460(pcStack_34,pcVar4);
    if (iVar1 - 1U != 0) {
      bVar5 = SCARRY4(iStack_14,1);
      iStack_14 = iStack_14 + 1;
      if (bVar5) {
        thunk_FUN_00402868(iVar1 - 1U);
      }
      goto LAB_004c142e;
    }
    (**(code **)(*(int *)pbStack_8 + 0xc))(pbStack_8,iStack_14,&pcStack_24);
    uStack_18 = FUN_00404460(":",pcStack_24);
    if (uStack_18 != 0) {
      iVar1 = uStack_18 + 1;
      if (SCARRY4(uStack_18,1)) {
        thunk_FUN_00402868(uStack_18);
        iVar1 = extraout_ECX;
      }
      FUN_004043bc((int *)&pcStack_24,1,iVar1);
      uStack_18 = FUN_00404460("\"",pcStack_24);
      if (0 < (int)uStack_18) {
        bStack_1d = 0;
        iVar1 = FUN_00404174((int)pcStack_24);
        if (0 < iVar1) {
          iStack_1c = 1;
          iStack_28 = iVar1;
          do {
            uVar3 = iStack_1c - 1;
            pcVar4 = pcStack_24;
            if (*(uint *)(pcStack_24 + -4) <= uVar3) {
              uVar3 = thunk_FUN_00402868(uVar3);
              pcVar4 = extraout_EDX;
            }
            if (pcVar4[uVar3] == '\"') {
              bStack_1d = bStack_1d ^ 1;
            }
            uVar3 = iStack_1c - 1;
            pcVar4 = pcStack_24;
            if (*(uint *)(pcStack_24 + -4) <= uVar3) {
              uVar3 = thunk_FUN_00402868(uVar3);
              pcVar4 = extraout_EDX_00;
            }
            if ((pcVar4[uVar3] == ',' & bStack_1d) != 0) {
              uVar2 = FUN_00404344((int *)&pcStack_24);
              uVar3 = iStack_1c - 1;
              if (*(uint *)(uVar2 - 4) <= uVar3) {
                uVar2 = thunk_FUN_00402868(uVar2);
                uVar3 = extraout_EDX_01;
              }
              *(undefined1 *)(uVar2 + uVar3) = 0xff;
            }
            iStack_1c = iStack_1c + 1;
            iStack_28 = iStack_28 + -1;
          } while (iStack_28 != 0);
        }
      }
      do {
        uStack_18 = FUN_00404460(",",pcStack_24);
        while (uStack_18 != 0) {
          piVar6 = &iStack_240;
          uVar3 = uStack_18 - 1;
          if (SBORROW4(uStack_18,1)) {
            thunk_FUN_00402868((uint)piVar6);
            uVar3 = extraout_ECX_00;
          }
          FUN_0040437c((int)pcStack_24,1,uVar3,piVar6);
          FUN_004094c0(iStack_240,(int *)&puStack_23c);
          FUN_00404150(abStack_238,puStack_23c,0xff);
          FUN_004bea44(abStack_238,abStack_138);
          FUN_004040fc(&iStack_38,abStack_138);
          (**(code **)(*piStack_10 + 0x34))(piStack_10,iStack_38);
          FUN_004043bc((int *)&pcStack_24,1,uStack_18);
          uStack_18 = FUN_00404460(",",pcStack_24);
        }
        uVar3 = 0;
        if (pcStack_24 != (char *)0x0) {
          iVar1 = FUN_00404174((int)pcStack_24);
          if (0 < iVar1) {
            iStack_1c = 1;
            iStack_28 = iVar1;
            do {
              uVar3 = iStack_1c - 1;
              pcVar4 = pcStack_24;
              if (*(uint *)(pcStack_24 + -4) <= uVar3) {
                uVar3 = thunk_FUN_00402868(uVar3);
                pcVar4 = extraout_EDX_02;
              }
              if (pcVar4[uVar3] == -1) {
                uVar2 = FUN_00404344((int *)&pcStack_24);
                uVar3 = iStack_1c - 1;
                if (*(uint *)(uVar2 - 4) <= uVar3) {
                  uVar2 = thunk_FUN_00402868(uVar2);
                  uVar3 = extraout_EDX_03;
                }
                *(undefined1 *)(uVar2 + uVar3) = 0x2c;
              }
              iStack_1c = iStack_1c + 1;
              iStack_28 = iStack_28 + -1;
            } while (iStack_28 != 0);
          }
          FUN_004094c0((int)pcStack_24,(int *)&puStack_244);
          FUN_00404150(abStack_238,puStack_244,0xff);
          FUN_004bea44(abStack_238,abStack_138);
          FUN_004040fc((int *)&pcStack_24,abStack_138);
          FUN_004094c0((int)pcStack_24,&iStack_248);
          uVar3 = (**(code **)(*piStack_10 + 0x34))(piStack_10,iStack_248);
        }
        bVar5 = SCARRY4(iStack_14,1);
        iStack_14 = iStack_14 + 1;
        if (bVar5) {
          thunk_FUN_00402868(uVar3);
        }
        iVar1 = (**(code **)(*(int *)pbStack_8 + 0x14))();
        uVar3 = iVar1 - 1;
        if (SBORROW4(iVar1,1)) {
          uVar3 = thunk_FUN_00402868(uVar3);
        }
        if ((int)uVar3 < iStack_14) break;
        (**(code **)(*(int *)pbStack_8 + 0xc))(pbStack_8,iStack_14,&pcStack_24);
        iVar1 = FUN_00404460(":",pcStack_24);
      } while (iVar1 == 0);
      goto LAB_004c142e;
    }
  }
LAB_004c1449:
  *in_FS_OFFSET = uStack_258;
  pcStack_250 = FUN_004c148b;
  pcStack_254 = (code *)0x4c1466;
  FUN_00403efc(&iStack_248,4);
  pcStack_254 = (code *)0x4c1473;
  FUN_00403efc(&iStack_38,4);
  pcStack_254 = (code *)0x4c147b;
  FUN_00403ed8((int *)&pcStack_24);
  pcStack_254 = (code *)0x4c1483;
  FUN_00403ed8((int *)&pbStack_c);
  return;
}


