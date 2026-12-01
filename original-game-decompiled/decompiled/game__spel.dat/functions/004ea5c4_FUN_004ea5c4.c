
/* ==== FUN_004ea5c4 @ 004ea5c4 ==== 
 * signature: undefined4 __cdecl FUN_004ea5c4(int param_1)
 * body: 004ea5c4-004ea65d
 */

undefined4 __cdecl FUN_004ea5c4(int param_1)

{
  int iVar1;
  int iVar2;
  
  DAT_007a5e28 = LocalAlloc(0x40,param_1 * 0xc);
  if (DAT_007a5e28 == (HLOCAL)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____error_not_enough_memory_0060d6c8);
  }
  iVar2 = 0;
  DAT_007a5e2c = param_1;
  if (0 < param_1) {
    iVar1 = 0;
    do {
      iVar2 = iVar2 + 1;
      *(undefined4 *)(iVar1 + (int)DAT_007a5e28) = 0xffffffff;
      *(undefined4 *)(iVar1 + 4 + (int)DAT_007a5e28) = 0xffffffff;
      *(undefined4 *)(iVar1 + 8 + (int)DAT_007a5e28) = 0;
      iVar1 = iVar1 + 0xc;
    } while (iVar2 < DAT_007a5e2c);
  }
  DAT_007a5e30 = 1;
  FUN_004d9360((byte *)s_timer_init_ok____d_0060d6b4);
  return 0;
}


