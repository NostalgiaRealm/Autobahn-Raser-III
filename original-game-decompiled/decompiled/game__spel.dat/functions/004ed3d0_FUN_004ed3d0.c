
/* ==== FUN_004ed3d0 @ 004ed3d0 ==== 
 * signature: undefined __cdecl FUN_004ed3d0(int param_1, byte * param_2, int param_3, int param_4, int param_5, int param_6)
 * body: 004ed3d0-004ed3f7;004ed3fc-004ed435
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004ed3f8-004ed3fb
 */

void __cdecl FUN_004ed3d0(int param_1,byte *param_2,int param_3,int param_4,int param_5,int param_6)

{
  if (param_3 == 0) {
    FUN_004ed010(param_1,(LPCSTR)param_2,param_4,param_6);
    return;
  }
  if (param_3 != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____draw_control_text__inv_0060e974);
  }
  FUN_004ed130(param_1,param_2,param_5,param_6);
  return;
}


