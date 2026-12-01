
/* ==== FUN_005194e4 @ 005194e4 ==== 
 * signature: undefined FUN_005194e4(void)
 * body: 005194e4-005195e8;00519601-00519749;0051975c-00519860
 */

void FUN_005194e4(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  ushort uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined1 *extraout_ECX_00;
  undefined1 *extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 unaff_EDI;
  int *in_FS_OFFSET;
  byte *pbStack_58;
  char *pcStack_54;
  byte *pbVar6;
  char **ppcStack_4c;
  byte *pbStack_48;
  undefined1 **ppuStack_44;
  char *pcStack_40;
  undefined ***pppuStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 *puStack_30;
  char **ppcStack_2c;
  byte *pbStack_28;
  char *pcStack_24;
  undefined1 *puStack_20;
  
  iVar5 = 9;
  do {
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  LOCK();
  UNLOCK();
  puStack_20 = (undefined1 *)0x51950b;
  FUN_00404328(param_4);
  pcStack_24 = &UNK_00519861;
  pbStack_28 = (byte *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&pbStack_28;
  ppcStack_2c = (char **)0x0;
  puStack_30 = &stack0xffffffe4;
  uStack_34 = (undefined1 *)0x51952e;
  puStack_20 = &stack0xfffffffc;
  (*(code *)*puRam00000000)(0,param_4,"ReleaseVersion");
  uStack_34 = (undefined1 *)0x51953c;
  uVar3 = FUN_00403334(param_2,(int)&PTR_TAppObj_vmt_000_004e1dc8);
  if ((char)uVar3 != '\0') {
    uStack_34 = (undefined1 *)0x51954e;
    iVar5 = FUN_0040334c(param_2,(int)&PTR_TAppObj_vmt_000_004e1dc8);
    uStack_34 = (undefined1 *)0x519559;
    (**(code **)(**(int **)(iVar5 + 0x2c) + 0x6c))(*(int **)(iVar5 + 0x2c),&pcStack_40);
    uStack_34 = (undefined1 *)0x519567;
    cVar1 = FUN_0051946c(param_1,unaff_EDI,pcStack_40);
    if (cVar1 != '\0') {
      uStack_34 = (undefined1 *)0x0;
      uStack_38 = (undefined *)0x51961d;
      pbStack_28 = (byte *)(*(code *)puRam00000000[2])(0,param_4,"UpdateSize");
      uStack_38 = (undefined *)0x0;
      pppuStack_3c = &ppcStack_2c;
      pcStack_40 = "j";
      (*(code *)*puRam00000000)(0,param_4,"UpdateInfo");
      pcStack_40 = (char *)0x0;
      ppuStack_44 = &puStack_30;
      pbStack_48 = (byte *)0x51964a;
      (*(code *)*puRam00000000)(0,param_4,"UpdateExe");
      pbStack_48 = (byte *)0x0;
      ppcStack_4c = &pcStack_24;
      (*(code *)*puRam00000000)(0,param_4,"ReleaseDate");
      pcStack_54 = (char *)0x519675;
      FUN_0040437c((int)pcStack_24,1,4,(int *)&pbStack_48);
      uVar4 = FUN_00409714(pbStack_48);
      if (0xffff < uVar4) {
        uVar4 = thunk_FUN_00402868(uVar4);
      }
      uStack_34 = (undefined1 *)CONCAT22((short)uVar4,(ushort)uStack_34);
      pcStack_54 = (char *)0x5196a3;
      FUN_0040437c((int)pcStack_24,5,2,(int *)&ppcStack_4c);
      uVar4 = FUN_00409714((byte *)ppcStack_4c);
      if (0xffff < uVar4) {
        uVar4 = thunk_FUN_00402868(uVar4);
      }
      uStack_34 = (undefined1 *)CONCAT22(uStack_34._2_2_,(short)uVar4);
      pbVar6 = &stack0xffffffb0;
      pcStack_54 = (char *)0x5196d1;
      FUN_0040437c((int)pcStack_24,7,2,(int *)pbVar6);
      uVar4 = FUN_00409714(pbVar6);
      if (0xffff < uVar4) {
        uVar4 = thunk_FUN_00402868(uVar4);
      }
      uVar2 = (ushort)uVar4;
      uStack_38 = (undefined *)CONCAT22(uVar2,(undefined2)uStack_38);
      pcStack_54 = &UNK_0051974a;
      pbStack_58 = (byte *)*in_FS_OFFSET;
      *in_FS_OFFSET = (int)&pbStack_58;
      if ((ushort)uStack_34 < 0xd) {
        FUN_0040ade4((uint)uStack_34._2_2_,(ushort)uStack_34,uVar2);
        FUN_0040bc0c((int *)&pcStack_24,extraout_EDX_00,extraout_ECX_01);
      }
      else {
        FUN_0040ade4((uint)uStack_34._2_2_,uVar2,(ushort)uStack_34);
        FUN_0040bc0c((int *)&pcStack_24,extraout_EDX,extraout_ECX_00);
      }
      *in_FS_OFFSET = (int)pbStack_58;
      pcStack_54 = pcStack_24;
      pbStack_58 = pbStack_28;
      uVar3 = func_0x00518b94(&UNK_00518b4c,1,param_2,"setup.exe",puStack_30,ppcStack_2c);
      FUN_00518c98(uVar3,*(undefined4 *)(*(int *)(param_1 + 0x3a0) + 0x20c));
      (*(code *)*puRam00000000)(0,param_4,"UpgradeExe",&puStack_30,0);
      if (puStack_30 != (undefined1 *)0x0) {
        uStack_34 = (undefined1 *)0x0;
        uStack_38 = (undefined *)0x5197cb;
        pbStack_28 = (byte *)(*(code *)puRam00000000[2])(0,param_4,"UpgradeSize");
        uStack_38 = (undefined *)0x0;
        pppuStack_3c = &ppcStack_2c;
        pcStack_40 = (char *)0x5197e3;
        (*(code *)*puRam00000000)(0,param_4,"UpgradeInfo");
        pcStack_40 = "Upgrade";
        ppuStack_44 = (undefined1 **)0x0;
        pbStack_48 = pbStack_28;
        ppcStack_4c = ppcStack_2c;
        pcStack_54 = "demo.exe";
        pbStack_58 = (byte *)0x51980a;
        uVar3 = func_0x00518b94(&UNK_00518b4c,1,param_2);
        pbStack_58 = (byte *)0x519824;
        FUN_00518c98(uVar3,*(undefined4 *)(*(int *)(param_1 + 0x3a0) + 0x20c));
      }
    }
    *in_FS_OFFSET = (int)puStack_30;
    pbStack_28 = &UNK_00519868;
    ppcStack_2c = (char **)0x51983e;
    FUN_00403efc((int *)&stack0xffffffb0,5);
    ppcStack_2c = (char **)0x51984b;
    FUN_00403efc((int *)&puStack_30,2);
    ppcStack_2c = (char **)0x519858;
    FUN_00403efc((int *)&pcStack_24,3);
    ppcStack_2c = (char **)0x519860;
    FUN_00403ed8(&param_4);
    return;
  }
  uStack_34 = (undefined1 *)0x51957b;
  FUN_00478a98((int *)&DAT_004cf150,'\x01',extraout_ECX);
  uStack_38 = &UNK_005195e9;
  pppuStack_3c = (undefined ***)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&pppuStack_3c;
  pcStack_40 = (char *)0x519594;
  uStack_34 = &stack0xfffffffc;
  FUN_00403ed8((int *)&puStack_20);
  pcStack_40 = (char *)0x5195a3;
  FUN_00450d54(*(undefined4 *)PTR_DAT_00524514,(int *)&ppuStack_44);
  pcStack_40 = (char *)0x5195ae;
  cVar1 = FUN_004cf2ac((int)pppuStack_3c,(undefined *)ppuStack_44);
  if (cVar1 != '\0') {
    pcStack_40 = (char *)0x5195c0;
    FUN_00403f70((int *)&puStack_20,(int)pppuStack_3c[3]);
  }
  if (puStack_20 == (undefined1 *)0x0) {
    pcStack_40 = (char *)0x5195d3;
    FUN_00403f70((int *)&puStack_20,0x519894);
  }
  *in_FS_OFFSET = (int)pppuStack_3c;
  uStack_34 = &UNK_005195f0;
  uStack_38 = (undefined *)0x5195e8;
  FUN_004031bc((int *)pppuStack_3c);
  return;
}


