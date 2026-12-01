
/* ==== FUN_004ed8c0 @ 004ed8c0 ==== 
 * signature: undefined4 __cdecl FUN_004ed8c0(int param_1)
 * body: 004ed8c0-004ed900;004ed90a-004ed91a
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004ed901-004ed909
 */

undefined4 __cdecl FUN_004ed8c0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = *(int *)(DAT_007a6108 + 8);
  iVar2 = DAT_007a6108;
  while( true ) {
    if (iVar1 == -1) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____get_control_pointer__w_0060ed2c);
    }
    if (*(int *)(iVar2 + 0x18) == param_1) break;
    iVar1 = *(int *)(iVar2 + 0x24);
    iVar2 = iVar2 + 0x1c;
    iVar3 = iVar3 + 1;
  }
  return *(undefined4 *)(DAT_007a6108 + 0xc + iVar3 * 0x1c);
}


