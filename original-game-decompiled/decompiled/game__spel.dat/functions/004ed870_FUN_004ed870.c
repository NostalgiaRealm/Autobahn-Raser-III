
/* ==== FUN_004ed870 @ 004ed870 ==== 
 * signature: int __cdecl FUN_004ed870(int param_1)
 * body: 004ed870-004ed8af;004ed8b6-004ed8b8
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004ed8b0-004ed8b5
 */

int __cdecl FUN_004ed870(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar1 = *(int *)(DAT_007a6108 + 8);
  iVar3 = DAT_007a6108;
  while( true ) {
    if (iVar1 == -1) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____get_control_index__win_0060ecf0);
    }
    if (*(int *)(iVar3 + 0x18) == param_1) break;
    iVar1 = *(int *)(iVar3 + 0x24);
    iVar3 = iVar3 + 0x1c;
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}


