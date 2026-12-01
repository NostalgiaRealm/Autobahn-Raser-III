
/* ==== FUN_004e7d60 @ 004e7d60 ==== 
 * signature: undefined4 __cdecl FUN_004e7d60(LPCSTR param_1, LPCSTR param_2, int * param_3)
 * body: 004e7d60-004e7e29;004e7e2d-004e81b5
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004e7e2a-004e7e2c
 */

undefined4 __cdecl FUN_004e7d60(LPCSTR param_1,LPCSTR param_2,int *param_3)

{
  FILE *pFVar1;
  int *piVar2;
  FILE *pFVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  short *psVar8;
  int iVar9;
  short sStack_2a;
  int iStack_28;
  short *psStack_24;
  int local_20;
  int iStack_1c;
  int *local_18;
  FILE *local_14;
  int local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  if (DAT_0079bb00 != 0) {
    pFVar3 = (FILE *)FUN_005a8084(param_1,&DAT_0060ab7c);
    if (pFVar3 == (FILE *)0x0) {
      return 1000;
    }
    local_14 = (FILE *)FUN_005a8084(param_2,&DAT_0060ab7c);
    if (local_14 == (FILE *)0x0) {
      FUN_005a7fdc(pFVar3);
      return 1000;
    }
    DAT_0079baf8 = 0;
    iVar7 = *param_3;
    pFVar1 = local_14;
    piVar2 = param_3;
    piVar6 = local_18;
    while (local_18 = piVar2, local_14 = pFVar1, -1 < iVar7) {
      FUN_005a98eb((int *)pFVar1,*local_18 * 4 + -2,0);
      if ((pFVar1->_flag & 0x20) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____index_file_seek_error___0060cb28);
      }
      FUN_005a8215((char *)&local_10,1,4,(int *)pFVar1);
      if (((pFVar1->_flag & 0x20) != 0) ||
         (FUN_005a98eb((int *)pFVar3,local_10,0), (pFVar3->_flag & 0x20) != 0)) {
        FUN_005a7fdc(pFVar3);
        return 0x3e9;
      }
      iVar7 = *local_18;
      iVar9 = iVar7 * 0x20;
      local_20 = iVar7;
      FUN_005a8215((char *)(iVar9 + 8 + DAT_0079baf4),1,2,(int *)pFVar3);
      FUN_005a8215((char *)(iVar9 + 0xc + DAT_0079baf4),1,2,(int *)pFVar3);
      FUN_005a8215((char *)&sStack_2a,1,2,(int *)pFVar3);
      *(int *)(iVar9 + 0x10 + DAT_0079baf4) = (int)sStack_2a;
      FUN_005a8215((char *)&sStack_2a,1,2,(int *)pFVar3);
      *(int *)(iVar9 + 0x14 + DAT_0079baf4) = (int)sStack_2a;
      DAT_0079baf8 = DAT_0079baf8 +
                     *(int *)(iVar9 + 0xc + DAT_0079baf4) * *(int *)(iVar9 + 8 + DAT_0079baf4);
      FUN_004e7970(iVar7);
      FUN_004e7ca0(iVar7,&iStack_1c);
      psVar8 = *(short **)(iVar9 + DAT_0079baf4);
      psStack_24 = psVar8;
      switch(DAT_0079b77c) {
      case 0:
        FUN_004d9360((byte *)s_pf_none_0060cacc);
        iStack_28 = 0;
        if (0 < *(int *)(iVar9 + 0xc + DAT_0079baf4)) {
          do {
            FUN_005a8215((char *)psVar8,1,*(uint *)(iVar9 + 8 + DAT_0079baf4),(int *)pFVar3);
            psVar8 = (short *)((int)psVar8 + iStack_1c);
            iStack_28 = iStack_28 + 1;
          } while (iStack_28 < *(int *)(iVar9 + 0xc + DAT_0079baf4));
        }
        break;
      case 1:
        FUN_004d9360((byte *)s_converting_to_16_bits_0060caf0);
        iStack_28 = 0;
        iVar5 = DAT_0079baf4;
        if (0 < *(int *)(iVar9 + 0xc + DAT_0079baf4)) {
          do {
            iVar7 = 0;
            if (0 < *(int *)(iVar9 + 8 + iVar5)) {
              do {
                FUN_005a8215((char *)&local_8,1,1,(int *)pFVar3);
                uVar4 = FUN_004e11a0(local_8 & 0xff,8);
                *psVar8 = (short)uVar4;
                psVar8 = psVar8 + 1;
                iVar7 = iVar7 + 1;
                iVar5 = DAT_0079baf4;
              } while (iVar7 < *(int *)(iVar9 + 8 + DAT_0079baf4));
            }
            psVar8 = (short *)((int)psStack_24 + iStack_1c);
            iStack_28 = iStack_28 + 1;
            iVar7 = local_20;
            psStack_24 = psVar8;
          } while (iStack_28 < *(int *)(iVar9 + 0xc + iVar5));
        }
        break;
      case 2:
        FUN_004d9360((byte *)s_converting_to_24_bits_0060cad8);
        iStack_28 = 0;
        iVar5 = DAT_0079baf4;
        if (0 < *(int *)(iVar9 + 0xc + DAT_0079baf4)) {
          do {
            iVar7 = 0;
            if (0 < *(int *)(iVar9 + 8 + iVar5)) {
              do {
                FUN_005a8215((char *)&local_4,1,1,(int *)pFVar3);
                FUN_004e1370(local_4 & 0xff,8,psVar8);
                psVar8 = (short *)((int)psVar8 + 3);
                iVar7 = iVar7 + 1;
                iVar5 = DAT_0079baf4;
              } while (iVar7 < *(int *)(iVar9 + 8 + DAT_0079baf4));
            }
            psVar8 = (short *)((int)psStack_24 + iStack_1c);
            iStack_28 = iStack_28 + 1;
            iVar7 = local_20;
            psStack_24 = psVar8;
          } while (iStack_28 < *(int *)(iVar9 + 0xc + iVar5));
        }
        break;
      case 4:
        FUN_004d9360((byte *)s_converting_from_24_to_16_bits_0060cb08);
        iStack_28 = 0;
        iVar5 = DAT_0079baf4;
        if (0 < *(int *)(iVar9 + 0xc + DAT_0079baf4)) {
          do {
            iVar7 = 0;
            if (0 < *(int *)(iVar9 + 8 + iVar5)) {
              do {
                FUN_005a8215((char *)&local_c,1,1,(int *)pFVar3);
                FUN_005a8215((char *)&param_2,1,1,(int *)pFVar3);
                FUN_005a8215((char *)&param_1,1,1,(int *)pFVar3);
                uVar4 = FUN_004e11a0((uint)CONCAT11(param_1._0_1_,param_2._0_1_) << 8 |
                                     local_c & 0xff,0x18);
                *psVar8 = (short)uVar4;
                psVar8 = psVar8 + 1;
                iVar7 = iVar7 + 1;
                iVar5 = DAT_0079baf4;
              } while (iVar7 < *(int *)(iVar9 + 8 + DAT_0079baf4));
            }
            psVar8 = (short *)((int)psStack_24 + iStack_1c);
            iStack_28 = iStack_28 + 1;
            iVar7 = local_20;
            psStack_24 = psVar8;
          } while (iStack_28 < *(int *)(iVar9 + 0xc + iVar5));
        }
      }
      FUN_004e7d10(iVar7);
      piVar6 = local_18 + 1;
      pFVar1 = local_14;
      piVar2 = piVar6;
      iVar7 = *piVar6;
    }
    local_18 = piVar6;
    FUN_005a7fdc(pFVar1);
    FUN_005a7fdc(pFVar3);
  }
  return 0;
}


