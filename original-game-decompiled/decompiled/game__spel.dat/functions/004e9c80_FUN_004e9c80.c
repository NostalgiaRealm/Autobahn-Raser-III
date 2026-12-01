
/* ==== FUN_004e9c80 @ 004e9c80 ==== 
 * signature: undefined4 __cdecl FUN_004e9c80(undefined4 param_1, int param_2)
 * body: 004e9c80-004e9ca1;004e9ca5-004e9e0c
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004e9ca2-004e9ca4 004e9e65-004e9e67
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_004e9c80(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  UINT UVar2;
  MMRESULT MVar3;
  int iVar4;
  undefined4 *puVar5;
  UINT UStack_8;
  
  if ((param_2 < 0) || (2 < param_2)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____control_type_out_of_bou_0060d524);
  }
  UVar2 = mixerGetNumDevs();
  if ((UVar2 != 0) && (UStack_8 = 0, UVar2 != 0)) {
    do {
      MVar3 = mixerOpen((LPHMIXER)&DAT_0079bda0,UStack_8,0,0,0);
      if (MVar3 != 0) {
        FUN_004e9b80(MVar3);
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____error_opening_mixer_dev_0060d4a0);
      }
      puVar5 = &DAT_0079bcf8;
      for (iVar4 = 0x2a; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      DAT_0079bcf8 = 0xa8;
      _DAT_0079bd10 = param_1;
      MVar3 = mixerGetLineInfoA(DAT_0079bda0,(LPMIXERLINEA)&DAT_0079bcf8,3);
      uVar1 = DAT_0079bd04;
      if (MVar3 == 0) {
        puVar5 = &DAT_0079bce0;
        for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar5 = 0;
          puVar5 = puVar5 + 1;
        }
        puVar5 = &DAT_0079bc48;
        for (iVar4 = 0x25; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar5 = 0;
          puVar5 = puVar5 + 1;
        }
        DAT_0079bce4 = uVar1;
        _DAT_0079bce8 = *(undefined4 *)(&DAT_0060d2fc + param_2 * 4);
        DAT_0079bce0 = 0x18;
        _DAT_0079bcec = 1;
        _DAT_0079bcf0 = 0x94;
        _DAT_0079bcf4 = &DAT_0079bc48;
        MVar3 = mixerGetLineControlsA(DAT_0079bda0,(LPMIXERLINECONTROLSA)&DAT_0079bce0,2);
        if (MVar3 == 0) {
          puVar5 = &DAT_0079bc30;
          for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar5 = 0;
            puVar5 = puVar5 + 1;
          }
          DAT_0079bc30 = 0x18;
          DAT_0079bc34 = DAT_0079bc4c;
          _DAT_0079bc38 = 1;
          _DAT_0079bc40 = 4;
          _DAT_0079bc44 = &DAT_0079bc28;
          DAT_0079bc28 = MVar3;
          MVar3 = mixerGetControlDetailsA(DAT_0079bda0,(LPMIXERCONTROLDETAILS)&DAT_0079bc30,0);
          if (MVar3 == 0) {
            DAT_0079bda4 = 1;
            return 1;
          }
          FUN_004e9b80(MVar3);
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____error_get_mixer_control_0060d4f4);
        }
      }
      else {
        FUN_004e9b80(MVar3);
        FUN_004d9360((byte *)s__s__d____error_geting_line_info___0060d4cc);
      }
      mixerClose((HMIXER)DAT_0079bda0);
      DAT_0079bda0 = (HMIXEROBJ)0x0;
      UStack_8 = UStack_8 + 1;
    } while (UStack_8 < UVar2);
  }
  return 0;
}


