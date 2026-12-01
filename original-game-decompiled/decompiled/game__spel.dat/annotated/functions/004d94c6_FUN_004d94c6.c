
/* ==== FUN_004d94c6 @ 004d94c6 ==== 
 * signature: undefined __stdcall FUN_004d94c6(void)
 * body: 004d94c6-004d94cf
 */

void FUN_004d94c6(void)

{
  int iVar1;
  
  FUN_004eab70();
  FUN_004e8200();
  if (DAT_0079b67c != 0) {
    FUN_004eaaf0();
    if (DAT_0079b680 != 0) {
      FUN_004d9360((byte *)s_Releasing_screen_006098f0);
      (**(code **)(*DAT_0079b65c + 8))(DAT_0079b65c);
      DAT_0079b65c = (int *)0x0;
      DAT_0079b680 = 0;
    }
    if ((DAT_0079b684 != 0) && (DAT_006096d0 == 0)) {
      FUN_004d9360((byte *)s_Releasing_buffer_screen_006098d4);
      (**(code **)(*DAT_0079b660 + 8))(DAT_0079b660);
      DAT_0079b660 = (int *)0x0;
      DAT_0079b684 = 0;
    }
    if (DAT_0079b688 != 0) {
      FUN_004d9360((byte *)s_Releasing_buffer_screen_006098d4);
      (**(code **)(*DAT_0079b640 + 8))(DAT_0079b640);
      DAT_0079b640 = (int *)0x0;
      DAT_0079b688 = 0;
    }
    FUN_004d9360((byte *)s_Releasing_dd_object_006098bc);
    (**(code **)(*DAT_0079b63c + 8))(DAT_0079b63c);
    DAT_0079b63c = (int *)0x0;
    DAT_0079b67c = 0;
  }
  FUN_004ea7f0();
  FUN_004d9360((byte *)s_post_quit_006098b0);
  PostMessageA(DAT_0079b654,0x10,0,0);
  iVar1 = FUN_004e94b0();
  while (iVar1 != 0) {
    iVar1 = FUN_004e94b0();
  }
  return;
}


