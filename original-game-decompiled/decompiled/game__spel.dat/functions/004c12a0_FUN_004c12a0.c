
/* ==== FUN_004c12a0 @ 004c12a0 ==== 
 * signature: undefined __fastcall FUN_004c12a0(int param_1)
 * body: 004c12a0-004c12ef;004c12f3-004c131a;004c131e-004c1343;004c1347-004c1386;004c138a-004c13b1;004c13b5-004c13da;004c13de-004c142e;004c1432-004c145e;004c1462-004c1486;004c148a-004c14ca;004c14ce-004c14f9;004c14fd-004c1522;004c1526-004c1561;004c1565-004c15a2;004c15a6-004c1616
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c12f0-004c12f2 004c131b-004c131d 004c1344-004c1346 004c1387-004c1389 004c13b2-004c13b4 004c13db-004c13dd 004c142f-004c1431 004c145f-004c1461 004c1487-004c1489 004c14cb-004c14cd 004c14fa-004c14fc 004c1523-004c1525 004c1562-004c1564 004c15a3-004c15a5
 */

void __fastcall FUN_004c12a0(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_ESI;
  undefined4 *puVar3;
  int unaff_EDI;
  undefined4 *puVar4;
  undefined4 auStack_40 [16];
  
  FUN_004c0ef0(param_1);
  if (*(int *)(param_1 + 0x95) == -1) {
    iVar2 = *(int *)(param_1 + 4);
    if (DAT_00795f24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
    }
    if ((iVar2 < 0) || (DAT_00795f1c <= iVar2)) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
    }
    if (*(char *)(DAT_00795f28 + iVar2) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    iVar2 = *(int *)(*(int *)(iVar2 * 9 + 4 + DAT_00795f18) + *(int *)(param_1 + 8) * 4);
    if (DAT_00795edc == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
    }
    if ((iVar2 < 0) || (DAT_00795ed4 <= iVar2)) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
    }
    if (*(char *)(DAT_00795ee0 + iVar2) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
  }
  iVar2 = *(int *)(param_1 + 0x99);
  if (iVar2 == -1) {
    iVar2 = *(int *)(param_1 + 4);
    if (DAT_00795f24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
    }
    if ((iVar2 < 0) || (DAT_00795f1c <= iVar2)) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
    }
    if (*(char *)(DAT_00795f28 + iVar2) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    iVar2 = *(int *)(*(int *)(iVar2 * 9 + 4 + DAT_00795f18) + *(int *)(param_1 + 8) * 4);
    if (DAT_00795edc == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
    }
    if ((iVar2 < 0) || (DAT_00795ed4 <= iVar2)) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
    }
    if (*(char *)(DAT_00795ee0 + iVar2) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    iVar2 = *(int *)(iVar2 * 0x10 + DAT_00795ed0);
  }
  puVar3 = (undefined4 *)(param_1 + 0x10);
  puVar4 = auStack_40;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  if (DAT_0079627c != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____device_was_not_initiali_00606e0c);
  }
  puVar3 = auStack_40;
  puVar4 = &DAT_00796224;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  iVar1 = (**(code **)(*DAT_00796264 + 0x68))(DAT_00796264,1,&DAT_00796224);
  if (iVar1 == 0) {
    DAT_00795ecc = DAT_00795ecc + 1;
    if (*(int *)(unaff_ESI + 0xa5) == 0) {
      if (DAT_007962d9 != 0) {
        DAT_007962d9 = 0;
        (**(code **)(*DAT_00796264 + 0x5c))(DAT_00796264,0x1b,0);
      }
    }
    else if (DAT_007962d9 == 0) {
      DAT_007962d9 = 1;
      (**(code **)(*DAT_00796264 + 0x5c))(DAT_00796264,0x1b,1);
    }
    FUN_004ce800(iVar2,unaff_EDI);
    return;
  }
  FUN_004c9c40(iVar1);
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d_____FOG__error_setting_tra_005e7188);
}


