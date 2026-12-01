
/* ==== FUN_004e9fd0 @ 004e9fd0 ==== 
 * signature: undefined4 __cdecl FUN_004e9fd0(int param_1)
 * body: 004e9fd0-004ea012;004ea016-004ea039
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004ea013-004ea015
 */

undefined4 __cdecl FUN_004e9fd0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 < 0x1006) {
    if (((param_1 < 0x1002) && (param_1 != 4)) && ((param_1 < 7 || (8 < param_1)))) {
LAB_004e9ffe:
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____unknown_device_selected_0060d5b4);
    }
  }
  else if (param_1 != 0x1008) goto LAB_004e9ffe;
  iVar1 = FUN_004e9c80(param_1,0);
  if (iVar1 != 0) {
    uVar2 = FUN_004e9ed0();
    FUN_004e9ea0();
    return uVar2;
  }
  return 0xffffffff;
}


