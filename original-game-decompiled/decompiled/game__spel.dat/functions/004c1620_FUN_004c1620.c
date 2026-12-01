
/* ==== FUN_004c1620 @ 004c1620 ==== 
 * signature: undefined __fastcall FUN_004c1620(int param_1)
 * body: 004c1620-004c166b;004c166f-004c1696;004c169a-004c16bf;004c16c3-004c1702;004c1706-004c172d;004c1731-004c1756;004c175a-004c17aa;004c17ae-004c17da;004c17de-004c1802;004c1806-004c1846;004c184a-004c1875;004c1879-004c189e;004c18a2-004c18e0;004c18e4-004c1922;004c1926-004c1969
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c166c-004c166e 004c1697-004c1699 004c16c0-004c16c2 004c1703-004c1705 004c172e-004c1730 004c1757-004c1759 004c17ab-004c17ad 004c17db-004c17dd 004c1803-004c1805 004c1847-004c1849 004c1876-004c1878 004c189f-004c18a1 004c18e1-004c18e3 004c1923-004c1925
 */

void __fastcall FUN_004c1620(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  int iVar3;
  undefined4 unaff_ESI;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 auStack_40 [16];
  
  FUN_004c0ef0(param_1);
  if (*(int *)(param_1 + 0x95) == -1) {
    iVar3 = *(int *)(param_1 + 4);
    if (DAT_00795f24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
    }
    if ((iVar3 < 0) || (DAT_00795f1c <= iVar3)) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
    }
    if (*(char *)(DAT_00795f28 + iVar3) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    iVar3 = *(int *)(*(int *)(iVar3 * 9 + 4 + DAT_00795f18) + *(int *)(param_1 + 8) * 4);
    if (DAT_00795edc == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
    }
    if ((iVar3 < 0) || (DAT_00795ed4 <= iVar3)) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
    }
    if (*(char *)(DAT_00795ee0 + iVar3) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
  }
  iVar3 = *(int *)(param_1 + 0x99);
  if (iVar3 == -1) {
    iVar3 = *(int *)(param_1 + 4);
    if (DAT_00795f24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
    }
    if ((iVar3 < 0) || (DAT_00795f1c <= iVar3)) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
    }
    if (*(char *)(DAT_00795f28 + iVar3) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    iVar3 = *(int *)(*(int *)(iVar3 * 9 + 4 + DAT_00795f18) + *(int *)(param_1 + 8) * 4);
    if (DAT_00795edc == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
    }
    if ((iVar3 < 0) || (DAT_00795ed4 <= iVar3)) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
    }
    if (*(char *)(DAT_00795ee0 + iVar3) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    iVar3 = *(int *)(iVar3 * 0x10 + DAT_00795ed0);
  }
  puVar4 = (undefined4 *)(param_1 + 0x10);
  puVar5 = auStack_40;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  if (DAT_0079627c != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____device_was_not_initiali_00606e0c);
  }
  puVar4 = auStack_40;
  puVar5 = &DAT_00796224;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  iVar2 = (**(code **)(*DAT_00796264 + 0x68))(DAT_00796264,1,&DAT_00796224);
  if (iVar2 == 0) {
    iVar2 = FUN_004c1c30(&DAT_00796378,iVar3);
    bVar1 = FUN_004d1150((int *)(iVar2 + 0xc));
    if (CONCAT31(extraout_var,bVar1) != 0) {
      DAT_00795ecc = DAT_00795ecc + 1;
      FUN_004d4a30(iVar3,unaff_ESI,(undefined4 *)(param_1 + 0x10));
    }
    return;
  }
  FUN_004c9c40(iVar2);
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d_____FOG__error_setting_tra_005e7188);
}


