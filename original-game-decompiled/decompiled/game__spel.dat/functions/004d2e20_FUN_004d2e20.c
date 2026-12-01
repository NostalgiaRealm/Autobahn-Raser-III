
/* ==== FUN_004d2e20 @ 004d2e20 ==== 
 * signature: undefined4 __cdecl FUN_004d2e20(uint param_1)
 * body: 004d2e20-004d2e70;004d2e74-004d2e99;004d2e9d-004d2ebe;004d2ec2-004d2ed2
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d2e71-004d2e73 004d2e9a-004d2e9c 004d2ebf-004d2ec1
 */

undefined4 __cdecl FUN_004d2e20(uint param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if ((DAT_0079652c != 0) && (DAT_007962ad != 0)) {
    uVar1 = param_1 | 2;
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


