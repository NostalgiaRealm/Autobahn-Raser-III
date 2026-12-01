
/* ==== FUN_00413dc0 @ 00413dc0 ==== 
 * signature: int __stdcall FUN_00413dc0(void)
 * body: 00413dc0-00413e1a;00413e1e-00413e7e;00413e82-00413ea0
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00413e1b-00413e1d 00413e7f-00413e81
 */

int FUN_00413dc0(void)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  bool bVar7;
  
  uVar3 = FUN_005a7c65();
  if (DAT_0062d85c == 0) {
    iVar6 = (int)DAT_0062d46c;
    iVar4 = 0;
    if (iVar6 <= DAT_0062d864) {
      puVar5 = &DAT_0062d46c;
      do {
        bVar7 = iVar4 == DAT_0062d858;
        if (DAT_0062d858 <= iVar4) goto LAB_00413e69;
        pcVar1 = puVar5 + 0x28;
        puVar5 = puVar5 + 0x28;
        iVar4 = iVar4 + 1;
        iVar6 = iVar6 + *pcVar1;
        FUN_004d9360((byte *)s_Trying_new_entry_005e8bd0);
      } while (iVar6 <= DAT_0062d864);
    }
    bVar7 = iVar4 == DAT_0062d858;
LAB_00413e69:
    if (bVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s___s___d_Total_traffic_types_do_n_005e8c04);
    }
    DAT_0062d864 = DAT_0062d864 + 1;
    FUN_004d9360((byte *)s_Added__d_cars_005e8c3c);
    return iVar4;
  }
  iVar4 = (int)DAT_0062d46c;
  iVar6 = 0;
  if (iVar4 < (int)uVar3 % 100) {
    puVar5 = &DAT_0062d46c;
    do {
      iVar2 = iVar6 - DAT_0062d858;
      if (DAT_0062d858 <= iVar6) goto LAB_00413e05;
      pcVar1 = puVar5 + 0x28;
      puVar5 = puVar5 + 0x28;
      iVar4 = iVar4 + *pcVar1;
      iVar6 = iVar6 + 1;
    } while (iVar4 < (int)uVar3 % 100);
  }
  iVar2 = iVar6 - DAT_0062d858;
LAB_00413e05:
  if (iVar6 != DAT_0062d858 && SBORROW4(iVar6,DAT_0062d858) == iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s___s___d_Total_traffic_types_do_n_005e8b9c);
  }
  return iVar6;
}


