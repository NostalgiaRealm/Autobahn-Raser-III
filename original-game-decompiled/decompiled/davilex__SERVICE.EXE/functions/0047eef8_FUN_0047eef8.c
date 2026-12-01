
/* ==== FUN_0047eef8 @ 0047eef8 ==== 
 * signature: undefined __register FUN_0047eef8(int param_1, char param_2, uint param_3)
 * body: 0047eef8-0047f186;0047f18e-0047f1ab
 */

void FUN_0047eef8(int param_1,char param_2,uint param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  uint extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined1 extraout_DL;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  short sVar6;
  short sVar7;
  int *in_FS_OFFSET;
  undefined1 *puVar8;
  undefined4 **ppuVar9;
  int iVar10;
  undefined2 uVar11;
  int iStack_cc;
  code *pcStack_c8;
  code *pcStack_c4;
  undefined4 in_stack_ffffff40;
  undefined4 in_stack_ffffff44;
  uint local_a4;
  undefined1 local_a0;
  byte *local_9c;
  undefined4 *local_98;
  char local_94 [128];
  int local_14;
  undefined1 local_d;
  int local_c;
  int *local_8;
  uint uVar12;
  
  puVar8 = &stack0xfffffffc;
  local_98 = (undefined4 *)0x0;
  local_9c = (byte *)0x0;
  local_d = 0;
  if (param_2 != '\0') {
    pcStack_c4 = (code *)0x47ef1e;
    param_1 = FUN_00403560(param_1,param_2,param_3,in_stack_ffffff40,in_stack_ffffff44);
    param_3 = extraout_ECX;
    local_d = extraout_DL;
  }
  pcStack_c8 = thunk_FUN_004038d4;
  iStack_cc = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_cc;
  pcStack_c4 = (code *)&stack0xfffffffc;
  local_c = param_1;
  FUN_0047e89c();
  uVar2 = FUN_004031f0((int *)&PTR_TList_vmt_000_0041038c,'\x01',extraout_ECX_00);
  *(undefined4 *)(local_c + 0xc) = uVar2;
  iVar3 = FUN_0047e844();
  bVar1 = TSession_get_Active(iVar3);
  sVar7 = (short)param_3;
  if ((!bVar1) && (sVar7 != 0x2f01)) {
    ppuVar9 = &local_98;
    FUN_00406310((undefined4 *)PTR_PTR_0050a6a8,(int *)&local_9c);
    local_a4 = param_3 & 0xffff;
    local_a0 = 0;
    FUN_0040a2bc(local_9c,&local_a4,0,(int *)ppuVar9);
    FUN_00403e84((int *)(local_c + 4),local_98);
    iVar3 = 0;
    pcVar4 = FUN_00404270(*(undefined **)(local_c + 4));
    FUN_0047ee04((int *)&DAT_0047d358,'\x01',local_c,pcVar4,iVar3,(short)param_3);
    *in_FS_OFFSET = iStack_cc;
    pcStack_c4 = FUN_0047f1b3;
    pcStack_c8 = (code *)0x47f1ab;
    FUN_00403e54((int *)&local_9c,2);
    return;
  }
  iVar3 = 0;
  uVar12 = param_3;
  FUN_0047ee88(param_3,(int *)&local_98);
  uVar11 = (undefined2)uVar12;
  pcVar4 = FUN_00404270((undefined *)local_98);
  FUN_0047ee04((int *)&DAT_0047d358,'\x01',local_c,pcVar4,iVar3,uVar11);
  local_8 = (int *)FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',extraout_ECX_01);
  *in_FS_OFFSET = (int)&stack0xffffff28;
  if (sVar7 != 0x2ec4) {
    iVar3 = FUN_0047f22c(local_c,0);
    FUN_0047ee5c(*(int *)(iVar3 + 0xc),extraout_EDX,extraout_ECX_02,(int)puVar8);
  }
  iVar3 = 1;
  while( true ) {
    pcVar4 = local_94;
    piVar5 = &local_14;
    iVar10 = iVar3;
    uVar2 = thunk_FUN_00476a17(piVar5);
    sVar6 = (short)uVar2;
    if ((sVar6 == 0) || (sVar6 == 0x2a06)) break;
    FUN_0047ee04((int *)&DAT_0047d358,'\x01',local_c,local_94,local_14,sVar6);
    if ((local_14 == 0) && (sVar7 != 0x2ec4)) {
      puVar8 = &stack0xfffffffc;
      FUN_0047ee88(uVar2,(int *)&local_98);
      FUN_0047ee5c((int)local_98,extraout_EDX_00,extraout_ECX_03,(int)puVar8);
    }
    puVar8 = &stack0xfffffffc;
    FUN_0040405c((int *)&local_9c,local_94,0x80);
    FUN_004090a0((int)local_9c,(int *)&local_98);
    FUN_0047ee5c((int)local_98,extraout_EDX_01,extraout_ECX_04,(int)puVar8);
    iVar3 = iVar3 + 1;
  }
  (**(code **)(*local_8 + 0x1c))(local_8,&local_98,*local_8,iVar10,piVar5,pcVar4);
  FUN_00403e84((int *)(local_c + 4),local_98);
  if (*(int *)(local_c + 4) == 0) {
    ppuVar9 = &local_98;
    FUN_00406310((undefined4 *)PTR_PTR_0050a9c0,(int *)&local_9c);
    local_a4 = param_3 & 0xffff;
    local_a0 = 0;
    FUN_0040a2bc(local_9c,&local_a4,0,(int *)ppuVar9);
    FUN_00403e84((int *)(local_c + 4),local_98);
  }
  else {
    piVar5 = (int *)(local_c + 4);
    iVar3 = FUN_004040ac(*(int *)(local_c + 4));
    FUN_004042b0(*(int *)(local_c + 4),1,iVar3 - 2,piVar5);
  }
  *in_FS_OFFSET = iVar10;
  FUN_00403220(local_8);
  return;
}


