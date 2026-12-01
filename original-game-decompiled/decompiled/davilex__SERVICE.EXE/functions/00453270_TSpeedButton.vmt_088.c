
/* ==== TSpeedButton.vmt_088 @ 00453270 ==== 
 * signature: undefined __register TSpeedButton.vmt_088(int * param_1)
 * body: 00453270-004534a7
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TSpeedButton_vmt_088(int *param_1)

{
  char cVar1;
  HDC pHVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  UINT UVar5;
  undefined4 *in_FS_OFFSET;
  byte bVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  tagRECT *ptVar10;
  UINT UVar11;
  undefined *puVar12;
  int *piVar13;
  undefined4 uStack_44;
  code *pcStack_40;
  code *pcStack_3c;
  undefined *local_30;
  tagRECT local_2c;
  tagRECT local_1c;
  int local_c [2];
  
  pcStack_3c = (code *)&stack0xfffffffc;
  local_30 = (undefined *)0x0;
  pcStack_40 = thunk_FUN_004038d4;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  cVar1 = (**(code **)(*param_1 + 0x50))();
  if (cVar1 == '\0') {
    *(undefined1 *)((int)param_1 + 0x132) = 1;
    *(undefined1 *)((int)param_1 + 0x121) = 0;
  }
  else if (*(char *)((int)param_1 + 0x132) == '\x01') {
    if (((char)param_1[0x48] == '\0') || (param_1[0x46] == 0)) {
      *(undefined1 *)((int)param_1 + 0x132) = 0;
    }
    else {
      *(undefined1 *)((int)param_1 + 0x132) = 3;
    }
  }
  TCanvas_set_Font(param_1[0x45]);
  FUN_00411228(0,0,param_1[0xe],&local_1c.left,param_1[0xf]);
  if ((char)param_1[0x4c] == '\0') {
    UVar5 = 0x2010;
    if ((byte)(*(char *)((int)param_1 + 0x132) - 2U) < 2) {
      UVar5 = 0x2210;
    }
    UVar11 = 4;
    ptVar10 = &local_1c;
    pHVar2 = (HDC)FUN_0041ca84((int *)param_1[0x45]);
    DrawFrameControl(pHVar2,ptVar10,UVar11,UVar5);
  }
  else {
    if (((byte)(*(char *)((int)param_1 + 0x132) - 2U) < 2) ||
       (((*(char *)((int)param_1 + 0x131) != '\0' && (*(char *)((int)param_1 + 0x132) != '\x01')) ||
        ((*(byte *)(param_1 + 8) & 0x10) != 0)))) {
      uVar4 = *(uint *)(&DAT_00507b0c + (uint)*(byte *)(param_1 + 0x4a) * 4) | 0xf;
      UVar5 = *(UINT *)(&DAT_00507b04 + (uint)((byte)(*(char *)((int)param_1 + 0x132) - 2U) < 2) * 4
                       );
      ptVar10 = &local_1c;
      pHVar2 = (HDC)FUN_0041ca84((int *)param_1[0x45]);
      DrawEdge(pHVar2,ptVar10,UVar5,uVar4);
    }
    else if ((char)param_1[0x4a] == '\0') {
      TBrush_set_Color(*(int **)(param_1[0x45] + 0x14),param_1[0x19]);
      FUN_0041c548((int *)param_1[0x45],&local_1c);
    }
    InflateRect(&local_1c,-1,-1);
  }
  if ((byte)(*(char *)((int)param_1 + 0x132) - 2U) < 2) {
    if ((*(char *)((int)param_1 + 0x132) == '\x03') &&
       (((char)param_1[0x4c] == '\0' || (*(char *)((int)param_1 + 0x131) == '\0')))) {
      uVar3 = FUN_00422f50(0x8000000f,0x80000014);
      FUN_0041be70(*(int **)(param_1[0x45] + 0x14),uVar3);
      FUN_0041c548((int *)param_1[0x45],&local_1c);
    }
    local_c[0] = 1;
    local_c[1] = 1;
  }
  else {
    local_c[0] = 0;
    local_c[1] = 0;
  }
  piVar13 = local_c;
  TLabel_get_Caption((int)param_1,(int *)&local_30);
  bVar9 = *(byte *)((int)param_1 + 0x123);
  iVar8 = param_1[0x4b];
  iVar7 = param_1[0x49];
  bVar6 = *(byte *)((int)param_1 + 0x132);
  cVar1 = (char)param_1[0x4a];
  puVar12 = local_30;
  uVar4 = FUN_004334cc(param_1,0,extraout_ECX);
  FUN_00453108(param_1[0x47],(int *)param_1[0x45],&local_1c.left,&local_2c,uVar4,cVar1,bVar6,iVar7,
               iVar8,bVar9,puVar12,piVar13);
  *in_FS_OFFSET = uStack_44;
  pcStack_3c = FUN_004534af;
  pcStack_40 = (code *)0x4534a7;
  FUN_00403e30((int *)&local_30);
  return;
}


