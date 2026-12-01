
/* ==== my_handle_win_msg @ 00458500 ==== 
 * signature: undefined4 __stdcall my_handle_win_msg(void)
 * body: 00458500-004585be
 * note: ANALYST: Window message pump; non-zero leaves the main loop. [confidence: confirmed] [evidence: caller log 'Calling my_handle_win_msg'; carried over from A2 Racer 4 0x00458020 by function start, exact]
 */

/* ANALYST: Window message pump; non-zero leaves the main loop. [confidence: confirmed] [evidence:
   caller log 'Calling my_handle_win_msg'; carried over from A2 Racer 4 0x00458020 by function
   start, exact] */

undefined4 my_handle_win_msg(void)

{
  bool bVar1;
  bool bVar2;
  BOOL BVar3;
  tagMSG local_1c;
  
  bVar2 = false;
  do {
    bVar1 = false;
    BVar3 = PeekMessageA(&local_1c,(HWND)0x0,0,0,1);
    if (BVar3 != 0) {
      bVar1 = true;
      if (local_1c.message == 0x12) {
        return 1;
      }
      TranslateMessage(&local_1c);
      DispatchMessageA(&local_1c);
    }
    if (DAT_0079bbac == 0) {
      WaitMessage();
      bVar2 = true;
    }
  } while ((bVar1) || (DAT_0079bbac == 0));
  if (bVar2) {
    FUN_004da500(DAT_0079b65c);
    FUN_004da500(DAT_0079b660);
    FUN_004da500(DAT_0079b640);
    FUN_004c5a20();
    FUN_004d2f00();
    FUN_004bc130(0x795dd0);
  }
  return 0;
}


