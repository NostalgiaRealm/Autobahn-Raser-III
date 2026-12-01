
/* ==== TMemoProp.vmt_070 @ 004f7978 ==== 
 * signature: undefined TMemoProp.vmt_070(void)
 * body: 004f7978-004f7a96;004f7abd-004f7aea
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TMemoProp_vmt_070(int *param_1,byte *param_2)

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
  pcStack_2c = (code *)0x4f7997;
  pbStack_c = param_2;
  piStack_8 = param_1;
  FUN_00404328((int)param_2);
  pcStack_30 = thunk_FUN_0040391c;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  puStack_38 = (undefined1 *)0x4f79ad;
  pcStack_2c = (code *)&stack0xfffffffc;
  iVar2 = FUN_00404174((int)pbStack_c);
  if (iVar2 == 0) {
    puStack_38 = (undefined1 *)0x4f79b9;
    iVar2 = FUN_004f7ea8((int)piStack_8);
    if ((*(byte *)(iVar2 + 0x18) & 0x80) != 0) {
      puStack_38 = (undefined1 *)0x4f79c7;
      cVar1 = (**(code **)(*piStack_8 + 0x4c))();
      if (cVar1 == '\0') {
LAB_004f79db:
        cStack_d = '\x01';
      }
      else {
        puStack_38 = (undefined1 *)0x4f79d3;
        cVar1 = (**(code **)(*piStack_8 + 0x50))();
        if (cVar1 == '\0') goto LAB_004f79db;
        cStack_d = '\0';
      }
      puStack_38 = (undefined1 *)0x4f79e8;
      (**(code **)(*piStack_8 + 0x60))();
      goto LAB_004f7ac5;
    }
  }
  puStack_38 = (undefined1 *)0x4f79f5;
  iVar2 = FUN_004f7ea8((int)piStack_8);
  if ((*(byte *)(iVar2 + 0x19) & 4) != 0) {
    puStack_38 = (undefined1 *)0x4f7a06;
    FUN_0040922c(pbStack_c,&iStack_1c);
    puStack_38 = (undefined1 *)0x4f7a11;
    FUN_00403f70((int *)&pbStack_c,iStack_1c);
  }
  puStack_38 = (undefined1 *)0x4f7a19;
  cVar1 = (**(code **)(*piStack_8 + 0x4c))();
  if (cVar1 == '\0') {
LAB_004f7a3f:
    cStack_d = '\x01';
  }
  else {
    puStack_38 = (undefined1 *)0x4f7a25;
    cVar1 = (**(code **)(*piStack_8 + 0x50))();
    if (cVar1 != '\0') goto LAB_004f7a3f;
    puStack_38 = (undefined1 *)0x4f7a37;
    iVar2 = FUN_004093d4((undefined *)piStack_8[0xe],pbStack_c);
    if (iVar2 != 0) goto LAB_004f7a3f;
    cStack_d = '\0';
  }
  if (cStack_d != '\0') {
    uStack_15 = (undefined1)piStack_8[0xc];
    puStack_38 = (undefined1 *)0x4f7a61;
    FUN_00403f70(&iStack_14,piStack_8[0xe]);
    puStack_38 = (undefined1 *)0x4f7a6f;
    FUN_00403f2c(piStack_8 + 0xe,(undefined4 *)pbStack_c);
    puStack_38 = (undefined1 *)0x4f7a77;
    FUN_004984c4((int)piStack_8);
    pcStack_3c = thunk_FUN_00403668;
    uStack_40 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_40;
    puStack_38 = &stack0xfffffffc;
    FUN_0047a8f4(piStack_8);
    *in_FS_OFFSET = uStack_40;
    puStack_38 = (undefined1 *)0x4f7ac5;
    FUN_0047a850(piStack_8);
  }
LAB_004f7ac5:
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_004f7af2;
  pcStack_30 = (code *)0x4f7ada;
  FUN_00403ed8(&iStack_1c);
  pcStack_30 = (code *)0x4f7ae2;
  FUN_00403ed8(&iStack_14);
  pcStack_30 = (code *)0x4f7aea;
  FUN_00403ed8((int *)&pbStack_c);
  return;
}


