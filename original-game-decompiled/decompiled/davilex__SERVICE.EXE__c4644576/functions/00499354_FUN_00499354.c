
/* ==== FUN_00499354 @ 00499354 ==== 
 * signature: undefined FUN_00499354(void)
 * body: 00499354-004994d1;004995a9-004995de
 */

void FUN_00499354(int param_1,int param_2)

{
  undefined1 *puVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 extraout_ECX;
  int *in_FS_OFFSET;
  bool bVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  int iStack_4c;
  undefined *puStack_48;
  undefined1 *puStack_44;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  uint uStack_20;
  int iStack_18;
  byte bStack_11;
  int iStack_10;
  int iStack_c;
  int *piStack_8;
  
  puStack_44 = &stack0xfffffffc;
  uStack_28 = 0;
  uStack_34 = 0;
  piStack_8 = (int *)0x0;
  puStack_48 = &UNK_0049960c;
  iStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_4c;
  iStack_10 = param_2;
  iStack_c = param_1;
  if ((param_2 == 0) || (puVar1 = &stack0xfffffffc, param_1 == 0)) {
    FUN_00403ebc("OAC_DoValidateControls2:  Parameter cannot be nil");
    puVar1 = puStack_44;
  }
  puStack_44 = puVar1;
  bStack_11 = 1;
  uStack_20 = FUN_00495bb0(iStack_10);
  piStack_24 = (int *)FUN_0040318c((int *)&PTR_TList_vmt_000_0049908c,'\x01',extraout_ECX);
  puVar12 = (undefined4 *)&UNK_004995df;
  iVar11 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&stack0xffffffa8;
  FUN_004990d0(piStack_24,iStack_c,0);
  iStack_18 = 0;
  while ((iStack_18 < piStack_24[2] & bStack_11) != 0) {
    piVar3 = (int *)FUN_004990ac(piStack_24,iStack_18);
    piVar4 = FUN_00406654((int *)&piStack_8);
    uVar5 = FUN_00403250(piVar3,(int *)&UNK_00499684,piVar4);
    if ((char)uVar5 != '\0') {
      iVar6 = (**(code **)(*piStack_8 + 0x3c))();
      uVar5 = 0;
      if (iVar6 != 0) {
        iVar6 = (**(code **)(*piStack_8 + 0x3c))();
        uVar5 = FUN_004979c4(iVar6);
        if (uVar5 == uStack_20) {
          piVar4 = (int *)&UNK_004994d2;
          iVar6 = *in_FS_OFFSET;
          *in_FS_OFFSET = (int)&stack0xffffff9c;
          puVar10 = (undefined4 *)&stack0xfffffffc;
          piVar3 = (int *)(**(code **)(*piStack_8 + 0x6c))();
          cVar2 = (**(code **)(*piVar3 + 8))();
          if (cVar2 == '\0') {
            piVar3 = (int *)(**(code **)(*piStack_8 + 0x3c))();
            cVar2 = (**(code **)(*piVar3 + 0x4c))();
            if (cVar2 == '\0') {
              puVar9 = &uStack_28;
              iVar6 = (**(code **)(*piStack_8 + 0x3c))();
              iVar6 = FUN_00498790(iVar6);
              uStack_30 = *(undefined4 *)(iVar6 + 0x24);
              uStack_2c = 0xb;
              FUN_0040a7a0(" Field \'%s\' cannot be nil",&uStack_30,0,puVar9);
              uVar7 = (**(code **)(*piStack_8 + 0x3c))();
              FUN_00498c50(uVar7,&uStack_34);
              iVar6 = (**(code **)(*piStack_8 + 0x3c))();
              uVar7 = FUN_00493354((int *)&PTR_EDaviValidate_vmt_000_004915b8,'\x01',
                                   (undefined4 *)0x0,iVar6,piVar4,puVar10,iVar11,puVar12);
              FUN_00403954(uVar7);
            }
          }
          uVar5 = 0;
          *in_FS_OFFSET = iVar6;
        }
      }
    }
    bVar8 = SCARRY4(iStack_18,1);
    iStack_18 = iStack_18 + 1;
    if (bVar8) {
      thunk_FUN_00402868(uVar5);
    }
  }
  *in_FS_OFFSET = iVar11;
  FUN_004031bc(piStack_24);
  return;
}


