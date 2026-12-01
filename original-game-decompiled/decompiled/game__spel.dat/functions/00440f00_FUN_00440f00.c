
/* ==== FUN_00440f00 @ 00440f00 ==== 
 * signature: int __cdecl FUN_00440f00(undefined4 param_1, undefined4 param_2, int param_3, int param_4)
 * body: 00440f00-00440f3c;00440f40-00440f43
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00440f3d-00440f3f
 */

int __cdecl FUN_00440f00(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(DAT_0079b7cc + 8 + param_3 * 0xc) + 4 + param_4 * 8);
  if ((-1 < iVar1) && (iVar1 <= DAT_0060c73c)) {
    return iVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____Anim___d__Frame__d_____I_005f26d0);
}


