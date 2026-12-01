
/* ==== FUN_0043ae10 @ 0043ae10 ==== 
 * signature: undefined __cdecl FUN_0043ae10(char * param_1, int param_2)
 * body: 0043ae10-0043ae45;0043ae49-0043ae51
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0043ae46-0043ae48
 */

void __cdecl FUN_0043ae10(char *param_1,int param_2)

{
  int iVar1;
  
  if (0 < param_2) {
    do {
      iVar1 = FUN_00450de0(param_1);
      *(int *)(param_1 + 0x40) = iVar1;
      if (iVar1 == -1) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s___d__Static_sample__s_not_fou_005efd20);
      }
      param_1 = param_1 + 0x44;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


