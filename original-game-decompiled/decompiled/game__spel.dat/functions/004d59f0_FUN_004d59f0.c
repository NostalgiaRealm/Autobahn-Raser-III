
/* ==== FUN_004d59f0 @ 004d59f0 ==== 
 * signature: undefined4 __stdcall FUN_004d59f0(undefined4 * param_1, int * param_2)
 * body: 004d59f0-004d5a21;004d5a25-004d5a6f;004d5a7f-004d5ac8;004d5acc-004d5af1;004d5af5-004d5b16;004d5b1a-004d5b57;004d5b5b-004d5b80;004d5b84-004d5ba5;004d5ba9-004d5be1;004d5be5-004d5c0a;004d5c0e-004d5c2f;004d5c33-004d5c92;004d5c96-004d5cbb;004d5cbf-004d5ce0;004d5ce4-004d5d18;004d5d1c-004d5d41;004d5d45-004d5d66;004d5d6a-004d5db8;004d5dbc-004d5de1;004d5de5-004d5e06;004d5e0a-004d5e3e;004d5e42-004d5e67;004d5e6b-004d5e8c;004d5e90-004d5f5f;004d5f63-004d5f88;004d5f8c-004d5fad;004d5fb1-004d5fe4;004d5fe8-004d600d;004d6011-004d6032;004d6036-004d606d;004d6071-004d6096;004d609a-004d60bb;004d60bf-004d60f6;004d60fa-004d611f;004d6123-004d6144;004d6148-004d617f;004d6183-004d61a8;004d61ac-004d61cd;004d61d1-004d6208;004d620c-004d6231;004d6235-004d6256;004d625a-004d628d;004d6291-004d62b6;004d62ba-004d62db;004d62df-004d65c5
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d5a22-004d5a24 004d5a70-004d5a7e 004d5ac9-004d5acb 004d5af2-004d5af4 004d5b17-004d5b19 004d5b58-004d5b5a 004d5b81-004d5b83 004d5ba6-004d5ba8 004d5be2-004d5be4 004d5c0b-004d5c0d 004d5c30-004d5c32 004d5c93-004d5c95 004d5cbc-004d5cbe 004d5ce1-004d5ce3 004d5d19-004d5d1b 004d5d42-004d5d44 004d5d67-004d5d69 004d5db9-004d5dbb 004d5de2-004d5de4 004d5e07-004d5e09 004d5e3f-004d5e41 004d5e68-004d5e6a 004d5e8d-004d5e8f 004d5f60-004d5f62 004d5f89-004d5f8b 004d5fae-004d5fb0 004d5fe5-004d5fe7 004d600e-004d6010 004d6033-004d6035 004d606e-004d6070 004d6097-004d6099 004d60bc-004d60be 004d60f7-004d60f9 004d6120-004d6122 004d6145-004d6147 004d6180-004d6182 004d61a9-004d61ab 004d61ce-004d61d0 004d6209-004d620b 004d6232-004d6234 004d6257-004d6259 004d628e-004d6290 004d62b7-004d62b9 004d62dc-004d62de
 */

