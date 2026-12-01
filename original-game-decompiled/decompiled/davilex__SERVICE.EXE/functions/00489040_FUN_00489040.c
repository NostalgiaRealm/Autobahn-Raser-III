
/* ==== FUN_00489040 @ 00489040 ==== 
 * signature: undefined FUN_00489040(void)
 * body: 00489040-004891a9
 */

void FUN_00489040(int param_1)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  short *psVar5;
  short *psVar6;
  uint extraout_ECX;
  short *extraout_EDX;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  uint uStack_20;
  uint uStack_18;
  uint uStack_14;
  uint uStack_10;
  int iStack_c;
  
  iVar3 = FUN_0048a000(param_1);
  uVar4 = iVar3 - 1;
  if (SBORROW4(iVar3,1)) {
    uVar4 = thunk_FUN_00402890(uVar4);
  }
  if (-1 < (int)uVar4) {
    iStack_30 = uVar4 + 1;
    iStack_c = 0;
    do {
      psVar5 = (short *)FUN_0048a85c(param_1,iStack_c);
      uVar4 = (int)*psVar5 - 2;
      if (SBORROW4((int)*psVar5,2)) {
        uVar4 = thunk_FUN_00402890(uVar4);
      }
      if (-1 < (int)uVar4) {
        iStack_34 = uVar4 + 1;
        uStack_10 = 0;
        do {
          uVar4 = uStack_10;
          if (9 < uStack_10) {
            uVar4 = thunk_FUN_00402890(uStack_10);
          }
          sVar1 = psVar5[uVar4 + 0xb];
          uStack_20 = FUN_0048a000(param_1);
          uStack_14 = iStack_c + 1;
          if (SCARRY4(iStack_c,1)) {
            uStack_14 = thunk_FUN_00402890(uStack_14);
          }
          iVar3 = FUN_0048a000(param_1);
          uVar4 = iVar3 - 1;
          if (SBORROW4(iVar3,1)) {
            uVar4 = thunk_FUN_00402890(uVar4);
          }
          if ((int)uStack_14 <= (int)uVar4) {
            iStack_38 = (uVar4 - uStack_14) + 1;
            do {
              psVar6 = (short *)FUN_0048a85c(param_1,uStack_14);
              bVar2 = false;
              uVar4 = (int)*psVar6 - 2;
              if (SBORROW4((int)*psVar6,2)) {
                uVar4 = thunk_FUN_00402890(uVar4);
              }
              if (-1 < (int)uVar4) {
                iStack_3c = uVar4 + 1;
                uStack_18 = 0;
                do {
                  uVar4 = uStack_18;
                  if (9 < uStack_18) {
                    uVar4 = thunk_FUN_00402890(uStack_18);
                  }
                  if (psVar6[uVar4 + 0xb] == sVar1) {
                    bVar2 = true;
                    break;
                  }
                  uStack_18 = uStack_18 + 1;
                  iStack_3c = iStack_3c + -1;
                } while (iStack_3c != 0);
              }
              if (!bVar2) {
                uStack_20 = uStack_14;
                break;
              }
              uStack_14 = uStack_14 + 1;
              iStack_38 = iStack_38 + -1;
            } while (iStack_38 != 0);
          }
          uVar4 = uStack_10;
          if (9 < uStack_10) {
            uVar4 = thunk_FUN_00402890(uStack_10);
          }
          uStack_20 = uStack_20 + 0x8000;
          psVar6 = psVar5;
          if (0xffff < uStack_20) {
            uVar4 = thunk_FUN_00402890(uVar4);
            uStack_20 = extraout_ECX;
            psVar6 = extraout_EDX;
          }
          psVar6[uVar4 + 0x15] = (short)uStack_20 + -0x8000;
          uStack_10 = uStack_10 + 1;
          iStack_34 = iStack_34 + -1;
        } while (iStack_34 != 0);
      }
      iStack_c = iStack_c + 1;
      iStack_30 = iStack_30 + -1;
    } while (iStack_30 != 0);
  }
  return;
}


