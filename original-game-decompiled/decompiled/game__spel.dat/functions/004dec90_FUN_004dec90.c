
/* ==== FUN_004dec90 @ 004dec90 ==== 
 * signature: undefined4 __cdecl FUN_004dec90(int param_1, int param_2, int param_3)
 * body: 004dec90-004dee5b;004dee5f-004deecb;004deed8-004def97;004def9b-004defb3
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004dee5c-004dee5e 004deecc-004deed7 004def98-004def9a
 */

undefined4 __cdecl FUN_004dec90(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  
  FUN_004ddd40();
  if (DAT_0079b700 == 0) {
    if (DAT_0079b704 == 0) {
      if (DAT_0060aee8 == -1) {
        if (DAT_0060aeec == -1) {
          FUN_004d9360((byte *)s_Using_default_driver_0060b530);
          iVar1 = DirectSoundCreate(0,&DAT_0079b6d4,0);
          if (iVar1 != 0) {
            FUN_004dda90(iVar1);
            goto LAB_004ded95;
          }
          pcVar3 = s_Default_driver_init_failure___No_0060b4dc;
        }
        else {
          FUN_004d9360((byte *)s_Attempting_to_use_secondary_driv_0060b580);
          iVar1 = DirectSoundCreate(DAT_0079b6e0 + DAT_0060aeec * 0xd8,&DAT_0079b6d4,0);
          if (iVar1 != 0) {
            FUN_004dda90(iVar1);
LAB_004ded95:
            FUN_004d9360((byte *)s__s__d____error_creating_sound_ob_0060b504);
            return 0x2af9;
          }
          pcVar3 = s_Attempting_to_use_secondary__unk_0060b548;
        }
      }
      else {
        FUN_004d9360((byte *)s_Attempting_to_use_sb16_driver_0060b5d0);
        iVar1 = DirectSoundCreate(DAT_0079b6e0 + DAT_0060aee8 * 0xd8,&DAT_0079b6d4,0);
        if (iVar1 != 0) {
          FUN_004dda90(iVar1);
          goto LAB_004ded95;
        }
        pcVar3 = s_Attempting_to_use_sb16_driver_su_0060b5a4;
      }
      DAT_0079b704 = 1;
      FUN_004d9360((byte *)pcVar3);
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
      DAT_0079b6d8 = param_1 + param_2;
      DAT_0079b6e4 = LocalAlloc(0x40,DAT_0079b6d8 * 0x44);
      if (DAT_0079b6e4 == (HLOCAL)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____not_enough_memory_to_cr_0060b474);
      }
      DAT_0079b70c = 1;
    }
    FUN_004d9360((byte *)s_sound_init_0060b664);
    iVar1 = 0;
    if (0 < DAT_0079b6d8) {
      iVar2 = 0;
      do {
        if (iVar1 < param_2) {
          *(undefined4 *)(iVar2 + 0x34 + (int)DAT_0079b6e4) = 1;
        }
        else {
          *(undefined4 *)(iVar2 + 0x34 + (int)DAT_0079b6e4) = 0;
        }
        iVar1 = iVar1 + 1;
        *(undefined4 *)(iVar2 + 0x30 + (int)DAT_0079b6e4) = 0;
        *(undefined4 *)(iVar2 + 0x38 + (int)DAT_0079b6e4) = 0;
        iVar2 = iVar2 + 0x44;
      } while (iVar1 < DAT_0079b6d8);
    }
    if ((param_3 < 0) || (0xd < param_3)) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____error_illegal_sound_mod_0060b444);
    }
    FUN_004d9360((byte *)s_setting_3d_output_format_0060b648);
    if (DAT_0079b710 == 0) {
      iVar1 = param_3 * 0x10;
      iVar1 = FUN_004ddea0(*(int *)(&DAT_0060ae08 + iVar1),
                           (short)*(undefined4 *)(&DAT_0060ae0c + iVar1),
                           *(int *)(&DAT_0060ae14 + iVar1),*(int *)(&DAT_0060ae10 + iVar1));
      if (iVar1 != 0) {
        return 0x2afa;
      }
      FUN_004d9360((byte *)s_setting_sound_format__dHz__dbits_0060b40c);
      DAT_0079b710 = 1;
    }
    FUN_004d9360((byte *)s_query_interface_0060b634);
    iVar1 = (**(code **)*DAT_0079b6dc)(DAT_0079b6dc,&DAT_005cc3d8,&DAT_0079b6cc);
    if (iVar1 != 0) {
      FUN_004dda90(iVar1);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____could_not_query_interfa_0060b5f8);
    }
    FUN_004d9360((byte *)s_done_0060b5f0);
    DAT_0079b700 = 1;
  }
  return 0;
}


