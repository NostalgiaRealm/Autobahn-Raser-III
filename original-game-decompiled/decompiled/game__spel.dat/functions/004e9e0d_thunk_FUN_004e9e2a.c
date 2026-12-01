
/* ==== thunk_FUN_004e9e2a @ 004e9e0d ==== 
 * signature: undefined4 __stdcall thunk_FUN_004e9e2a(void)
 * body: 004e9e0d-004e9e0e
 * thunk to: FUN_004e9e2a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 thunk_FUN_004e9e2a(void)

{
  undefined4 uVar1;
  MMRESULT MVar2;
  int iVar3;
  int iVar4;
  undefined4 unaff_EBX;
  code *unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 *puVar5;
  uint in_stack_00000024;
  uint in_stack_00000028;
  undefined4 in_stack_00000030;
  int in_stack_00000034;
  
  while( true ) {
    mixerClose(DAT_0079bda0);
    DAT_0079bda0 = (HMIXER)0x0;
    in_stack_00000024 = in_stack_00000024 + 1;
    if (in_stack_00000028 <= in_stack_00000024) {
      return 0;
    }
    MVar2 = mixerOpen(&DAT_0079bda0,in_stack_00000024,0,0,0);
    if (MVar2 != 0) break;
    puVar5 = &DAT_0079bcf8;
    for (iVar3 = 0x2a; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    DAT_0079bcf8 = 0xa8;
    _DAT_0079bd10 = in_stack_00000030;
    MVar2 = mixerGetLineInfoA((HMIXEROBJ)DAT_0079bda0,(LPMIXERLINEA)&DAT_0079bcf8,3);
    uVar1 = DAT_0079bd04;
    if (MVar2 == 0) {
      puVar5 = &DAT_0079bce0;
      for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      puVar5 = &DAT_0079bc48;
      for (iVar3 = 0x25; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      DAT_0079bce4 = uVar1;
      _DAT_0079bce8 = *(undefined4 *)(&DAT_0060d2fc + in_stack_00000034 * 4);
      _DAT_0079bcf0 = 0x94;
      _DAT_0079bcf4 = &DAT_0079bc48;
      DAT_0079bce0 = unaff_EBX;
      _DAT_0079bcec = unaff_ESI;
      iVar3 = (*unaff_EBP)();
      if (iVar3 == 0) {
        puVar5 = &DAT_0079bc30;
        for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar5 = 0;
          puVar5 = puVar5 + 1;
        }
        DAT_0079bc34 = DAT_0079bc4c;
        _DAT_0079bc40 = 4;
        _DAT_0079bc44 = &DAT_0079bc28;
        DAT_0079bc28 = iVar3;
        DAT_0079bc30 = unaff_EBX;
        _DAT_0079bc38 = unaff_ESI;
        MVar2 = mixerGetControlDetailsA
                          ((HMIXEROBJ)DAT_0079bda0,(LPMIXERCONTROLDETAILS)&DAT_0079bc30,0);
        if (MVar2 == 0) {
          DAT_0079bda4 = unaff_ESI;
          return unaff_ESI;
        }
        FUN_004e9b80(MVar2);
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____error_get_mixer_control_0060d4f4);
      }
    }
    else {
      FUN_004e9b80(MVar2);
      FUN_004d9360((byte *)s__s__d____error_geting_line_info___0060d4cc);
    }
  }
  FUN_004e9b80(MVar2);
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____error_opening_mixer_dev_0060d4a0);
}


