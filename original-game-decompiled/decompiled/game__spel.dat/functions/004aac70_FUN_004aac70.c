
/* ==== FUN_004aac70 @ 004aac70 ==== 
 * signature: undefined __cdecl FUN_004aac70(int param_1)
 * body: 004aac70-004aacc6;004aaccf-004aace8
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004aacc7-004aacce
 */

void __cdecl FUN_004aac70(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 * 0xf0 + 0x3c + DAT_00770c00);
  if ((-1 < iVar1) && (iVar1 <= DAT_00770c6c)) {
    FUN_004afe70((void *)(*(int *)(param_1 * 0xf0 + 0x3c + DAT_00770c00) * 0x50 + DAT_00770c68),
                 param_1);
    return;
  }
  FUN_004d9360((byte *)s_Object_chunk____d__type____d_00604e7c);
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s___s___d_Illegal_waypoint___d__fo_00604e4c);
}


