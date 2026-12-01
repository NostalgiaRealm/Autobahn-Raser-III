
/* ==== FUN_004ec264 @ 004ec264 ==== 
 * signature: undefined __cdecl FUN_004ec264(int param_1, int param_2)
 * body: 004ec264-004ec2c7
 */

void __cdecl FUN_004ec264(int param_1,int param_2)

{
  tagPOINT tStack_8;
  
  if (DAT_007a60a4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____set_mouse_pos__Mouse_i_0060e1fc);
  }
  tStack_8.x = param_1;
  tStack_8.y = param_2;
  ClientToScreen(DAT_0079b654,&tStack_8);
  SetCursorPos(tStack_8.x,tStack_8.y);
  return;
}


