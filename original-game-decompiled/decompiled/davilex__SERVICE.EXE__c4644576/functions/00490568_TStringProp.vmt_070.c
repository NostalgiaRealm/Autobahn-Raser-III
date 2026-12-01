
/* ==== TStringProp.vmt_070 @ 00490568 ==== 
 * signature: undefined TStringProp.vmt_070(void)
 * body: 00490568-0049068a;004906e6-00490713
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringProp_vmt_070(int *param_1,byte *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_40;
  code *pcStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  int iStack_1c;
  undefined1 uStack_15;
  int iStack_14;
  char cStack_d;
  byte *pbStack_c;
  int *piStack_8;
  
  iStack_1c = 0;
  iStack_14 = 0;
  pcStack_2c = (code *)0x490587;
  pbStack_c = param_2;
  piStack_8 = param_1;
  FUN_00404328((int)param_2);
  pcStack_30 = thunk_FUN_0040391c;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  puStack_38 = (undefined1 *)0x49059d;
  pcStack_2c = (code *)&stack0xfffffffc;
  iVar2 = FUN_00404174((int)pbStack_c);
  if (iVar2 == 0) {
    puStack_38 = (undefined1 *)0x4905a9;
    iVar2 = FUN_00490bf4((int)piStack_8);
    if ((*(byte *)(iVar2 + 0x18) & 0x80) != 0) {
      puStack_38 = (undefined1 *)0x4905b7;
      cVar1 = (**(code **)(*piStack_8 + 0x4c))();
      if (cVar1 == '\0') {
LAB_004905cb:
        cStack_d = '\x01';
      }
      else {
        puStack_38 = (undefined1 *)0x4905c3;
        cVar1 = (**(code **)(*piStack_8 + 0x50))();
        if (cVar1 == '\0') goto LAB_004905cb;
        cStack_d = '\0';
      }
      puStack_38 = (undefined1 *)0x4905d8;
      (**(code **)(*piStack_8 + 0x60))();
      goto LAB_004906ee;
    }
  }
  puStack_38 = (undefined1 *)0x4905e5;
  iVar2 = FUN_00490bf4((int)piStack_8);
  if ((*(byte *)(iVar2 + 0x19) & 4) != 0) {
    puStack_38 = (undefined1 *)0x4905f6;
    FUN_0040922c(pbStack_c,&iStack_1c);
    puStack_38 = (undefined1 *)0x490601;
    FUN_00403f70((int *)&pbStack_c,iStack_1c);
  }
  puStack_38 = (undefined1 *)0x490609;
  cVar1 = (**(code **)(*piStack_8 + 0x4c))();
  if (cVar1 == '\0') {
LAB_0049062f:
    cStack_d = '\x01';
  }
  else {
    puStack_38 = (undefined1 *)0x490615;
    cVar1 = (**(code **)(*piStack_8 + 0x50))();
    if (cVar1 != '\0') goto LAB_0049062f;
    puStack_38 = (undefined1 *)0x490627;
    iVar2 = FUN_004093d4((undefined *)piStack_8[0xe],pbStack_c);
    if (iVar2 != 0) goto LAB_0049062f;
    cStack_d = '\0';
  }
  if (cStack_d != '\0') {
    uStack_15 = (undefined1)piStack_8[0xc];
    puStack_38 = (undefined1 *)0x490655;
    FUN_00403f70(&iStack_14,piStack_8[0xe]);
    puStack_38 = (undefined1 *)0x490663;
    FUN_00403f2c(piStack_8 + 0xe,(undefined4 *)pbStack_c);
    puStack_38 = (undefined1 *)0x49066b;
    FUN_004984c4((int)piStack_8);
    pcStack_3c = thunk_FUN_00403794;
    uStack_40 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_40;
    puStack_38 = &stack0xfffffffc;
    FUN_0047a8f4(piStack_8);
    *in_FS_OFFSET = uStack_40;
    puStack_38 = (undefined1 *)0x4906ee;
    FUN_0047a850(piStack_8);
  }
LAB_004906ee:
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_0049071b;
  pcStack_30 = (code *)0x490703;
  FUN_00403ed8(&iStack_1c);
  pcStack_30 = (code *)0x49070b;
  FUN_00403ed8(&iStack_14);
  pcStack_30 = (code *)0x490713;
  FUN_00403ed8((int *)&pbStack_c);
  return;
}


