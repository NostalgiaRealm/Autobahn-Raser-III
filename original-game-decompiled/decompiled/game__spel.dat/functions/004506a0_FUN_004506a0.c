
/* ==== FUN_004506a0 @ 004506a0 ==== 
 * signature: int __stdcall FUN_004506a0(void)
 * body: 004506a0-004506fa;00450704-00450738
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004506fb-00450703
 */

int FUN_004506a0(void)

{
  int iVar1;
  int local_1c [7];
  
  local_1c[4] = 0;
  local_1c[0] = 55000;
  local_1c[5] = 0;
  local_1c[1] = 35000;
  local_1c[2] = 15000;
  local_1c[3] = 0;
  local_1c[6] = 0;
  if ((-1 < DAT_00756854) && (DAT_00756854 < DAT_0062d860 + 1)) {
    iVar1 = local_1c[DAT_00756854];
    if (DAT_00756648 == DAT_00755338 + -1) {
      iVar1 = iVar1 << 2;
    }
    if ((DAT_00756854 == DAT_0062d860) && (DAT_00756684 == 0)) {
      iVar1 = 5000;
    }
    return iVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s___d__Illegal_index_player_pos_005f7fdc);
}


