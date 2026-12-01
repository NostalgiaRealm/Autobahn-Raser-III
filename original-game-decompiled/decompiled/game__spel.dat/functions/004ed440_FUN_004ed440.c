
/* ==== FUN_004ed440 @ 004ed440 ==== 
 * signature: int __cdecl FUN_004ed440(int param_1, int param_2)
 * body: 004ed440-004ed479;004ed47d-004ed480
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004ed47a-004ed47c
 */

int __cdecl FUN_004ed440(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(DAT_0079b7cc + 8 + param_1 * 0xc) + 4 + param_2 * 8);
  if ((-1 < iVar1) && (iVar1 <= DAT_0060c73c)) {
    return iVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____control_illegal_frame_i_0060e9bc);
}


