
/* ==== FUN_005646c0 @ 005646c0 ==== 
 * signature: undefined __cdecl FUN_005646c0(byte * param_1)
 * body: 005646c0-00564a90
 */

void __cdecl FUN_005646c0(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *extraout_ECX_01;
  byte *this;
  double *pdVar4;
  bool bVar5;
  float10 fVar6;
  byte *local_18;
  int local_14;
  double local_10;
  
  local_14 = DAT_007a6df0;
  if ((DAT_007a6bf0 != 0) && ((DAT_007a6d3c != 0 || (DAT_007a6d40 != 0)))) {
    local_14 = DAT_007a6df0 + 1;
  }
  bVar1 = *param_1;
  local_18 = param_1;
  do {
    if (bVar1 == 0) {
      if (DAT_007a6dec == 0) {
        return;
      }
      pdVar4 = (double *)(DAT_007a7218 + (DAT_007a6dec + -1) * 8);
      iVar3 = DAT_007a6dec + -1;
      do {
        if (*(double *)((DAT_007a721c - DAT_007a7218) + (int)pdVar4) <= -8.988465674311579e+307) {
          if (*pdVar4 < 8.988465674311579e+307) {
            DAT_007a6c08 = 1;
          }
        }
        else {
          DAT_007a6c08 = 1;
          if (*pdVar4 < 8.988465674311579e+307) {
            DAT_007a6c08 = 0;
            DAT_007a6d90 = 1;
            return;
          }
        }
        pdVar4 = pdVar4 + -1;
        bVar5 = iVar3 != 0;
        iVar3 = iVar3 + -1;
      } while (bVar5);
      return;
    }
    if (*local_18 == 0x2d) {
      local_18 = local_18 + 1;
    }
    bVar1 = *local_18;
    if (bVar1 == 0x50) {
      bVar1 = local_18[1];
      this = local_18 + 1;
      while (local_18 = this, bVar1 != 0) {
        local_18 = this + 1;
        uVar2 = FUN_005aa77f(local_18,(int)(char)bVar1);
        this = extraout_ECX;
        if (uVar2 != 0) break;
        if ((bVar1 == 100) || (bVar1 == 0x44)) {
          uVar2 = FUN_005aa72a((void *)(int)(char)*local_18,(int)(char)*local_18);
          if (uVar2 == 0) {
            FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__no_dimension_give_00617f70);
          }
          else {
            iVar3 = FUN_00564bc0(&local_18,local_18,(uint *)&local_18);
            if (iVar3 < DAT_007a6dec) {
              if (*local_18 == 0x3a) {
                local_18 = local_18 + 1;
                fVar6 = (float10)FUN_00564b90(&local_18,local_18,(uint *)&local_18);
                local_10 = (double)fVar6;
                if ((float10)1.0 < ABS(fVar6)) {
                  FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__value__2_4g_for_P_00617edc);
                  goto LAB_0056482e;
                }
              }
              else {
                fVar6 = (float10)0.0;
              }
              if (bVar1 == 100) {
                *(double *)(DAT_007a721c + iVar3 * 8) = (double)fVar6;
              }
              else {
                *(double *)(DAT_007a7218 + iVar3 * 8) = (double)fVar6;
              }
            }
            else {
              FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__dimension__d_for_P_00617f28);
            }
          }
        }
LAB_0056482e:
        this = local_18;
        bVar1 = *local_18;
      }
    }
    else {
      this = local_18;
      if (bVar1 == 0x51) {
        bVar1 = local_18[1];
        this = local_18 + 1;
        while (local_18 = this, bVar1 != 0) {
          local_18 = this + 1;
          uVar2 = FUN_005aa77f(local_18,(int)(char)bVar1);
          this = extraout_ECX_00;
          if (uVar2 != 0) break;
          if (bVar1 == 0x62) {
            if (*local_18 == 0x42) {
              local_18 = local_18 + 1;
              iVar3 = local_14;
              while (iVar3 != 0) {
                iVar3 = iVar3 + -1;
                *(undefined4 *)(DAT_007a7224 + iVar3 * 8) = 0;
                *(undefined4 *)(DAT_007a7224 + 4 + iVar3 * 8) = 0xbfe00000;
                *(undefined4 *)(DAT_007a7220 + iVar3 * 8) = 0;
                *(undefined4 *)(DAT_007a7220 + 4 + iVar3 * 8) = 0x3fe00000;
              }
            }
            else {
              if (*local_18 != 0x62) goto LAB_005648ef;
              local_18 = local_18 + 1;
            }
          }
          else if (bVar1 == 0x42) {
LAB_005648ef:
            uVar2 = FUN_005aa72a(local_18,(int)(char)*local_18);
            if (uVar2 == 0) {
              FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__no_dimension_give_00617e98);
            }
            else {
              iVar3 = FUN_00564bc0(&local_18,local_18,(uint *)&local_18);
              if (iVar3 < local_14) {
                if (*local_18 == 0x3a) {
                  local_18 = local_18 + 1;
                  fVar6 = (float10)FUN_00564b90(&local_18,local_18,(uint *)&local_18);
                }
                else {
                  if (bVar1 == 0x62) {
                    *(undefined8 *)(DAT_007a7224 + iVar3 * 8) = 0xbfe0000000000000;
                    goto LAB_0056499e;
                  }
                  fVar6 = (float10)0.5;
                }
                if (bVar1 == 0x62) {
                  *(double *)(DAT_007a7224 + iVar3 * 8) = (double)fVar6;
                }
                else {
                  *(double *)(DAT_007a7220 + iVar3 * 8) = (double)fVar6;
                }
              }
              else {
                FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__dimension__d_for_Q_00617e54);
              }
            }
          }
LAB_0056499e:
          this = local_18;
          bVar1 = *local_18;
        }
      }
      else {
        while ((bVar1 != 0 &&
               (uVar2 = FUN_005aa77f((void *)(int)(char)bVar1,(int)(char)bVar1),
               this = extraout_ECX_01, uVar2 == 0))) {
          local_18 = local_18 + 1;
          bVar1 = *local_18;
          this = extraout_ECX_01;
        }
      }
    }
    uVar2 = FUN_005aa77f(this,(int)(char)*local_18);
    while (uVar2 != 0) {
      local_18 = local_18 + 1;
      uVar2 = FUN_005aa77f((void *)(int)(char)*local_18,(int)(char)*local_18);
    }
    bVar1 = *local_18;
  } while( true );
}


