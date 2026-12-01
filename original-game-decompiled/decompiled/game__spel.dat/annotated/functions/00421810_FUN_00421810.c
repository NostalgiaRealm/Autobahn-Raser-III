
/* ==== FUN_00421810 @ 00421810 ==== 
 * signature: undefined4 __cdecl FUN_00421810(int param_1)
 * body: 00421810-00421885
 */

undefined4 __cdecl FUN_00421810(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00407d70(*(int *)(DAT_00756808 * 0xf0 + 0x34 + DAT_00770c00),
                       *(int *)((&DAT_00629798)[param_1 * 0xa5] * 0xf0 + 0x34 + DAT_00770c00));
  if (((iVar1 < 1) || (iVar1 < 9)) && ((-1 < iVar1 || (iVar1 == -4 || -iVar1 < 4)))) {
    return 0;
  }
  return 1;
}


