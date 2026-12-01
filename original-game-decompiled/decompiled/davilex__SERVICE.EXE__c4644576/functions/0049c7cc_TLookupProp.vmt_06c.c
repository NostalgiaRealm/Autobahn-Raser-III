
/* ==== TLookupProp.vmt_06c @ 0049c7cc ==== 
 * signature: undefined TLookupProp.vmt_06c(void)
 * body: 0049c7cc-0049c8ac;0049c8d3-0049c8f8
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TLookupProp_vmt_06c(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_40;
  code *pcStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  undefined *puStack_1c;
  undefined1 uStack_15;
  int iStack_14;
  byte bStack_d;
  undefined4 *puStack_c;
  int *piStack_8;
  
  pcStack_2c = (code *)&stack0xfffffffc;
  puStack_1c = (undefined *)0x0;
  iStack_14 = 0;
  pcStack_30 = thunk_FUN_0040391c;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  pcVar1 = (code *)&stack0xfffffffc;
  puStack_c = param_2;
  piStack_8 = param_1;
  if (param_2 == (undefined4 *)0x0) {
    puStack_38 = (undefined1 *)0x49c7ff;
    iVar3 = FUN_0049ccc8((int)param_1);
    pcVar1 = pcStack_2c;
    if ((*(byte *)(iVar3 + 0x18) & 0x80) != 0) {
      puStack_38 = (undefined1 *)0x49c80d;
      bStack_d = (**(code **)(*piStack_8 + 0x50))();
      bStack_d = bStack_d ^ 1;
      puStack_38 = (undefined1 *)0x49c81a;
      (**(code **)(*piStack_8 + 0x60))();
      goto LAB_0049c8db;
    }
  }
  pcStack_2c = pcVar1;
  puStack_38 = (undefined1 *)0x49c827;
  cVar2 = (**(code **)(*piStack_8 + 0x4c))();
  if (cVar2 == '\0') {
LAB_0049c855:
    bStack_d = 1;
  }
  else {
    puStack_38 = (undefined1 *)0x49c833;
    cVar2 = (**(code **)(*piStack_8 + 0x50))();
    if (cVar2 != '\0') goto LAB_0049c855;
    puStack_38 = (undefined1 *)0x49c842;
    (**(code **)(*piStack_8 + 0x70))(piStack_8,&puStack_1c);
    puStack_38 = (undefined1 *)0x49c84d;
    iVar3 = FUN_004093d4(puStack_1c,(undefined *)puStack_c);
    if (iVar3 != 0) goto LAB_0049c855;
    bStack_d = 0;
  }
  if (bStack_d != 0) {
    uStack_15 = (undefined1)piStack_8[0xc];
    puStack_38 = (undefined1 *)0x49c877;
    FUN_00403f70(&iStack_14,piStack_8[0xe]);
    puStack_38 = (undefined1 *)0x49c885;
    FUN_00403f2c(piStack_8 + 0xe,puStack_c);
    puStack_38 = (undefined1 *)0x49c88d;
    FUN_004984c4((int)piStack_8);
    pcStack_3c = thunk_FUN_00403668;
    uStack_40 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_40;
    puStack_38 = &stack0xfffffffc;
    FUN_0047a8f4(piStack_8);
    *in_FS_OFFSET = uStack_40;
    puStack_38 = (undefined1 *)0x49c8db;
    FUN_0047a850(piStack_8);
  }
LAB_0049c8db:
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_0049c900;
  pcStack_30 = (code *)0x49c8f0;
  FUN_00403ed8((int *)&puStack_1c);
  pcStack_30 = (code *)0x49c8f8;
  FUN_00403ed8(&iStack_14);
  return;
}


