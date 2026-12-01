
/* ==== TStringProp.vmt_070 @ 004870fc ==== 
 * signature: undefined TStringProp.vmt_070(void)
 * body: 004870fc-0048721e;0048727a-004872a7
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
  pcStack_2c = (code *)0x48711b;
  pbStack_c = param_2;
  piStack_8 = param_1;
  FUN_00404260((int)param_2);
  pcStack_30 = thunk_FUN_004038d4;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  puStack_38 = (undefined1 *)0x487131;
  pcStack_2c = (code *)&stack0xfffffffc;
  iVar2 = FUN_004040ac((int)pbStack_c);
  if (iVar2 == 0) {
    puStack_38 = (undefined1 *)0x48713d;
    iVar2 = FUN_00487750((int)piStack_8);
    if ((*(byte *)(iVar2 + 0x18) & 0x80) != 0) {
      puStack_38 = (undefined1 *)0x48714b;
      cVar1 = (**(code **)(*piStack_8 + 0x4c))();
      if (cVar1 == '\0') {
LAB_0048715f:
        cStack_d = '\x01';
      }
      else {
        puStack_38 = (undefined1 *)0x487157;
        cVar1 = (**(code **)(*piStack_8 + 0x50))();
        if (cVar1 == '\0') goto LAB_0048715f;
        cStack_d = '\0';
      }
      puStack_38 = (undefined1 *)0x48716c;
      (**(code **)(*piStack_8 + 0x60))();
      goto LAB_00487282;
    }
  }
  puStack_38 = (undefined1 *)0x487179;
  iVar2 = FUN_00487750((int)piStack_8);
  if ((*(byte *)(iVar2 + 0x19) & 4) != 0) {
    puStack_38 = (undefined1 *)0x48718a;
    FUN_00408e6c(pbStack_c,&iStack_1c);
    puStack_38 = (undefined1 *)0x487195;
    FUN_00403ec8((int *)&pbStack_c,iStack_1c);
  }
  puStack_38 = (undefined1 *)0x48719d;
  cVar1 = (**(code **)(*piStack_8 + 0x4c))();
  if (cVar1 == '\0') {
LAB_004871c3:
    cStack_d = '\x01';
  }
  else {
    puStack_38 = (undefined1 *)0x4871a9;
    cVar1 = (**(code **)(*piStack_8 + 0x50))();
    if (cVar1 != '\0') goto LAB_004871c3;
    puStack_38 = (undefined1 *)0x4871bb;
    iVar2 = FUN_00408ff0((undefined *)piStack_8[0xc],pbStack_c);
    if (iVar2 != 0) goto LAB_004871c3;
    cStack_d = '\0';
  }
  if (cStack_d != '\0') {
    uStack_15 = (undefined1)piStack_8[0xb];
    puStack_38 = (undefined1 *)0x4871e9;
    FUN_00403ec8(&iStack_14,piStack_8[0xc]);
    puStack_38 = (undefined1 *)0x4871f7;
    FUN_00403e84(piStack_8 + 0xc,(undefined4 *)pbStack_c);
    puStack_38 = (undefined1 *)0x4871ff;
    FUN_0048e4bc((int)piStack_8);
    pcStack_3c = thunk_FUN_0040379c;
    uStack_40 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_40;
    puStack_38 = &stack0xfffffffc;
    FUN_00473610(piStack_8);
    *in_FS_OFFSET = uStack_40;
    puStack_38 = (undefined1 *)0x487282;
    FUN_0047356c(piStack_8);
  }
LAB_00487282:
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_004872af;
  pcStack_30 = (code *)0x487297;
  FUN_00403e30(&iStack_1c);
  pcStack_30 = (code *)0x48729f;
  FUN_00403e30(&iStack_14);
  pcStack_30 = (code *)0x4872a7;
  FUN_00403e30((int *)&pbStack_c);
  return;
}