undefined4 FUN_004d59f0(undefined4 *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  
  if (param_2[3] == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_new__s__d__0060502c);
  }
  iVar3 = param_2[2];
  if (iVar3 < param_2[1]) {
    iVar11 = param_2[4];
    iVar8 = iVar3;
    do {
      if (*(char *)(iVar11 + iVar8) == '\0') goto LAB_004d5a7f;
      iVar8 = iVar8 + 1;
    } while (iVar8 < param_2[1]);
  }
  iVar8 = 0;
  if (0 < iVar3) {
    iVar11 = param_2[4];
    do {
      if (*(char *)(iVar11 + iVar8) == '\0') goto LAB_004d5a7f;
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar3);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____T_ARRAY__new_array__s_0_00604fe0);
LAB_004d5a7f:
  *(undefined1 *)(iVar11 + iVar8) = 1;
  param_2[2] = iVar8;
  if (iVar8 == -1) {
    return 0;
  }
  if (*(int *)((int)param_2 + 0x5a) != 0) {
    if (param_2[3] == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
    }
    if ((iVar8 < 0) || (param_2[1] <= iVar8)) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
    }
    if (*(char *)(param_2[4] + iVar8) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    *(int *)(iVar8 * 0xb0 + 0xa8 + *param_2) = *(int *)((int)param_2 + 0x5a);
    iVar3 = *(int *)((int)param_2 + 0x5a);
    if (param_2[3] == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
    }
    if ((iVar3 < 0) || (param_2[1] <= iVar3)) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
    }
    if (*(char *)(param_2[4] + iVar3) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    *(int *)(iVar3 * 0xb0 + 0xa4 + *param_2) = iVar8;
  }
  if (param_2[3] == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
  }
  if ((iVar8 < 0) || (param_2[1] <= iVar8)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)(param_2[4] + iVar8) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  iVar11 = iVar8 * 0xb0;
  puVar9 = param_1;
  puVar12 = (undefined4 *)(iVar11 + *param_2);
  for (iVar3 = 0x1b; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar12 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar12 = puVar12 + 1;
  }
  if ((param_1[0x13] & 0x20) == 0) {
    if ((param_1[0x13] & 8) == 0) {
      if (param_1[0x15] != 0x10) {
        FUN_004d9360((byte *)s_THIS_IS_NOT_A_16_bit_RGB_PIXELFO_006090a4);
      }
      iVar3 = 0;
      for (uVar1 = param_1[0x16]; (uVar1 & 1) == 0; uVar1 = uVar1 >> 1) {
        iVar3 = iVar3 + 1;
      }
      iVar4 = 0;
      for (; (uVar1 & 1) != 0; uVar1 = uVar1 >> 1) {
        iVar4 = iVar4 + 1;
      }
      iVar5 = 0;
      for (uVar1 = param_1[0x17]; (uVar1 & 1) == 0; uVar1 = uVar1 >> 1) {
        iVar5 = iVar5 + 1;
      }
      iVar6 = 0;
      for (; (uVar1 & 1) != 0; uVar1 = uVar1 >> 1) {
        iVar6 = iVar6 + 1;
      }
      iVar7 = 0;
      for (uVar1 = param_1[0x18]; (uVar1 & 1) == 0; uVar1 = uVar1 >> 1) {
        iVar7 = iVar7 + 1;
      }
      iVar10 = 0;
      for (; (uVar1 & 1) != 0; uVar1 = uVar1 >> 1) {
        iVar10 = iVar10 + 1;
      }
      if (param_2[3] == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
      }
      if ((iVar8 < 0) || (param_2[1] <= iVar8)) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
      }
      if (*(char *)(param_2[4] + iVar8) == '\0') {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
      }
      *(int *)(iVar11 + 0x84 + *param_2) = iVar3;
      if (param_2[3] == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
      }
      if ((iVar8 < 0) || (param_2[1] <= iVar8)) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
      }
      if (*(char *)(param_2[4] + iVar8) == '\0') {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
      }
      *(int *)(iVar11 + 0x88 + *param_2) = iVar5;
      if (param_2[3] == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
      }
      if ((iVar8 < 0) || (param_2[1] <= iVar8)) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
      }
      if (*(char *)(param_2[4] + iVar8) == '\0') {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
      }
      *(int *)(iVar11 + 0x8c + *param_2) = iVar7;
      if (param_2[3] == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
      }
      if ((iVar8 < 0) || (param_2[1] <= iVar8)) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
      }
      if (*(char *)(param_2[4] + iVar8) == '\0') {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
      }
      *(int *)(iVar11 + 0x94 + *param_2) = iVar4;
      if (param_2[3] == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
      }
      if ((iVar8 < 0) || (param_2[1] <= iVar8)) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
      }
      if (*(char *)(param_2[4] + iVar8) == '\0') {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
      }
      *(int *)(iVar11 + 0x98 + *param_2) = iVar6;
      if (param_2[3] == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
      }
      if ((iVar8 < 0) || (param_2[1] <= iVar8)) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
      }
      if (*(char *)(param_2[4] + iVar8) == '\0') {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
      }
      *(int *)(iVar11 + 0x9c + *param_2) = iVar10;
      if (param_2[3] == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
      }
      if ((iVar8 < 0) || (param_2[1] <= iVar8)) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
      }
      if (*(char *)(param_2[4] + iVar8) == '\0') {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
      }
      *(int *)(iVar11 + 0x74 + *param_2) = 8 - iVar4;
      iVar11 = FUN_004d6960(param_2,iVar8);
      *(int *)(iVar11 + 0x78) = 8 - iVar6;
      iVar11 = FUN_004d6960(param_2,iVar8);
      *(int *)(iVar11 + 0x7c) = 8 - iVar10;
      if ((*(byte *)(param_1 + 0x13) & 1) != 0) {
        iVar3 = 0;
        for (uVar1 = param_1[0x19]; (uVar1 & 1) == 0; uVar1 = uVar1 >> 1) {
          iVar3 = iVar3 + 1;
        }
        iVar11 = 0;
        for (; (uVar1 & 1) != 0; uVar1 = uVar1 >> 1) {
          iVar11 = iVar11 + 1;
        }
        iVar4 = FUN_004d6960(param_2,iVar8);
        *(int *)(iVar4 + 0x90) = iVar3;
        iVar3 = FUN_004d6960(param_2,iVar8);
        *(int *)(iVar3 + 0xa0) = iVar11;
        iVar3 = FUN_004d6960(param_2,iVar8);
        *(int *)(iVar3 + 0x80) = 8 - iVar11;
        FUN_004d9360((byte *)s_TXFORMAT___ALPHA_texture_format___00609040);
        iVar3 = FUN_004d6960(param_2,iVar8);
        *(undefined4 *)(iVar3 + 0x6c) = 4;
        iVar3 = FUN_004d6960(param_2,iVar8);
        *(undefined4 *)(iVar3 + 0x70) = 0x10;
        if ((*(int *)((int)param_2 + 0x4e) != -1) &&
           (iVar3 = FUN_004d6a00(param_2,*(int *)((int)param_2 + 0x4e)),
           iVar11 <= *(int *)(iVar3 + 0xa0))) {
          return 1;
        }
        *(int *)((int)param_2 + 0x4e) = iVar8;
        FUN_004d9360((byte *)s_TXFORMAT___Selected_ALPHA_textur_00608fd4);
        return 1;
      }
      FUN_004d9360((byte *)s_TXFORMAT___texture_format__d__rg_00608f7c);
      iVar11 = FUN_004d6960(param_2,iVar8);
      *(undefined4 *)(iVar11 + 0x6c) = 3;
      iVar11 = FUN_004d6960(param_2,iVar8);
      *(undefined4 *)(iVar11 + 0x70) = 0x10;
      iVar11 = *(int *)((int)param_2 + 0x52);
      iVar4 = iVar10 + iVar6 + iVar4;
      iVar6 = DAT_0079b73c + DAT_0079b740 + DAT_0079b744;
      if (iVar11 == -1) {
        if (iVar6 < iVar4) goto LAB_004d65aa;
      }
      else {
        iVar10 = FUN_004d6a00(param_2,iVar11);
        iVar2 = FUN_004d6a00(param_2,iVar11);
        iVar10 = *(int *)(iVar10 + 0x9c);
        iVar2 = *(int *)(iVar2 + 0x94);
        iVar11 = FUN_004d6a00(param_2,iVar11);
        if ((((iVar6 < iVar4) || (DAT_0079b76c != iVar3)) || (DAT_0079b770 != iVar5)) ||
           ((DAT_0079b774 != iVar7 ||
            (iVar6 - (iVar10 + iVar2 + *(int *)(iVar11 + 0x98)) < iVar6 - iVar4))))
        goto LAB_004d65aa;
      }
      FUN_004d9360((byte *)s_TXFORMAT___using_this_texture_fo_00608f4c);
      *(int *)((int)param_2 + 0x52) = iVar8;
    }
    else {
      FUN_004d9360((byte *)s_TXFORMAT___texture_format__d__4b_006090d8);
      if (param_2[3] == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
      }
      if ((iVar8 < 0) || (param_2[1] <= iVar8)) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
      }
      if (*(char *)(param_2[4] + iVar8) == '\0') {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
      }
      *(undefined4 *)(iVar11 + 0x6c + *param_2) = 1;
      if (param_2[3] == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
      }
      if ((iVar8 < 0) || (param_2[1] <= iVar8)) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
      }
      if (*(char *)(param_2[4] + iVar8) == '\0') {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
      }
      *(undefined4 *)(iVar11 + 0x70 + *param_2) = 4;
      *(int *)((int)param_2 + 0x46) = iVar8;
    }
  }
  else {
    FUN_004d9360((byte *)s_TXFORMAT___texture_format__d__8b_00609108);
    if (param_2[3] == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
    }
    if ((iVar8 < 0) || (param_2[1] <= iVar8)) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
    }
    if (*(char *)(param_2[4] + iVar8) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    *(undefined4 *)(iVar11 + 0x6c + *param_2) = 2;
    if (param_2[3] == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
    }
    if ((iVar8 < 0) || (param_2[1] <= iVar8)) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
    }
    if (*(char *)(param_2[4] + iVar8) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    *(undefined4 *)(iVar11 + 0x70 + *param_2) = 8;
    *(int *)((int)param_2 + 0x4a) = iVar8;
  }
LAB_004d65aa:
  if (*(int *)((int)param_2 + 0x5e) == 0) {
    *(int *)((int)param_2 + 0x5e) = iVar8;
  }
  *(int *)((int)param_2 + 0x5a) = iVar8;
  return 1;
}


