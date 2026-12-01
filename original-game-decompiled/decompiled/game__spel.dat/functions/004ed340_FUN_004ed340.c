
/* ==== FUN_004ed340 @ 004ed340 ==== 
 * signature: undefined __cdecl FUN_004ed340(int param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 004ed340-004ed38c;004ed395-004ed3ce
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004ed38d-004ed394
 */

void __cdecl FUN_004ed340(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  byte local_34 [52];
  
  GetWindowTextA(*(HWND *)(DAT_007a6108 + 0x18 + param_1 * 0x1c),(LPSTR)local_34,0x32);
  if (param_2 == 0) {
    FUN_004ed010(param_1,(LPCSTR)local_34,param_3,param_5);
    return;
  }
  if (param_2 != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____draw_control_text__inv_0060e974);
  }
  FUN_004ed130(param_1,local_34,param_4,param_5);
  return;
}


