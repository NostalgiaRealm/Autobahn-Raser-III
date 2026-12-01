
/* ==== FUN_004ea9ee @ 004ea9ee ==== 
 * signature: undefined __cdecl FUN_004ea9ee(byte param_1)
 * body: 004ea9ee-004eaa83
 */

void __cdecl FUN_004ea9ee(byte param_1)

{
  int iVar1;
  
  if (DAT_007a5f40 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____error_input_devices_hav_0060d980);
  }
  if ((param_1 & 2) != 0) {
    iVar1 = (**(code **)(*DAT_007a5f38 + 0x40))(DAT_007a5f38,DAT_0079b654,0);
    if (iVar1 != 0) {
      FUN_004d9c50(iVar1);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____error_running_keyboard_c_0060d948);
    }
  }
  if ((param_1 & 1) != 0) {
    iVar1 = (**(code **)(*DAT_007a5e34 + 0x40))(DAT_007a5e34,DAT_0079b654,0);
    if (iVar1 != 0) {
      FUN_004d9c50(iVar1);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____error_running_mouse_con_0060d914);
    }
  }
  return;
}


