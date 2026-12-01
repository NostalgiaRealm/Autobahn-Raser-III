
/* ==== FUN_004d32b0 @ 004d32b0 ==== 
 * signature: int __stdcall FUN_004d32b0(void)
 * body: 004d32b0-004d32df;004d32e3-004d3345;004d3349-004d336b;004d336f-004d338d;004d3391-004d33a9
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d32e0-004d32e2 004d3346-004d3348 004d336c-004d336e 004d338e-004d3390
 */

int FUN_004d32b0(void)

{
  int iVar1;
  undefined4 *puVar2;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c0c7b;
  pvStack_c = ExceptionList;
  if (DAT_00796538 == 0) {
    ExceptionList = &pvStack_c;
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____viewport_array_not_init_00608848);
  }
  ExceptionList = &pvStack_c;
  iVar1 = FUN_004d3200();
  puVar2 = operator_new(0x40);
  uStack_4 = 0;
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_004d39b0(puVar2);
  }
  uStack_4 = 0xffffffff;
  if (DAT_00796534[3] == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((-1 < iVar1) && (iVar1 < DAT_00796534[1])) {
    if (*(char *)(DAT_00796534[4] + iVar1) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    *(undefined4 **)(*DAT_00796534 + iVar1 * 4) = puVar2;
    ExceptionList = pvStack_c;
    return iVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
}


