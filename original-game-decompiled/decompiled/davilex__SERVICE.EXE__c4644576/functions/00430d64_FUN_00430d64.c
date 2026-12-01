
/* ==== FUN_00430d64 @ 00430d64 ==== 
 * signature: undefined __register FUN_00430d64(char param_1)
 * body: 00430d64-00430f89;00430fbe-00430fc2
 */

void FUN_00430d64(char param_1)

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
  if ((DAT_00525760 == (int *)0x0) || ((char)DAT_00525760[0xc] != '\0')) {
    return;
  }
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  piVar1 = DAT_00525760;
  pcStack_30 = thunk_FUN_0040391c;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  *(undefined1 *)(DAT_00525760 + 0xc) = 1;
  FUN_0042fcf8(DAT_00525760,DAT_00525768);
  if (DAT_0052577c == '\x02') {
    piVar8 = (int *)FUN_0040334c(DAT_00525760,(int)&PTR_TBaseDragControlObject_vmt_000_0042da9c);
    (**(code **)(*piVar8 + 0x30))();
    *(bool *)(piVar8 + 0x1b) = piVar8[1] == 0;
  }
  if (DAT_00525760[1] == 0) {
LAB_00430e33:
    local_18 = DAT_00525760[3];
    local_14 = DAT_00525760[4];
  }
  else {
    uVar4 = FUN_00403334((int *)DAT_00525760[1],(int)&PTR_TControl_vmt_000_0042e50c);
    if ((char)uVar4 == '\0') goto LAB_00430e33;
    local_18 = DAT_00525760[5];
    local_14 = DAT_00525760[6];
  }
  cVar2 = FUN_00430cf4();
  if (cVar2 != '\0') {
    if ((DAT_0052577c == '\x02') && ((char)piVar8[0x1b] != '\0')) {
LAB_00430e72:
      if (param_1 != '\0') {
        cVar2 = '\x01';
        goto LAB_00430e7e;
      }
    }
    else if (DAT_0052577c != '\0') {
      bVar3 = FUN_00430618(CONCAT31(extraout_var,1));
      if (bVar3) goto LAB_00430e72;
    }
  }
  cVar2 = '\0';
LAB_00430e7e:
  if (DAT_0052577c == '\x02') {
    if ((cVar2 != '\0') && ((char)piVar8[0x1b] != '\0')) {
      piVar5 = FUN_0044831c((int *)piVar8[0xe]);
      if ((piVar5 != (int *)0x0) && (piVar5[0x82] == piVar8[0xe])) {
        TForm_set_ActiveControl(piVar5,(int *)0x0,extraout_ECX);
      }
      FUN_00433580(DAT_0052575c,0xb03a,0,DAT_00525760);
    }
  }
  else if (DAT_00525780 == 0) {
    SetCursor(DAT_00525774);
  }
  else {
    FUN_0043a014(DAT_00525780);
  }
  DAT_0052575c = 0;
  DAT_00525760 = (int *)0x0;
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
    FUN_00430520((HWND)piVar1[2],uVar6,piVar1,piVar1 + 3,piVar1[1]);
  }
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_00430f91;
  pcStack_30 = (code *)0x430f5c;
  FUN_004031bc(DAT_00525788);
  DAT_00525788 = (int *)0x0;
  *(undefined1 *)(piVar1 + 0xc) = 0;
  pcStack_30 = (code *)local_14;
  uStack_34 = CONCAT31((int3)((uint)local_14 >> 8),cVar2);
  (**(code **)*piVar1)(piVar1,piVar1[1],local_18);
  DAT_00525760 = (int *)0x0;
  return;
}


