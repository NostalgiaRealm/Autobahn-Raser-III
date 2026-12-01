
/* ==== FUN_004e9f30 @ 004e9f30 ==== 
 * signature: undefined4 __cdecl FUN_004e9f30(int param_1, int param_2)
 * body: 004e9f30-004e9f72;004e9f76-004e9fb9;004e9fbd-004e9fce
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004e9f73-004e9f75 004e9fba-004e9fbc
 */

undefined4 __cdecl FUN_004e9f30(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 < 0x1006) {
    if (((param_1 < 0x1002) && (param_1 != 4)) && ((param_1 < 7 || (8 < param_1)))) {
LAB_004e9f5e:
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____unknown_device_selected_0060d5b4);
    }
  }
  else if (param_1 != 0x1008) goto LAB_004e9f5e;
  iVar1 = FUN_004e9c80(param_1,0);
  if (iVar1 == 0) {
    return 10000;
  }
  if ((DAT_0079bcac <= param_2) && (param_2 <= DAT_0079bcb0)) {
    FUN_004e9f00(param_2);
    FUN_004e9ea0();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____error_setting_volume_va_0060d574);
}


