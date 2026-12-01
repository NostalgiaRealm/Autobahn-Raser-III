
/* ==== FUN_00422779 @ 00422779 ==== 
 * signature: undefined4 __cdecl FUN_00422779(int param_1)
 * body: 00422779-004227c4
 */

undefined4 __cdecl FUN_00422779(int param_1)

{
  if ((param_1 < 8) && (-1 < param_1)) {
    (&DAT_0062e0d8)[param_1 * 6] = 0xffffffff;
    (&DAT_0062e0e0)[param_1 * 6] = 0xffffffff;
    (&DAT_0062e0e8)[param_1 * 6] = 0;
    (&DAT_0062e0dc)[param_1 * 6] = 0xffffffff;
    *(undefined4 *)(&DAT_0062e0e4 + param_1 * 0x18) = 0xffffffff;
    (&DAT_0062e0ec)[param_1 * 6] = 0;
    return 1;
  }
  return 0;
}


