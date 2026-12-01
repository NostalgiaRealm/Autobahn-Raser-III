
/* ==== FUN_00452470 @ 00452470 ==== 
 * signature: undefined4 __cdecl FUN_00452470(int param_1)
 * body: 00452470-0045248c;004524cc-004524dd
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004524de-004524e8
 */

undefined4 __cdecl FUN_00452470(int param_1)

{
  switch(*(undefined4 *)(param_1 * 0xf0 + 0x2c + DAT_00770c00)) {
  case 0:
  case 2:
  case 3:
    return 1;
  case 1:
    func_0x00452500(param_1);
    FUN_00451010(param_1,0);
    FUN_004507e0(100);
    DAT_005f1a88 = 0x33;
    *(undefined4 *)(param_1 * 0xf0 + 0x2c + DAT_00770c00) = 2;
    return 1;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s___s___d_Flitspaal_object_has_ill_005f8384);
  }
}


