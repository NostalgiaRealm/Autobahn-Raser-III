
/* ==== FUN_004de9e0 @ 004de9e0 ==== 
 * signature: undefined4 __cdecl FUN_004de9e0(int param_1, int param_2)
 * body: 004de9e0-004deba1;004deba5-004debfd;004dec06-004dec85
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004deba2-004deba4 004debfe-004dec05
 */

undefined4 __cdecl FUN_004de9e0(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  
  FUN_004ddd40();
  if (DAT_0079b700 == 0) {
    if (DAT_0079b704 == 0) {
      if (DAT_0060aee8 == -1) {
        if (DAT_0060aeec == -1) {
          FUN_004d9360((byte *)s_Using_default_driver_0060b530);
          iVar1 = DirectSoundCreate(0,&DAT_0079b6d4,0);
          if (iVar1 != 0) {
            FUN_004dda90(iVar1);
            goto LAB_004deae4;
          }
          pcVar2 = s_Default_driver_init_failure___No_0060b4dc;
        }
        else {
          FUN_004d9360((byte *)s_Attempting_to_use_secondary_driv_0060b580);
          iVar1 = DirectSoundCreate(DAT_0079b6e0 + DAT_0060aeec * 0xd8,&DAT_0079b6d4,0);
          if (iVar1 != 0) {
            FUN_004dda90(iVar1);
LAB_004deae4:
            FUN_004d9360((byte *)s__s__d____error_creating_sound_ob_0060b504);
            return 0x2af9;
          }
          pcVar2 = s_Attempting_to_use_secondary__unk_0060b548;
        }
      }
      else {
        FUN_004d9360((byte *)s_Attempting_to_use_sb16_driver_0060b5d0);
        iVar1 = DirectSoundCreate(DAT_0079b6e0 + DAT_0060aee8 * 0xd8,&DAT_0079b6d4,0);
        if (iVar1 != 0) {
          FUN_004dda90(iVar1);
          goto LAB_004deae4;
        }
        pcVar2 = s_Attempting_to_use_sb16_driver_su_0060b5a4;
      }
      DAT_0079b704 = 1;
      FUN_004d9360((byte *)pcVar2);
    }
    if (DAT_0079b708 == 0) {
      iVar1 = (**(code **)(*DAT_0079b6d4 + 0x18))(DAT_0079b6d4,DAT_0079b654,3);
      if ((iVar1 != 0) != 0) {
        FUN_004dda90((uint)(iVar1 != 0));
        FUN_004d9360((byte *)s__s__d____error_setting_the_coop_l_0060b4ac);
        return 0x2af9;
      }
      DAT_0079b708 = 1;
    }
    if (DAT_0079b70c == 0) {
      DAT_0079b6e4 = LocalAlloc(0x40,param_1 * 0x44);
      if (DAT_0079b6e4 == (HLOCAL)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____not_enough_memory_to_cr_0060b474);
      }
      DAT_0079b70c = 1;
    }
    DAT_0079b6d8 = param_1;
    if (0 < param_1) {
      iVar1 = 0;
      do {
        param_1 = param_1 + -1;
        *(undefined4 *)(iVar1 + 0x30 + (int)DAT_0079b6e4) = 0;
        *(undefined4 *)(iVar1 + 0x38 + (int)DAT_0079b6e4) = 0;
        *(undefined4 *)(iVar1 + 0x34 + (int)DAT_0079b6e4) = 0;
        *(undefined4 *)(iVar1 + 0x40 + (int)DAT_0079b6e4) = 0xffffffff;
        iVar1 = iVar1 + 0x44;
      } while (param_1 != 0);
    }
    if ((param_2 < 0) || (0xd < param_2)) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____error_illegal_sound_mod_0060b444);
    }
    if (DAT_0079b710 == 0) {
      iVar1 = param_2 * 0x10;
      iVar1 = FUN_004ddd60(*(int *)(&DAT_0060ae08 + iVar1),
                           (short)*(undefined4 *)(&DAT_0060ae0c + iVar1),
                           *(int *)(&DAT_0060ae14 + iVar1),*(int *)(&DAT_0060ae10 + iVar1));
      if (iVar1 != 0) {
        return 0x2afa;
      }
      FUN_004d9360((byte *)s_setting_sound_format__dHz__dbits_0060b40c);
      DAT_0079b710 = 1;
    }
    DAT_0079b700 = 1;
  }
  return 0;
}


