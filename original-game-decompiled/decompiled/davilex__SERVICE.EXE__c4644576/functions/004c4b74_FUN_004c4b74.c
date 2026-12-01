
/* ==== FUN_004c4b74 @ 004c4b74 ==== 
 * signature: undefined FUN_004c4b74(void)
 * body: 004c4b74-004c4b77
 */

void FUN_004c4b74(byte *param_1,undefined4 param_2,undefined4 param_3)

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
  undefined4 uStack_48;
  code *pcStack_44;
  code *pcStack_40;
  undefined4 uStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  char *pcStack_2c;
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
  puStack_34 = &stack0xfffffffc;
  pcStack_2c = (char *)0x0;
  pcStack_28 = (char *)0x0;
  puStack_c = (uint *)0x0;
  pcStack_38 = thunk_FUN_0040391c;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  pcStack_40 = (code *)0x4c4ba7;
  pbStack_8 = param_1;
  piStack_10 = (int *)FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',param_3);
  pcStack_44 = thunk_FUN_0040391c;
  uStack_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_48;
  pcStack_40 = (code *)&stack0xfffffffc;
  iStack_1c = FUN_0040334c(*(int **)(pbStack_8 + 0x10),(int)&PTR_TPersistent_vmt_000_004c7098);
  FUN_004c0ea8(*(int **)(pbStack_8 + 8),&DAT_004c4e00,(int *)&puStack_c);
  FUN_004be0d8((char *)puStack_c,*(int *)(iStack_1c + 0x24));
  FUN_004c10e8(*(int **)(pbStack_8 + 8),&DAT_004c4e10,piStack_10);
  iVar1 = (**(code **)(*piStack_10 + 0x14))();
  uVar2 = iVar1 - 1;
  uVar3 = extraout_ECX;
  if (SBORROW4(iVar1,1)) {
    uVar2 = thunk_FUN_00402868(uVar2);
    uVar3 = extraout_ECX_00;
  }
  if (-1 < (int)uVar2) {
    iStack_20 = uVar2 + 1;
    iStack_14 = 0;
    do {
      iStack_18 = FUN_0040318c((int *)&PTR_TPersistent_vmt_000_004bfe7c,'\x01',uVar3);
      (**(code **)(*piStack_10 + 0xc))(piStack_10,iStack_14,&pcStack_28);
      FUN_004be0d8(pcStack_28,iStack_18);
      FUN_004c0568(*(int *)(iStack_1c + 0x23c),iStack_18);
      iStack_14 = iStack_14 + 1;
      iStack_20 = iStack_20 + -1;
      uVar3 = extraout_ECX_01;
    } while (iStack_20 != 0);
  }
  (**(code **)(*piStack_10 + 0x40))();
  FUN_004c10e8(*(int **)(pbStack_8 + 8),&DAT_004c4e1c,piStack_10);
  iVar1 = (**(code **)(*piStack_10 + 0x14))();
  uVar2 = iVar1 - 1;
  uVar3 = extraout_ECX_02;
  if (SBORROW4(iVar1,1)) {
    uVar2 = thunk_FUN_00402868(uVar2);
    uVar3 = extraout_ECX_03;
  }
  if (-1 < (int)uVar2) {
    iStack_20 = uVar2 + 1;
    iStack_14 = 0;
    do {
      iStack_18 = FUN_0040318c((int *)&PTR_TPersistent_vmt_000_004bfe7c,'\x01',uVar3);
      (**(code **)(*piStack_10 + 0xc))(piStack_10,iStack_14,&pcStack_2c);
      FUN_004be0d8(pcStack_2c,iStack_18);
      FUN_004c0568(*(int *)(iStack_1c + 0x240),iStack_18);
      iStack_14 = iStack_14 + 1;
      iStack_20 = iStack_20 + -1;
      uVar3 = extraout_ECX_04;
    } while (iStack_20 != 0);
  }
  FUN_004c0ea8(*(int **)(pbStack_8 + 8),(byte *)"Subject",(int *)&puStack_c);
  uVar4 = puStack_c == (uint *)0x0;
  if (!(bool)uVar4) {
    uVar4 = (undefined1 *)(*(int *)(pbStack_8 + 0x10) + 0x28) == (undefined1 *)0x0;
    FUN_00404150((undefined1 *)(*(int *)(pbStack_8 + 0x10) + 0x28),puStack_c,0xff);
  }
  FUN_004c0ea8(*(int **)(pbStack_8 + 8),(byte *)"X-Priority",(int *)&puStack_c);
  iStack_24 = FUN_0040334c(*(int **)(pbStack_8 + 0x10),(int)&PTR_TPersistent_vmt_000_004c7098);
  FUN_00404284(puStack_c,(uint *)&DAT_004c4e4c);
  if ((bool)uVar4) {
    *(undefined1 *)(iStack_24 + 0x249) = 2;
  }
  else {
    FUN_00404284(puStack_c,(uint *)&DAT_004c4e58);
    if ((bool)uVar4) {
      *(undefined1 *)(iStack_24 + 0x249) = 0;
    }
    else {
      *(undefined1 *)(iStack_24 + 0x249) = 1;
    }
  }
  FUN_004c0ea8(*(int **)(pbStack_8 + 8),(byte *)"Return-receipt-to",(int *)&puStack_c);
  if (puStack_c != (uint *)0x0) {
    *(undefined1 *)(iStack_24 + 0x248) = 1;
  }
  (**(code **)(**(int **)(iStack_24 + 300) + 8))
            (*(int **)(iStack_24 + 300),*(undefined4 *)(pbStack_8 + 8));
  *in_FS_OFFSET = uStack_48;
  pcStack_40 = FUN_004c4dc9;
  pcStack_44 = (code *)0x4c4dc1;
  FUN_004031bc(piStack_10);
  return;
}


