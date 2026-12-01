
/* ==== FUN_0043f715 @ 0043f715 ==== 
 * signature: undefined __stdcall FUN_0043f715(int param_1)
 * body: 0043f715-0043f71f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0043f715(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  char *pcVar7;
  
  if (DAT_00756718 != 0) {
    if (2 < DAT_007566d4) {
      FUN_004410a0(param_1,0x49,0,0,0,0);
      pcVar7 = s_CHECKPOINT_005f1b94;
      iVar5 = 0;
      iVar4 = 0;
      iVar3 = 1;
      iVar1 = FUN_0043d190(DAT_0071ee48);
      iVar2 = FUN_0043d160(10);
      FUN_00440f50(param_1,0x4a,(int)(s_lo_fnt3_fnt_005f0488 + (iVar1 * 0x11 + iVar2) * 0x94),iVar3,
                   iVar4,iVar5,(byte *)pcVar7);
      if (DAT_005f9894 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d___countdown_speed___0_005f1ba0);
      }
      FUN_00448870(0xb);
      pbVar6 = &DAT_005f1bc0;
      iVar5 = 0;
      iVar4 = 0;
      iVar3 = 1;
      iVar1 = FUN_0043d190(DAT_0071ee48);
      iVar2 = FUN_0043d160(0xb);
      FUN_00440f50(param_1,0x4b,(int)(s_lo_fnt3_fnt_005f0488 + (iVar1 * 0x11 + iVar2) * 0x94),iVar3,
                   iVar4,iVar5,pbVar6);
    }
    if (DAT_00757d38 != 0) {
      _DAT_007241c4 = GetTickCount();
      DAT_00757d38 = 0;
    }
  }
  return;
}


