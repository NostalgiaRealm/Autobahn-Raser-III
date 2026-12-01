
/* ==== FUN_004a08d0 @ 004a08d0 ==== 
 * signature: undefined __cdecl FUN_004a08d0(byte * param_1)
 * body: 004a08d0-004a09c9
 */

void __cdecl FUN_004a08d0(byte *param_1)

{
  byte bVar1;
  char cVar2;
  FILE *pFVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  byte *pbVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  char local_400 [1024];
  
  iVar4 = -1;
  bVar7 = 0;
  pbVar8 = param_1;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar1 = *pbVar8;
    pbVar8 = pbVar8 + 1;
  } while (bVar1 != 0);
  if (iVar4 != -2) {
    uVar5 = 0xffffffff;
    pbVar8 = param_1;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      bVar7 = *pbVar8;
      pbVar8 = pbVar8 + 1;
    } while (bVar7 != 0);
    bVar7 = param_1[~uVar5 - 2];
  }
  pcVar11 = local_400;
  for (iVar4 = 0x100; iVar4 != 0; iVar4 = iVar4 + -1) {
    pcVar11[0] = '\0';
    pcVar11[1] = '\0';
    pcVar11[2] = '\0';
    pcVar11[3] = '\0';
    pcVar11 = pcVar11 + 4;
  }
  FUN_005a90b4(local_400,0x3fe,param_1,(undefined4 *)&stack0x00000008);
  if (bVar7 != 10) {
    uVar5 = 0xffffffff;
    pcVar11 = &DAT_00603a34;
    do {
      pcVar10 = pcVar11;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar10 = pcVar11 + 1;
      cVar2 = *pcVar11;
      pcVar11 = pcVar10;
    } while (cVar2 != '\0');
    uVar5 = ~uVar5;
    iVar4 = -1;
    pcVar11 = local_400;
    do {
      pcVar9 = pcVar11;
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      pcVar9 = pcVar11 + 1;
      cVar2 = *pcVar11;
      pcVar11 = pcVar9;
    } while (cVar2 != '\0');
    pcVar11 = pcVar10 + -uVar5;
    pcVar10 = pcVar9 + -1;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar10 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar10 = pcVar10 + 1;
    }
  }
  if (DAT_00603a18 == '\0') {
    pcVar11 = &DAT_00603a2c;
  }
  else {
    DAT_00603a18 = '\0';
    pcVar11 = &DAT_00603a30;
  }
  pFVar3 = (FILE *)FUN_005a8084(s_debug_txt_00603a20,pcVar11);
  if (pFVar3 != (FILE *)0x0) {
    FUN_005a8032((int *)pFVar3,&DAT_00603a1c);
    FUN_005a7fdc(pFVar3);
  }
  FUN_005a8032(&DAT_006229a8,&DAT_00603a1c);
  OutputDebugStringA(local_400);
  return;
}


