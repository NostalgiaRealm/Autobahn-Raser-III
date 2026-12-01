
/* ==== TLookupProp.vmt_06c @ 0049216c ==== 
 * signature: undefined TLookupProp.vmt_06c(void)
 * body: 0049216c-0049224c;00492273-00492298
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
  pcStack_30 = thunk_FUN_004038d4;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  pcVar1 = (code *)&stack0xfffffffc;
  puStack_c = param_2;
  piStack_8 = param_1;
  if (param_2 == (undefined4 *)0x0) {
    puStack_38 = (undefined1 *)0x49219f;
    iVar3 = FUN_004925d0((int)param_1);
    pcVar1 = pcStack_2c;
    if ((*(byte *)(iVar3 + 0x18) & 0x80) != 0) {
      puStack_38 = (undefined1 *)0x4921ad;
      bStack_d = (**(code **)(*piStack_8 + 0x50))();
      bStack_d = bStack_d ^ 1;
      puStack_38 = (undefined1 *)0x4921ba;
      (**(code **)(*piStack_8 + 0x60))();
      goto LAB_0049227b;
    }
  }
  pcStack_2c = pcVar1;
  puStack_38 = (undefined1 *)0x4921c7;
  cVar2 = (**(code **)(*piStack_8 + 0x4c))();
  if (cVar2 == '\0') {
LAB_004921f5:
    bStack_d = 1;
  }
  else {
    puStack_38 = (undefined1 *)0x4921d3;
    cVar2 = (**(code **)(*piStack_8 + 0x50))();
    if (cVar2 != '\0') goto LAB_004921f5;
    puStack_38 = (undefined1 *)0x4921e2;
    (**(code **)(*piStack_8 + 0x70))(piStack_8,&puStack_1c);
    puStack_38 = (undefined1 *)0x4921ed;
    iVar3 = FUN_00408ff0(puStack_1c,(undefined *)puStack_c);
    if (iVar3 != 0) goto LAB_004921f5;
    bStack_d = 0;
  }
  if (bStack_d != 0) {
    uStack_15 = (undefined1)piStack_8[0xb];
    puStack_38 = (undefined1 *)0x492217;
    FUN_00403ec8(&iStack_14,piStack_8[0xc]);
    puStack_38 = (undefined1 *)0x492225;
    FUN_00403e84(piStack_8 + 0xc,puStack_c);
    puStack_38 = (undefined1 *)0x49222d;
    FUN_0048e4bc((int)piStack_8);
    pcStack_3c = thunk_FUN_004036cc;
    uStack_40 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_40;
    puStack_38 = &stack0xfffffffc;
    FUN_00473610(piStack_8);
    *in_FS_OFFSET = uStack_40;
    puStack_38 = (undefined1 *)0x49227b;
    FUN_0047356c(piStack_8);
  }
LAB_0049227b:
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_004922a0;
  pcStack_30 = (code *)0x492290;
  FUN_00403e30((int *)&puStack_1c);
  pcStack_30 = (code *)0x492298;
  FUN_00403e30(&iStack_14);
  return;
}


