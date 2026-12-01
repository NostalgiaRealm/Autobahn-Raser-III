
/* ==== FUN_004d2d60 @ 004d2d60 ==== 
 * signature: undefined4 __stdcall FUN_004d2d60(void)
 * body: 004d2d60-004d2db1;004d2db5-004d2dda;004d2dde-004d2dff;004d2e03-004d2e13
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d2db2-004d2db4 004d2ddb-004d2ddd 004d2e00-004d2e02
 */

undefined4 FUN_004d2d60(void)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((DAT_0079652c != 0) && (DAT_007962ad != 0)) {
    uVar1 = 3;
  }
  if (DAT_00796534[3] == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((-1 < DAT_0079653c) && (DAT_0079653c < DAT_00796534[1])) {
    if (*(char *)(DAT_00796534[4] + DAT_0079653c) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    FUN_004d3b60(*(void **)(*DAT_00796534 + DAT_0079653c * 4),uVar1);
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
}


