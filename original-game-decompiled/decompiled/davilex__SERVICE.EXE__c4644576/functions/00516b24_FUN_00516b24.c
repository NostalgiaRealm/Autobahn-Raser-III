
/* ==== FUN_00516b24 @ 00516b24 ==== 
 * signature: undefined FUN_00516b24(void)
 * body: 00516b24-00516e09;00516e11-00516e38;00516e40-00516ea6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00516b24(int param_1)

{
  int *piVar1;
  undefined1 *puVar2;
  undefined1 **ppuVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int *in_FS_OFFSET;
  undefined *puStackY_70;
  undefined *puStackY_6c;
  undefined *puStackY_68;
  undefined *puStackY_64;
  undefined4 uStackY_60;
  undefined1 *puStackY_5c;
  int iStackY_58;
  int iStackY_54;
  int iStackY_50;
  int iStackY_4c;
  undefined4 uStackY_48;
  undefined4 uStackY_44;
  int *piStackY_40;
  undefined1 *puStackY_3c;
  int *piStackY_38;
  int iStackY_34;
  undefined *puStackY_30;
  undefined1 *puStackY_2c;
  int iStackY_28;
  undefined1 **ppuStackY_24;
  undefined1 ***pppuVar7;
  int *piStack_1c;
  undefined *puStack_18;
  int *piStack_14;
  undefined4 *puStack_10;
  char cStack_9;
  int iStack_8;
  
  piStack_14 = (int *)&stack0xfffffffc;
  puStack_10 = (undefined4 *)0xd;
  do {
    puStack_10 = (undefined4 *)((int)puStack_10 + -1);
  } while (puStack_10 != (undefined4 *)0x0);
  puStack_18 = &UNK_00516ea7;
  piStack_1c = (int *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&piStack_1c;
  cStack_9 = '\0';
  pppuVar7 = &ppuStackY_24;
  piVar6 = *(int **)(*(int *)(param_1 + 0x58c) + 0x40);
  ppuStackY_24 = (undefined1 **)0x516b61;
  iStack_8 = param_1;
  (**(code **)(*piVar6 + 0x6c))(piVar6,&puStackY_30);
  puStackY_2c = puStackY_30;
  ppuStackY_24 = &puStackY_2c;
  iStackY_28 = 0x516b7c;
  FUN_004065fc((undefined4 *)&UNK_00516b14,&iStackY_34);
  ppuVar3 = ppuStackY_24;
  ppuStackY_24 = (undefined1 **)0x516b87;
  FUN_0040a7a0(iStackY_34,ppuVar3,0,pppuVar7);
  iVar5 = FUN_004cc86c(ppuStackY_24);
  if (iVar5 != 6) {
    TPageControl_set_ActivePage(*(int **)(iStack_8 + 0x340),*(int **)(iStack_8 + 0x414));
    iVar5 = 1;
    ppuStackY_24 = (undefined1 **)0x516e6c;
    FUN_00438bd8(iStack_8,*(undefined4 *)(iStack_8 + 0x45c),1);
    ppuStackY_24 = (undefined1 **)0x516e74;
    FUN_005019ac(iStack_8);
    *in_FS_OFFSET = iVar5;
    puStack_18 = &UNK_00516eae;
    piStack_1c = (int *)0x516e8e;
    FUN_00403efc((int *)&puStackY_70,0x11);
    piStack_1c = (int *)0x516e96;
    FUN_00403ed8((int *)&ppuStackY_24);
    piStack_1c = (int *)0x516e9e;
    FUN_00403ed8((int *)&puStack_18);
    piStack_1c = (int *)0x516ea6;
    FUN_00403ed8((int *)&puStack_10);
    return;
  }
  FUN_0051665c(iStack_8);
  FUN_004ce468((int *)&puStack_10);
  FUN_00477434(-0xb);
  ppuStackY_24 = (undefined1 **)&UNK_00516e39;
  iStackY_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStackY_28;
  puStackY_2c = (undefined1 *)0x516bcf;
  FUN_004041c0((int *)&piStackY_38,puStack_10,(undefined4 *)"CASE.ZIP");
  puStackY_2c = (undefined1 *)0x516bd7;
  FUN_00409a88((undefined *)piStackY_38);
  piVar6 = *(int **)(*(int *)(iStack_8 + 0x584) + 0x1c);
  puStackY_2c = (undefined1 *)0x516beb;
  (**(code **)(*piVar6 + 0x6c))(piVar6,&puStackY_3c);
  puStackY_2c = puStackY_3c;
  puStackY_30 = (undefined *)0x516bff;
  FUN_004041c0((int *)&piStackY_40,puStack_10,(undefined4 *)"CASE.ZIP");
  puVar2 = puStackY_2c;
  puStackY_2c = (undefined1 *)0x516c0b;
  cVar4 = FUN_0051680c(iStack_8,piStackY_40,puVar2);
  if (cVar4 == '\0') {
    puStackY_2c = (undefined1 *)0x516e1e;
    FUN_004065fc((undefined4 *)&UNK_00516b1c,(int *)&puStackY_70);
    puStackY_2c = (undefined1 *)0x516e26;
    FUN_004cc974(puStackY_70);
    *in_FS_OFFSET = iStackY_28;
    ppuStackY_24 = (undefined1 **)0x516e38;
    FUN_00477448();
    return;
  }
  piStack_1c = (int *)0x0;
  piStack_14 = (int *)0x0;
  puStackY_30 = &UNK_00516e0a;
  iStackY_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStackY_34;
  piStackY_38 = (int *)0x516c3c;
  puStackY_2c = &stack0xfffffffc;
  piStack_14 = (int *)FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',extraout_ECX);
  piStackY_38 = (int *)0x516c50;
  FUN_004e733c(*(undefined4 *)(iStack_8 + 0x58c),&puStack_18);
  piStackY_38 = (int *)0x516c5c;
  piStack_1c = (int *)FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',extraout_ECX_00);
  piStackY_38 = (int *)0x516c6b;
  piVar6 = (int *)FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',extraout_ECX_01);
  piStackY_38 = (int *)0x516c7c;
  iVar5 = FUN_0050f7b0(*(int **)(iStack_8 + 0x554));
  piStackY_38 = (int *)0x516c84;
  cVar4 = FUN_00498610(*(undefined4 *)(iVar5 + 0x48));
  if (cVar4 == '\0') {
LAB_00516cd3:
    piStackY_38 = (int *)0x516ce0;
    FUN_004065fc((undefined4 *)&UNK_00516afc,&iStackY_4c);
    piStackY_38 = (int *)0x516ceb;
    (**(code **)(*piStack_14 + 0x34))(piStack_14,iStackY_4c);
  }
  else {
    piStackY_38 = (int *)0x516c96;
    iVar5 = FUN_0050f7b0(*(int **)(iStack_8 + 0x554));
    piStackY_38 = (int *)0x516ca1;
    (**(code **)(**(int **)(iVar5 + 0x48) + 0x6c))(*(int **)(iVar5 + 0x48),&uStackY_44);
    piStackY_38 = (int *)0x516ca9;
    cVar4 = FUN_004cd544(uStackY_44);
    if (cVar4 == '\0') goto LAB_00516cd3;
    piStackY_38 = (int *)0x516cbb;
    iVar5 = FUN_0050f7b0(*(int **)(iStack_8 + 0x554));
    piStackY_38 = (int *)0x516cc6;
    (**(code **)(**(int **)(iVar5 + 0x48) + 0x6c))(*(int **)(iVar5 + 0x48),&uStackY_48);
    piStackY_38 = (int *)0x516cd1;
    (**(code **)(*piStack_14 + 0x34))(piStack_14,uStackY_48);
  }
  piStackY_38 = (int *)0x516cfc;
  cVar4 = FUN_00498610(*(undefined4 *)(*(int *)(iStack_8 + 0x58c) + 0x5c));
  if (cVar4 != '\0') {
    piVar1 = *(int **)(*(int *)(iStack_8 + 0x58c) + 0x5c);
    piStackY_38 = (int *)0x516d14;
    (**(code **)(*piVar1 + 0x6c))(piVar1,&iStackY_50);
    if (iStackY_50 != 0) {
      piStackY_38 = (int *)0x516d4a;
      FUN_004041c0(&iStackY_58,puStack_10,(undefined4 *)"CASE.ZIP");
      piStackY_38 = (int *)0x516d55;
      (**(code **)(*piVar6 + 0x34))(piVar6,iStackY_58);
      piStackY_38 = piStack_1c;
      piVar1 = *(int **)(*(int *)(iStack_8 + 0x58c) + 0x5c);
      puStackY_3c = (undefined1 *)0x516d6d;
      piStackY_40 = piVar6;
      (**(code **)(*piVar1 + 0x6c))(piVar1,&puStackY_5c);
      puStackY_3c = puStackY_5c;
      piVar1 = *(int **)(*(int *)(iStack_8 + 0x58c) + 0x40);
      uStackY_44 = 0x516d89;
      piVar6 = piStackY_40;
      (**(code **)(*piVar1 + 0x6c))(piVar1,&uStackY_60);
      uStackY_44 = 0x516d97;
      cStack_9 = FUN_004cd12c(uStackY_60,piStack_14,puStack_18);
      puStackY_3c = (undefined1 *)0x516daa;
      FUN_004041c0((int *)&puStackY_64,puStack_10,(undefined4 *)"CASE.ZIP");
      puStackY_3c = (undefined1 *)0x516db2;
      FUN_00409a88(puStackY_64);
      if (cStack_9 == '\0') {
        puStackY_3c = (undefined1 *)0x516ddc;
        FUN_004065fc((undefined4 *)&UNK_00516b0c,(int *)&puStackY_6c);
        puStackY_3c = (undefined1 *)0x516de4;
        FUN_004cc9f8(puStackY_6c);
      }
      else {
        puStackY_3c = (undefined1 *)0x516dc5;
        FUN_004065fc((undefined4 *)&UNK_00516b04,(int *)&puStackY_68);
        puStackY_3c = (undefined1 *)0x516dcd;
        FUN_004cc9f8(puStackY_68);
      }
      goto LAB_00516de4;
    }
  }
  piStackY_38 = (int *)0x0;
  puStackY_3c = (undefined1 *)0x516d29;
  FUN_004065fc(_DAT_00524218,&iStackY_54);
  puStackY_3c = (undefined1 *)0x516d35;
  FUN_00475b5c(iStackY_54,5,1);
LAB_00516de4:
  *in_FS_OFFSET = (int)piStackY_38;
  puStackY_30 = (undefined *)0x516e26;
  iStackY_34 = 0x516df9;
  FUN_004031bc(piStack_14);
  iStackY_34 = 0x516e01;
  FUN_004031bc(piStack_1c);
  iStackY_34 = 0x516e09;
  FUN_004031bc(piVar6);
  return;
}


