
/* ==== TOALabelInterface.vmt_000 @ 004fb1c4 ==== 
 * signature: undefined TOALabelInterface.vmt_000(void)
 * body: 004fb1c4-004fb2f3
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TOALabelInterface_vmt_000(int *param_1)

{
  char cVar1;
  uint *puVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_118;
  code *pcStack_114;
  code *pcStack_110;
  byte abStack_10c [256];
  int iStack_c;
  int *piStack_8;
  
  pcStack_110 = (code *)&stack0xfffffffc;
  iStack_c = 0;
  pcStack_114 = thunk_FUN_0040391c;
  uStack_118 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_118;
  piStack_8 = param_1;
  if (param_1[3] != 0) {
    iVar3 = FUN_0040334c((int *)param_1[2],(int)&PTR_TControl_vmt_000_004faa58);
    cVar1 = *(char *)(iVar3 + 0x13c);
    if (cVar1 == '\0') {
      FUN_004fb0e8();
    }
    else if (cVar1 == '\x01') {
      iVar3 = FUN_00498790(piStack_8[3]);
      puVar2 = *(uint **)(iVar3 + 0x20);
      iVar3 = FUN_0040334c((int *)piStack_8[2],(int)&PTR_TControl_vmt_000_004faa58);
      TGroupBox_set_Caption(iVar3,puVar2);
    }
    else if (cVar1 == '\x02') {
      iVar3 = FUN_00498790(piStack_8[3]);
      puVar2 = *(uint **)(iVar3 + 0x24);
      iVar3 = FUN_0040334c((int *)piStack_8[2],(int)&PTR_TControl_vmt_000_004faa58);
      TGroupBox_set_Caption(iVar3,puVar2);
    }
    else if (cVar1 == '\x03') {
      iVar3 = FUN_00498790(piStack_8[3]);
      puVar2 = *(uint **)(iVar3 + 0x28);
      iVar3 = FUN_0040334c((int *)piStack_8[2],(int)&PTR_TControl_vmt_000_004faa58);
      TGroupBox_set_Caption(iVar3,puVar2);
    }
    else {
      FUN_00403108(*piStack_8,abStack_10c);
      FUN_004040fc(&iStack_c,abStack_10c);
      FUN_0040417c(&iStack_c,(undefined4 *)": Wrong LabelDisplayKind");
      FUN_00403ebc(iStack_c);
    }
  }
  *in_FS_OFFSET = uStack_118;
  pcStack_110 = FUN_004fb2fb;
  pcStack_114 = (code *)0x4fb2f3;
  FUN_00403ed8(&iStack_c);
  return;
}


