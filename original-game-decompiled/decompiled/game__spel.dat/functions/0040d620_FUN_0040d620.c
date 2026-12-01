
/* ==== FUN_0040d620 @ 0040d620 ==== 
 * signature: undefined4 __cdecl FUN_0040d620(int param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 0040d620-0040d63d;0040d641-0040d662;0040d666-0040d68b
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040d63e-0040d640 0040d663-0040d665
 */

undefined4 __cdecl
FUN_0040d620(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____Pointer_to_state_transi_005e783c);
  }
  if ((-1 < param_2) && (param_2 < 0x40)) {
    puVar1 = (undefined4 *)(param_2 * 0x10 + param_1);
    *puVar1 = param_3;
    puVar1[1] = param_4;
    puVar1[2] = param_5;
    puVar1[3] = param_6;
    return CONCAT31((int3)((uint)puVar1 >> 8),1);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____Reached_maximum_number_o_005e7890);
}


