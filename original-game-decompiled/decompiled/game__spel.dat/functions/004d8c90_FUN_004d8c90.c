
/* ==== FUN_004d8c90 @ 004d8c90 ==== 
 * signature: undefined4 * __fastcall FUN_004d8c90(undefined4 * param_1)
 * body: 004d8c90-004d8ce1;004d8ce5-004d8d36
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d8ce2-004d8ce4
 */

undefined4 * __fastcall FUN_004d8c90(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  *param_1 = 0;
  param_1[0x16] = 0;
  puVar2 = param_1 + 2;
  for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  param_1[2] = 0x50;
  iVar1 = (**(code **)(*DAT_00796528 + 0x10))(DAT_00796528,param_1 + 0x16,0);
  if (iVar1 != 0) {
    FUN_004c9c40(iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____c_light_error_creating_l_0060938c);
  }
  param_1[1] = 2;
  param_1[0x10] = DAT_007964c8;
  param_1[0x11] = DAT_007964cc;
  param_1[0x12] = DAT_007964d0;
  param_1[0x17] = 1;
  param_1[0x15] = 1;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xe] = 0x5f7fffff;
  return param_1;
}


