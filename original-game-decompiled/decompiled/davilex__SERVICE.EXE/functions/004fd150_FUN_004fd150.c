
/* ==== FUN_004fd150 @ 004fd150 ==== 
 * signature: undefined FUN_004fd150(void)
 * body: 004fd150-004fd43a;004fd442-004fd469;004fd471-004fd4d7
 */

void FUN_004fd150(int *param_1)

{
  byte **ppbVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 *in_FS_OFFSET;
  int *piVar5;
  uint *puVar6;
  undefined *puVar7;
  undefined1 *puVar8;
  undefined4 uStack_4c;
  byte **ppbStack_48;
  undefined **ppuVar9;
  undefined4 uStack_40;
  undefined *puStack_3c;
  undefined1 *puStack_38;
  byte *pbStack_34;
  byte *pbStack_30;
  byte *pbStack_2c;
  undefined1 uStack_28;
  undefined *puStack_24;
  int *piStack_20;
  int *piStack_1c;
  undefined4 *puStack_18;
  int *piStack_14;
  undefined4 *puStack_10;
  char cStack_9;
  int *piStack_8;
  
  puStack_38 = &stack0xfffffffc;
  puVar8 = &stack0xfffffffc;
  puStack_24 = (undefined *)0x0;
  pbStack_30 = (byte *)0x0;
  pbStack_34 = (byte *)0x0;
  puStack_10 = (undefined4 *)0x0;
  puStack_18 = (undefined4 *)0x0;
  puStack_3c = &UNK_004fd4d8;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  cStack_9 = '\0';
  ppuVar9 = &puStack_24;
  ppbStack_48 = (byte **)0x4fd194;
  piStack_8 = param_1;
  (**(code **)(**(int **)(param_1[0x15c] + 0x40) + 0x6c))
            (*(int **)(param_1[0x15c] + 0x40),&pbStack_30);
  pbStack_2c = pbStack_30;
  uStack_28 = 0xb;
  ppbStack_48 = &pbStack_2c;
  uStack_4c = 0x4fd1af;
  FUN_00406310((undefined4 *)&UNK_004fd140,(int *)&pbStack_34);
  ppbVar1 = ppbStack_48;
  ppbStack_48 = (byte **)0x4fd1ba;
  FUN_0040a2bc(pbStack_34,ppbVar1,0,(int *)ppuVar9);
  iVar3 = FUN_004cac08(puStack_24);
  if (iVar3 != 6) {
    TPageControl_set_ActivePage((int *)piStack_8[0xcc],(int *)piStack_8[0x101]);
    ppbStack_48 = (byte **)0x4fd49d;
    FUN_004378c0(piStack_8,piStack_8[0x113],CONCAT31((int3)((uint)extraout_ECX_02 >> 8),1),1);
    FUN_004e9bf8((int)piStack_8);
    *in_FS_OFFSET = uStack_40;
    puStack_38 = &UNK_004fd4df;
    puStack_3c = (undefined *)0x4fd4bf;
    FUN_00403e54((int *)&pbStack_34,2);
    puStack_3c = (undefined *)0x4fd4c7;
    FUN_00403e30((int *)&puStack_24);
    puStack_3c = (undefined *)0x4fd4cf;
    FUN_00403e30((int *)&puStack_18);
    puStack_3c = (undefined *)0x4fd4d7;
    FUN_00403e30((int *)&puStack_10);
    return;
  }
  FUN_004fcc90((int)piStack_8);
  FUN_004cc6c4((int *)&puStack_10);
  FUN_0046f624(-0xb);
  ppbStack_48 = (byte **)&UNK_004fd46a;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  FUN_004040f8((int *)&puStack_24,puStack_10,(undefined4 *)"CASE.ZIP");
  FUN_00409698(puStack_24);
  (**(code **)(**(int **)(piStack_8[0x15a] + 0x1c) + 0x6c))
            (*(int **)(piStack_8[0x15a] + 0x1c),&puStack_24);
  puVar7 = puStack_24;
  FUN_004040f8((int *)&pbStack_30,puStack_10,(undefined4 *)"CASE.ZIP");
  cVar2 = FUN_004fce40(piStack_8,pbStack_30,puVar7);
  if (cVar2 == '\0') {
    FUN_00406310((undefined4 *)&UNK_004fd148,(int *)&puStack_24);
    FUN_004cad10(puStack_24);
    *in_FS_OFFSET = uStack_4c;
    ppbStack_48 = (byte **)0x4fd469;
    FUN_0046f638();
    return;
  }
  piStack_1c = (int *)0x0;
  piStack_14 = (int *)0x0;
  piStack_20 = (int *)0x0;
  puVar6 = (uint *)&UNK_004fd43b;
  piVar5 = (int *)*in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffa8;
  piStack_14 = (int *)FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',extraout_ECX);
  FUN_004ca624(piStack_8[0x15c],(int *)&puStack_18);
  piStack_1c = (int *)FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',extraout_ECX_00);
  piStack_20 = (int *)FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',extraout_ECX_01);
  iVar3 = FUN_004f5858((int *)piStack_8[0x152]);
  uVar4 = FUN_0048e60c(*(int **)(iVar3 + 0x48));
  if ((char)uVar4 == '\0') {
LAB_004fd306:
    FUN_00406310((undefined4 *)&UNK_004fd128,(int *)&puStack_24);
    (**(code **)(*piStack_14 + 0x34))(piStack_14,puStack_24);
  }
  else {
    iVar3 = FUN_004f5858((int *)piStack_8[0x152]);
    (**(code **)(**(int **)(iVar3 + 0x48) + 0x6c))(*(int **)(iVar3 + 0x48),&puStack_24);
    cVar2 = FUN_004cb8ac(puStack_24);
    if (cVar2 == '\0') goto LAB_004fd306;
    iVar3 = FUN_004f5858((int *)piStack_8[0x152]);
    (**(code **)(**(int **)(iVar3 + 0x48) + 0x6c))(*(int **)(iVar3 + 0x48),&puStack_24);
    (**(code **)(*piStack_14 + 0x34))(piStack_14,puStack_24);
  }
  uVar4 = FUN_0048e60c(*(int **)(piStack_8[0x15c] + 0x5c));
  if ((char)uVar4 != '\0') {
    (**(code **)(**(int **)(piStack_8[0x15c] + 0x5c) + 0x6c))
              (*(int **)(piStack_8[0x15c] + 0x5c),&puStack_24);
    if (puStack_24 != (undefined *)0x0) {
      FUN_004040f8((int *)&puStack_24,puStack_10,(undefined4 *)"CASE.ZIP");
      (**(code **)(*piStack_20 + 0x34))(piStack_20,puStack_24);
      iVar3 = **(int **)(piStack_8[0x15c] + 0x5c);
      (**(code **)(iVar3 + 0x6c))(*(int **)(piStack_8[0x15c] + 0x5c),&puStack_24,iVar3,piStack_1c);
      iVar3 = **(int **)(piStack_8[0x15c] + 0x40);
      (**(code **)(iVar3 + 0x6c))
                (*(int **)(piStack_8[0x15c] + 0x40),&pbStack_30,iVar3,piStack_20,puStack_24);
      cStack_9 = FUN_004cb4a8(pbStack_30,piStack_14,puStack_18,piVar5,puVar6,puVar8);
      FUN_004040f8((int *)&puStack_24,puStack_10,(undefined4 *)"CASE.ZIP");
      FUN_00409698(puStack_24);
      if (cStack_9 == '\0') {
        FUN_00406310((undefined4 *)&UNK_004fd138,(int *)&puStack_24);
        FUN_004cad94(puStack_24);
      }
      else {
        FUN_00406310((undefined4 *)&UNK_004fd130,(int *)&puStack_24);
        FUN_004cad94(puStack_24);
      }
      goto LAB_004fd415;
    }
  }
  FUN_00406310((undefined4 *)PTR_PTR_0050a578,(int *)&puStack_24);
  FUN_0046dfe0(puStack_24,5,1);
LAB_004fd415:
  *in_FS_OFFSET = piVar5;
  FUN_00403220(piStack_14);
  FUN_00403220(piStack_1c);
  FUN_00403220(piStack_20);
  return;
}


