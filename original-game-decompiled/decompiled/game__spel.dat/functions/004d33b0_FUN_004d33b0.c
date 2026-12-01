
/* ==== FUN_004d33b0 @ 004d33b0 ==== 
 * signature: undefined __cdecl FUN_004d33b0(int param_1)
 * body: 004d33b0-004d33c9;004d33cd-004d3402;004d3406-004d3428;004d342c-004d344a;004d344e-004d347f;004d3483-004d3483
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d33ca-004d33cc 004d3403-004d3405 004d3429-004d342b 004d344b-004d344d 004d3480-004d3482
 */

void __cdecl FUN_004d33b0(int param_1)

{
  int iVar1;
  
  if (DAT_00796538 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____viewport_array_not_init_00608848);
  }
  DAT_0079653c = param_1;
  if (DAT_00796534[3] == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((param_1 < 0) || (DAT_00796534[1] <= param_1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)(DAT_00796534[4] + param_1) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  iVar1 = (**(code **)(*DAT_00796264 + 0x34))
                    (DAT_00796264,*(undefined4 *)(*(int *)(*DAT_00796534 + param_1 * 4) + 0x2c));
  if (iVar1 != 0) {
    FUN_004c9c40(iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d___D3DError_Setting_viewpor_00608890);
  }
  return;
}


