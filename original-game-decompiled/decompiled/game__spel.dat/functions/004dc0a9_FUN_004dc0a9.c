
/* ==== FUN_004dc0a9 @ 004dc0a9 ==== 
 * signature: undefined4 __cdecl FUN_004dc0a9(int param_1)
 * body: 004dc0a9-004dc0d1;004dc0d5-004dc0fa;004dc0fe-004dc1a4;004dc1a8-004dc1d2
 */

undefined4 __cdecl FUN_004dc0a9(int param_1)

{
  char cVar1;
  int iVar2;
  
  if ((-1 < param_1) && (param_1 < 0x15)) {
    iVar2 = FUN_004e9100(DAT_006096bc);
    if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____mode_is_not_available_0060a7d8);
    }
    FUN_004db980();
    FUN_004d9360((byte *)s_Setting_display_mode_0060a7c0);
    DAT_006096bc = param_1;
    DAT_006096c8 = (&DAT_006096e0)[param_1 * 5];
    DAT_006096c4 = (&DAT_006096dc)[param_1 * 5];
    DAT_006096c0 = (&DAT_006096d8)[param_1 * 5];
    DAT_0079b690 = *(undefined4 *)(&DAT_006096e4 + param_1 * 0x14);
    FUN_004d9360((byte *)s_Setting_display_mode___dx_dx_d_0060a7a0);
    cVar1 = FUN_004d9330();
    if (cVar1 == '\0') {
      iVar2 = (**(code **)(*DAT_0079b644 + 0x54))
                        (DAT_0079b644,DAT_006096c0,DAT_006096c4,DAT_006096c8,0,0);
      if (iVar2 != 0) {
        FUN_004d9c50(iVar2);
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____could_not_set_display_m_0060a5b8);
      }
    }
    FUN_004d9360((byte *)s_Setting_display_mode_done_0060a784);
    FUN_004e1820(0,0,DAT_006096c0,DAT_006096c4);
    FUN_004db360();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____error_predefined_screen_006099cc);
}


