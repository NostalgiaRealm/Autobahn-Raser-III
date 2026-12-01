
/* ==== FUN_004e8d30 @ 004e8d30 ==== 
 * signature: undefined4 __stdcall FUN_004e8d30(undefined4 * param_1, char * param_2, byte * param_3)
 * body: 004e8d30-004e8f1f
 */

undefined4 FUN_004e8d30(undefined4 *param_1,char *param_2,byte *param_3)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  byte *pbVar11;
  char *pcVar12;
  byte *pbVar13;
  uint local_40 [16];
  
  iVar3 = FUN_004e8c50();
  if (iVar3 == -1) {
    return 0;
  }
  _strncpy((char *)local_40,(char *)param_3,0x3f);
  FUN_005ba3e0(local_40);
  FUN_004d9360((byte *)s__s___s_0060b18c);
  uVar7 = 0xffffffff;
  iVar9 = iVar3 * 0xd8;
  do {
    pcVar6 = param_2;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar6 = param_2 + 1;
    cVar1 = *param_2;
    param_2 = pcVar6;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  pcVar6 = pcVar6 + -uVar7;
  pcVar12 = (char *)(DAT_0079bb60 + 0x10 + iVar9);
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar12 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar12 = pcVar12 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar12 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar12 = pcVar12 + 1;
  }
  uVar7 = 0xffffffff;
  pbVar11 = param_3;
  do {
    pbVar13 = pbVar11;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pbVar13 = pbVar11 + 1;
    bVar2 = *pbVar11;
    pbVar11 = pbVar13;
  } while (bVar2 != 0);
  uVar7 = ~uVar7;
  pbVar11 = pbVar13 + -uVar7;
  pbVar13 = (byte *)(DAT_0079bb60 + 0x74 + iVar9);
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pbVar13 = *(undefined4 *)pbVar11;
    pbVar11 = pbVar11 + 4;
    pbVar13 = pbVar13 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pbVar13 = *pbVar11;
    pbVar11 = pbVar11 + 1;
    pbVar13 = pbVar13 + 1;
  }
  puVar4 = FUN_005a8610(local_40,&DAT_0060cf98);
  if (puVar4 != (uint *)0x0) {
    FUN_004d9360((byte *)s_3dfx_driver_found__d_0060cf80);
    DAT_0060cbfc = iVar3;
  }
  iVar5 = FUN_005b87b0(param_3,s_DD3Dfx_0060cf78,(void *)0x6);
  if (iVar5 == 0) {
    FUN_004d9360((byte *)s_dd3ddfx_driver_found__d_0060cf5c);
    DAT_0060cbfc = iVar3;
  }
  iVar5 = FUN_005b87b0(param_3,&DAT_0060cf58,(void *)0x3);
  if (iVar5 == 0) {
    FUN_004d9360((byte *)s_Righteous_dd3ddfx_driver_found___0060cf34);
    DAT_0060cbfc = iVar3;
  }
  iVar5 = FUN_005b87b0(param_3,s_mnstr2_0060cf2c,(void *)0x6);
  if (iVar5 == 0) {
    FUN_004d9360((byte *)s_Monster_2_driver_found__d_0060cf10);
    DAT_0060cbfc = iVar3;
  }
  iVar5 = FUN_005b87b0(param_3,s_display_0060cf08,(void *)0x6);
  if (iVar5 != 0) {
    iVar5 = __strcmpi((char *)param_3,&DAT_0060b160);
    if (iVar5 == 0) {
      FUN_004d9360((byte *)s_secondary_driver_found__d_0060b144);
      DAT_0060cbf8 = iVar3;
    }
  }
  pcVar6 = _strrchr((char *)param_3,0x2e);
  if (pcVar6 != (char *)0x0) {
    iVar5 = __strcmpi((char *)param_3,&DAT_0060b160);
    if (iVar5 == 0) {
      FUN_004d9360((byte *)s_secondary_driver_found__d_0060b144);
      DAT_0060cbf8 = iVar3;
    }
  }
  if (param_1 != (undefined4 *)0x0) {
    puVar10 = (undefined4 *)(iVar9 + DAT_0079bb60);
    *puVar10 = *param_1;
    puVar10[1] = param_1[1];
    puVar10[2] = param_1[2];
    puVar10[3] = param_1[3];
  }
  return 1;
}


