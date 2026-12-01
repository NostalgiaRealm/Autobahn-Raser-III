
/* ==== FUN_004a81f4 @ 004a81f4 ==== 
 * signature: undefined FUN_004a81f4(void)
 * body: 004a81f4-004a81f7
 */

void FUN_004a81f4(byte *param_1,byte *param_2,int *param_3)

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
  undefined4 uStack_244;
  code *pcStack_240;
  code *pcStack_23c;
  int iStack_234;
  byte abStack_230 [256];
  byte abStack_130 [256];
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
  pcStack_2c = (char *)0x0;
  pbStack_30 = (byte *)0x0;
  iStack_234 = 0;
  pcStack_24 = (char *)0x0;
  pcStack_23c = (code *)0x4a8224;
  piStack_10 = param_3;
  pbStack_c = param_2;
  pbStack_8 = param_1;
  FUN_00404260((int)param_2);
  pcStack_240 = thunk_FUN_004038d4;
  uStack_244 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_244;
  iStack_14 = 0;
  pcStack_23c = (code *)&stack0xfffffffc;
  (**(code **)(*piStack_10 + 0x40))();
  iVar1 = (**(code **)(*(int *)pbStack_8 + 0x14))();
  if (iVar1 != 0) {
LAB_004a8514:
    iVar1 = (**(code **)(*(int *)pbStack_8 + 0x14))();
    uVar3 = iVar1 - 1;
    if (SBORROW4(iVar1,1)) {
      uVar3 = thunk_FUN_00402890(uVar3);
    }
    if ((int)uVar3 < iStack_14) goto LAB_004a852f;
    (**(code **)(*(int *)pbStack_8 + 0xc))(pbStack_8,iStack_14,&pbStack_30);
    FUN_00408e6c(pbStack_30,(int *)&pcStack_2c);
    pcVar4 = pcStack_2c;
    FUN_00408e6c(pbStack_c,(int *)&pbStack_30);
    iVar1 = FUN_00404394((char *)pbStack_30,pcVar4);
    if (iVar1 - 1U != 0) {
      bVar5 = SCARRY4(iStack_14,1);
      iStack_14 = iStack_14 + 1;
      if (bVar5) {
        thunk_FUN_00402890(iVar1 - 1U);
      }
      goto LAB_004a8514;
    }
    (**(code **)(*(int *)pbStack_8 + 0xc))(pbStack_8,iStack_14,&pcStack_24);
    uStack_18 = FUN_00404394(":",pcStack_24);
    if (uStack_18 != 0) {
      iVar1 = uStack_18 + 1;
      if (SCARRY4(uStack_18,1)) {
        thunk_FUN_00402890(uStack_18);
        iVar1 = extraout_ECX;
      }
      FUN_004042f0((int *)&pcStack_24,1,iVar1);
      uStack_18 = FUN_00404394("\"",pcStack_24);
      if (0 < (int)uStack_18) {
        bStack_1d = 0;
        iVar1 = FUN_004040ac((int)pcStack_24);
        if (0 < iVar1) {
          iStack_1c = 1;
          iStack_28 = iVar1;
          do {
            uVar3 = iStack_1c - 1;
            pcVar4 = pcStack_24;
            if (*(uint *)(pcStack_24 + -4) <= uVar3) {
              uVar3 = thunk_FUN_00402890(uVar3);
              pcVar4 = extraout_EDX;
            }
            if (pcVar4[uVar3] == '\"') {
              bStack_1d = bStack_1d ^ 1;
            }
            uVar3 = iStack_1c - 1;
            pcVar4 = pcStack_24;
            if (*(uint *)(pcStack_24 + -4) <= uVar3) {
              uVar3 = thunk_FUN_00402890(uVar3);
              pcVar4 = extraout_EDX_00;
            }
            if ((pcVar4[uVar3] == ',' & bStack_1d) != 0) {
              uVar2 = FUN_0040427c((int *)&pcStack_24);
              uVar3 = iStack_1c - 1;
              if (*(uint *)(uVar2 - 4) <= uVar3) {
                uVar2 = thunk_FUN_00402890(uVar2);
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
        uStack_18 = FUN_00404394(",",pcStack_24);
        while (uStack_18 != 0) {
          piVar6 = &iStack_234;
          uVar3 = uStack_18 - 1;
          if (SBORROW4(uStack_18,1)) {
            thunk_FUN_00402890((uint)piVar6);
            uVar3 = extraout_ECX_00;
          }
          FUN_004042b0((int)pcStack_24,1,uVar3,piVar6);
          FUN_004090a0(iStack_234,(int *)&pbStack_30);
          FUN_00404088(abStack_230,(undefined4 *)pbStack_30,0xff);
          FUN_004a5c64(abStack_230,abStack_130);
          FUN_00404050((int *)&pcStack_2c,abStack_130);
          (**(code **)(*piStack_10 + 0x34))(piStack_10,pcStack_2c);
          FUN_004042f0((int *)&pcStack_24,1,uStack_18);
          uStack_18 = FUN_00404394(",",pcStack_24);
        }
        uVar3 = 0;
        if (pcStack_24 != (char *)0x0) {
          iVar1 = FUN_004040ac((int)pcStack_24);
          if (0 < iVar1) {
            iStack_1c = 1;
            iStack_28 = iVar1;
            do {
              uVar3 = iStack_1c - 1;
              pcVar4 = pcStack_24;
              if (*(uint *)(pcStack_24 + -4) <= uVar3) {
                uVar3 = thunk_FUN_00402890(uVar3);
                pcVar4 = extraout_EDX_02;
              }
              if (pcVar4[uVar3] == -1) {
                uVar2 = FUN_0040427c((int *)&pcStack_24);
                uVar3 = iStack_1c - 1;
                if (*(uint *)(uVar2 - 4) <= uVar3) {
                  uVar2 = thunk_FUN_00402890(uVar2);
                  uVar3 = extraout_EDX_03;
                }
                *(undefined1 *)(uVar2 + uVar3) = 0x2c;
              }
              iStack_1c = iStack_1c + 1;
              iStack_28 = iStack_28 + -1;
            } while (iStack_28 != 0);
          }
          FUN_004090a0((int)pcStack_24,(int *)&pcStack_2c);
          FUN_00404088(abStack_230,(undefined4 *)pcStack_2c,0xff);
          FUN_004a5c64(abStack_230,abStack_130);
          FUN_00404050((int *)&pcStack_24,abStack_130);
          FUN_004090a0((int)pcStack_24,(int *)&pcStack_2c);
          uVar3 = (**(code **)(*piStack_10 + 0x34))(piStack_10,pcStack_2c);
        }
        bVar5 = SCARRY4(iStack_14,1);
        iStack_14 = iStack_14 + 1;
        if (bVar5) {
          thunk_FUN_00402890(uVar3);
        }
        iVar1 = (**(code **)(*(int *)pbStack_8 + 0x14))();
        uVar3 = iVar1 - 1;
        if (SBORROW4(iVar1,1)) {
          uVar3 = thunk_FUN_00402890(uVar3);
        }
        if ((int)uVar3 < iStack_14) break;
        (**(code **)(*(int *)pbStack_8 + 0xc))(pbStack_8,iStack_14,&pcStack_24);
        iVar1 = FUN_00404394(":",pcStack_24);
      } while (iVar1 == 0);
      goto LAB_004a8514;
    }
  }
LAB_004a852f:
  *in_FS_OFFSET = uStack_244;
  pcStack_23c = FUN_004a856c;
  pcStack_240 = (code *)0x4a8547;
  FUN_00403e30(&iStack_234);
  pcStack_240 = (code *)0x4a8554;
  FUN_00403e54((int *)&pbStack_30,2);
  pcStack_240 = (code *)0x4a855c;
  FUN_00403e30((int *)&pcStack_24);
  pcStack_240 = (code *)0x4a8564;
  FUN_00403e30((int *)&pbStack_c);
  return;
}


