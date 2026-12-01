
/* ==== FUN_00455450 @ 00455450 ==== 
 * signature: undefined4 __cdecl FUN_00455450(int param_1)
 * body: 00455450-00455521
 */

undefined4 __cdecl FUN_00455450(int param_1)

{
  if (DAT_005f945c == 0) {
    *(undefined4 *)(DAT_00795e80 + *(int *)(param_1 * 0xf0 + 0x24 + DAT_00770c00) * 0xa9 + 8) = 2;
  }
  else {
    if (DAT_005f945c == 2) {
      *(undefined4 *)(DAT_00795e80 + *(int *)(param_1 * 0xf0 + 0x24 + DAT_00770c00) * 0xa9 + 8) = 1;
      FUN_00455530();
      return 1;
    }
    if (DAT_005f945c == 3) {
      *(undefined4 *)(DAT_00795e80 + *(int *)(param_1 * 0xf0 + 0x24 + DAT_00770c00) * 0xa9 + 8) = 0;
      FUN_00455530();
      return 1;
    }
  }
  FUN_00455530();
  return 1;
}


