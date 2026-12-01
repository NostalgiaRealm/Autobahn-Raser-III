
/* ==== TJoystickInfo.vmt_000 @ 004d1e00 ==== 
 * signature: undefined TJoystickInfo.vmt_000(void)
 * body: 004d1e00-004d1fce;004d1fe1-004d203a
 * note: Name source: Delphi VMT slot
 */

/* WARNING: Removing unreachable block (ram,0x004d1e68) */
/* Name source: Delphi VMT slot */

void TJoystickInfo_vmt_000(int param_1)

{
  MMRESULT MVar1;
  UINT UVar2;
  uint uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 uVar4;
  undefined4 *in_FS_OFFSET;
  bool bVar5;
  joyinfo_tag *pji;
  tagJOYCAPSA *pjc;
  undefined4 uStack_1dc;
  code *pcStack_1d8;
  code *pcStack_1d4;
  undefined4 *puStack_1c4;
  undefined4 *puStack_1c0;
  joyinfo_tag jStack_1bc;
  tagJOYCAPSA tStack_1ac;
  int *piStack_18;
  UINT UStack_14;
  MMRESULT MStack_10;
  uint uStack_c;
  int iStack_8;
  
  pcStack_1d4 = (code *)&stack0xfffffffc;
  puStack_1c4 = (undefined4 *)0x0;
  puStack_1c0 = (undefined4 *)0x0;
  pcStack_1d8 = thunk_FUN_0040391c;
  uStack_1dc = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1dc;
  iStack_8 = param_1;
  FUN_00474b98(*(undefined4 **)(param_1 + 0x28));
  UStack_14 = joyGetNumDevs();
  if ((int)UStack_14 < 0) {
    UStack_14 = thunk_FUN_00402868(UStack_14);
  }
  *(UINT *)(iStack_8 + 0x24) = UStack_14;
  uStack_c = 0;
  MVar1 = joyGetDevCapsA(0,&tStack_1ac,0x194);
  uVar4 = extraout_ECX;
  if ((int)MVar1 < 0) {
    MVar1 = thunk_FUN_00402868(MVar1);
    uVar4 = extraout_ECX_00;
  }
  while ((MStack_10 = MVar1, MStack_10 == 0 && ((int)uStack_c < (int)UStack_14))) {
    piStack_18 = FUN_00478a98((int *)&DAT_004d1998,'\x01',uVar4);
    uVar4 = *in_FS_OFFSET;
    *in_FS_OFFSET = &stack0xfffffe18;
    FUN_0040a258(tStack_1ac.szPname,(int *)&puStack_1c0);
    FUN_00403f2c(piStack_18 + 1,puStack_1c0);
    FUN_0040a258(tStack_1ac.szOEMVxD,(int *)&puStack_1c4);
    FUN_00403f2c(piStack_18 + 2,puStack_1c4);
    UVar2 = tStack_1ac.wNumButtons;
    if ((int)tStack_1ac.wNumButtons < 0) {
      UVar2 = thunk_FUN_00402868(tStack_1ac.wNumButtons);
    }
    piStack_18[3] = UVar2;
    *(bool *)(piStack_18 + 4) = ((byte)tStack_1ac.wCaps & 1) != 0;
    *(bool *)((int)piStack_18 + 0x11) = ((byte)tStack_1ac.wCaps & 2) != 0;
    *(bool *)((int)piStack_18 + 0x12) = ((byte)tStack_1ac.wCaps & 4) != 0;
    *(bool *)((int)piStack_18 + 0x13) = ((byte)tStack_1ac.wCaps & 8) != 0;
    *(bool *)(piStack_18 + 5) = ((byte)tStack_1ac.wCaps & 0x10) != 0;
    *(bool *)((int)piStack_18 + 0x15) = ((byte)tStack_1ac.wCaps & 0x20) != 0;
    *(bool *)((int)piStack_18 + 0x16) = ((byte)tStack_1ac.wCaps & 0x40) != 0;
    pji = &jStack_1bc;
    uVar3 = uStack_c;
    if ((int)uStack_c < 0) {
      uVar3 = thunk_FUN_00402868(uStack_c);
    }
    MVar1 = joyGetPos(uVar3,pji);
    if (MVar1 == 0xa7) {
      uVar3 = FUN_004065fc(&PTR_DAT_004d1df0,piStack_18 + 6);
    }
    else {
      uVar3 = FUN_004065fc(&PTR_DAT_004d1df8,piStack_18 + 6);
    }
    bVar5 = SCARRY4(uStack_c,1);
    uStack_c = uStack_c + 1;
    if (bVar5) {
      thunk_FUN_00402868(uVar3);
    }
    (**(code **)(**(int **)(iStack_8 + 0x28) + 0xc))(*(int **)(iStack_8 + 0x28),piStack_18);
    *in_FS_OFFSET = uVar4;
    UVar2 = 0x194;
    pjc = &tStack_1ac;
    uVar3 = uStack_c;
    if ((int)uStack_c < 0) {
      uVar3 = thunk_FUN_00402868(uStack_c);
    }
    MVar1 = joyGetDevCapsA(uVar3,pjc,UVar2);
    uVar4 = extraout_ECX_01;
    if ((int)MVar1 < 0) {
      MVar1 = thunk_FUN_00402868(MVar1);
      uVar4 = extraout_ECX_02;
    }
  }
  *in_FS_OFFSET = uStack_1dc;
  pcStack_1d4 = FUN_004d2042;
  pcStack_1d8 = (code *)0x4d203a;
  FUN_00403efc((int *)&puStack_1c4,2);
  return;
}


