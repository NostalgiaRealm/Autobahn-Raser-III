
/* ==== FUN_004eaa84 @ 004eaa84 ==== 
 * signature: undefined1 __stdcall FUN_004eaa84(void)
 * body: 004eaa84-004eaaed
 */

undefined1 FUN_004eaa84(void)

{
  int iVar1;
  int iVar2;
  
  if (DAT_007a5f44 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____error_keyboard_device_w_0060d9f4);
  }
  iVar2 = 0x100;
  iVar1 = (**(code **)(*DAT_007a5f38 + 0x24))(DAT_007a5f38,0x100,&DAT_007a5e38);
  if (iVar1 != 0) {
    FUN_004d9c50(iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____error_getting_keyboard_d_0060d9bc);
  }
  return (&DAT_007a5e38)[iVar2];
}


