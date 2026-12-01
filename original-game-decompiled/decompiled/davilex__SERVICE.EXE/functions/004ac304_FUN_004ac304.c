
/* ==== FUN_004ac304 @ 004ac304 ==== 
 * signature: undefined FUN_004ac304(void)
 * body: 004ac304-004ac307
 */

void FUN_004ac304(byte *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 uVar3;
  undefined4 extraout_ECX_04;
  uint unaff_EBP;
  uint *unaff_ESI;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar4;
  undefined4 uStack_44;
  code *pcStack_40;
  code *pcStack_3c;
  undefined4 uStack_38;
  code *pcStack_34;
  undefined1 *puStack_30;
  char *pcStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int *piStack_10;
  uint *puStack_c;
  byte *pbStack_8;
  
  *unaff_ESI = *unaff_ESI ^ unaff_EBP;
  *param_1 = *param_1 ^ (byte)param_1;
  puStack_30 = &stack0xfffffffc;
  pcStack_28 = (char *)0x0;
  puStack_c = (uint *)0x0;
  pcStack_34 = thunk_FUN_004038d4;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  pcStack_3c = (code *)0x4ac334;
  pbStack_8 = param_1;
  piStack_10 = (int *)FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',param_3);
  pcStack_40 = thunk_FUN_004038d4;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  pcStack_3c = (code *)&stack0xfffffffc;
  iStack_1c = FUN_004033b0(*(int **)(pbStack_8 + 0x10),(int)&PTR_TPersistent_vmt_000_004ae7f0);
  FUN_004a7fc4(*(int **)(pbStack_8 + 8),&DAT_004ac588,(int *)&puStack_c);
  FUN_004a89e0((char *)puStack_c,*(int *)(iStack_1c + 0x24));
  FUN_004a81f8(*(int **)(pbStack_8 + 8),&DAT_004ac598,piStack_10);
  iVar1 = (**(code **)(*piStack_10 + 0x14))();
  uVar2 = iVar1 - 1;
  uVar3 = extraout_ECX;
  if (SBORROW4(iVar1,1)) {
    uVar2 = thunk_FUN_00402890(uVar2);
    uVar3 = extraout_ECX_00;
  }
  if (-1 < (int)uVar2) {
    iStack_20 = uVar2 + 1;
    iStack_14 = 0;
    do {
      iStack_18 = FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004a6fdc,'\x01',uVar3);
      (**(code **)(*piStack_10 + 0xc))(piStack_10,iStack_14,&pcStack_28);
      FUN_004a89e0(pcStack_28,iStack_18);
      FUN_004a76b4(*(int *)(iStack_1c + 0x23c),iStack_18);
      iStack_14 = iStack_14 + 1;
      iStack_20 = iStack_20 + -1;
      uVar3 = extraout_ECX_01;
    } while (iStack_20 != 0);
  }
  (**(code **)(*piStack_10 + 0x40))();
  FUN_004a81f8(*(int **)(pbStack_8 + 8),&DAT_004ac5a4,piStack_10);
  iVar1 = (**(code **)(*piStack_10 + 0x14))();
  uVar2 = iVar1 - 1;
  uVar3 = extraout_ECX_02;
  if (SBORROW4(iVar1,1)) {
    uVar2 = thunk_FUN_00402890(uVar2);
    uVar3 = extraout_ECX_03;
  }
  if (-1 < (int)uVar2) {
    iStack_20 = uVar2 + 1;
    iStack_14 = 0;
    do {
      iStack_18 = FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004a6fdc,'\x01',uVar3);
      (**(code **)(*piStack_10 + 0xc))(piStack_10,iStack_14,&pcStack_28);
      FUN_004a89e0(pcStack_28,iStack_18);
      FUN_004a76b4(*(int *)(iStack_1c + 0x240),iStack_18);
      iStack_14 = iStack_14 + 1;
      iStack_20 = iStack_20 + -1;
      uVar3 = extraout_ECX_04;
    } while (iStack_20 != 0);
  }
  FUN_004a7fc4(*(int **)(pbStack_8 + 8),(byte *)"Subject",(int *)&puStack_c);
  uVar4 = puStack_c == (uint *)0x0;
  if (!(bool)uVar4) {
    uVar4 = (undefined1 *)(*(int *)(pbStack_8 + 0x10) + 0x28) == (undefined1 *)0x0;
    FUN_00404088((undefined1 *)(*(int *)(pbStack_8 + 0x10) + 0x28),puStack_c,0xff);
  }
  FUN_004a7fc4(*(int **)(pbStack_8 + 8),(byte *)"X-Priority",(int *)&puStack_c);
  iStack_24 = FUN_004033b0(*(int **)(pbStack_8 + 0x10),(int)&PTR_TPersistent_vmt_000_004ae7f0);
  FUN_004041bc(puStack_c,(uint *)&DAT_004ac5d4);
  if ((bool)uVar4) {
    *(undefined1 *)(iStack_24 + 0x249) = 2;
  }
  else {
    FUN_004041bc(puStack_c,(uint *)&DAT_004ac5e0);
    if ((bool)uVar4) {
      *(undefined1 *)(iStack_24 + 0x249) = 0;
    }
    else {
      *(undefined1 *)(iStack_24 + 0x249) = 1;
    }
  }
  FUN_004a7fc4(*(int **)(pbStack_8 + 8),(byte *)"Return-receipt-to",(int *)&puStack_c);
  if (puStack_c != (uint *)0x0) {
    *(undefined1 *)(iStack_24 + 0x248) = 1;
  }
  (**(code **)(**(int **)(iStack_24 + 300) + 8))
            (*(int **)(iStack_24 + 300),*(undefined4 *)(pbStack_8 + 8));
  *in_FS_OFFSET = uStack_44;
  pcStack_3c = FUN_004ac556;
  pcStack_40 = (code *)0x4ac54e;
  FUN_00403220(piStack_10);
  return;
}


