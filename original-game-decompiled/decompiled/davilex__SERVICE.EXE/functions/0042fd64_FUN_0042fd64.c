
/* ==== FUN_0042fd64 @ 0042fd64 ==== 
 * signature: undefined __register FUN_0042fd64(char param_1)
 * body: 0042fd64-0042ff89;0042ffbe-0042ffc2
 */

void FUN_0042fd64(char param_1)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined3 extraout_var;
  int *piVar5;
  uint uVar6;
  undefined4 extraout_ECX;
  int *piVar8;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  int local_18;
  int local_14;
  undefined3 uVar7;
  
  puStack_20 = &stack0xfffffffc;
  pcStack_2c = (code *)&stack0xfffffffc;
  piVar8 = (int *)0x0;
  if ((DAT_0050b740 == (int *)0x0) || ((char)DAT_0050b740[0xb] != '\0')) {
    return;
  }
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  piVar1 = DAT_0050b740;
  pcStack_30 = thunk_FUN_004038d4;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  *(undefined1 *)(DAT_0050b740 + 0xb) = 1;
  FUN_0042ed58(DAT_0050b740,DAT_0050b748);
  if (DAT_0050b75c == '\x02') {
    piVar8 = (int *)FUN_004033b0(DAT_0050b740,(int)FUN_0042cb3c);
    (**(code **)(*piVar8 + 0x30))();
    *(bool *)(piVar8 + 0x18) = piVar8[1] == 0;
  }
  if (DAT_0050b740[1] == 0) {
LAB_0042fe33:
    local_18 = DAT_0050b740[3];
    local_14 = DAT_0050b740[4];
  }
  else {
    uVar4 = FUN_00403398((int *)DAT_0050b740[1],(int)&PTR_TControl_vmt_000_0042d55c);
    if ((char)uVar4 == '\0') goto LAB_0042fe33;
    local_18 = DAT_0050b740[5];
    local_14 = DAT_0050b740[6];
  }
  cVar2 = FUN_0042fcf4();
  if (cVar2 != '\0') {
    if ((DAT_0050b75c == '\x02') && ((char)piVar8[0x18] != '\0')) {
LAB_0042fe72:
      if (param_1 != '\0') {
        cVar2 = '\x01';
        goto LAB_0042fe7e;
      }
    }
    else if (DAT_0050b75c != '\0') {
      bVar3 = FUN_0042f618(CONCAT31(extraout_var,1));
      if (bVar3) goto LAB_0042fe72;
    }
  }
  cVar2 = '\0';
LAB_0042fe7e:
  if (DAT_0050b75c == '\x02') {
    if ((cVar2 != '\0') && ((char)piVar8[0x18] != '\0')) {
      piVar5 = FUN_00445828((int *)piVar8[0xc]);
      if ((piVar5 != (int *)0x0) && (piVar5[0x80] == piVar8[0xc])) {
        TForm_set_ActiveControl(piVar5,(int *)0x0,extraout_ECX);
      }
      FUN_0043250c(DAT_0050b73c,0xb03a,0,DAT_0050b740);
    }
  }
  else if (DAT_0050b760 == 0) {
    SetCursor(DAT_0050b754);
  }
  else {
    FUN_00438cc8(DAT_0050b760);
  }
  DAT_0050b73c = 0;
  DAT_0050b740 = (int *)0x0;
  if (piVar1[1] != 0) {
    uVar7 = (undefined3)((uint)piVar1 >> 8);
    uVar6 = CONCAT31(uVar7,3);
    if (cVar2 == '\0') {
      uVar6 = CONCAT31(uVar7,4);
      piVar1[3] = 0;
      piVar1[4] = 0;
      local_18 = 0;
      local_14 = 0;
    }
    FUN_0042f520((HWND)piVar1[2],uVar6,piVar1,piVar1 + 3,piVar1[1]);
  }
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_0042ff91;
  pcStack_30 = (code *)0x42ff5c;
  FUN_00403220(DAT_0050b768);
  DAT_0050b768 = (int *)0x0;
  *(undefined1 *)(piVar1 + 0xb) = 0;
  pcStack_30 = (code *)local_14;
  uStack_34 = CONCAT31((int3)((uint)local_14 >> 8),cVar2);
  (**(code **)*piVar1)(piVar1,piVar1[1],local_18);
  DAT_0050b740 = (int *)0x0;
  return;
}


