
/* ==== TSpeedButton.vmt_084 @ 00455f90 ==== 
 * signature: undefined __register TSpeedButton.vmt_084(int * param_1)
 * body: 00455f90-004561c7
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TSpeedButton_vmt_084(int *param_1)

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
  pcStack_40 = thunk_FUN_0040391c;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  cVar1 = (**(code **)(*param_1 + 0x4c))();
  if (cVar1 == '\0') {
    *(undefined1 *)((int)param_1 + 0x142) = 1;
    *(undefined1 *)((int)param_1 + 0x131) = 0;
  }
  else if (*(char *)((int)param_1 + 0x142) == '\x01') {
    if (((char)param_1[0x4c] == '\0') || (param_1[0x4a] == 0)) {
      *(undefined1 *)((int)param_1 + 0x142) = 0;
    }
    else {
      *(undefined1 *)((int)param_1 + 0x142) = 3;
    }
  }
  TCanvas_set_Font(param_1[0x48]);
  FUN_00411840(0,0,param_1[0xe],&local_1c.left,param_1[0xf]);
  if ((char)param_1[0x50] == '\0') {
    UVar5 = 0x2010;
    if ((byte)(*(char *)((int)param_1 + 0x142) - 2U) < 2) {
      UVar5 = 0x2210;
    }
    UVar11 = 4;
    ptVar10 = &local_1c;
    pHVar2 = (HDC)FUN_0041d0fc((int *)param_1[0x48]);
    DrawFrameControl(pHVar2,ptVar10,UVar11,UVar5);
  }
  else {
    if (((byte)(*(char *)((int)param_1 + 0x142) - 2U) < 2) ||
       (((*(char *)((int)param_1 + 0x141) != '\0' && (*(char *)((int)param_1 + 0x142) != '\x01')) ||
        ((*(byte *)(param_1 + 8) & 0x10) != 0)))) {
      uVar4 = *(uint *)(&DAT_00520b2c + (uint)*(byte *)(param_1 + 0x4e) * 4) | 0xf;
      UVar5 = *(UINT *)(&DAT_00520b24 + (uint)((byte)(*(char *)((int)param_1 + 0x142) - 2U) < 2) * 4
                       );
      ptVar10 = &local_1c;
      pHVar2 = (HDC)FUN_0041d0fc((int *)param_1[0x48]);
      DrawEdge(pHVar2,ptVar10,UVar5,uVar4);
    }
    else if ((char)param_1[0x4e] == '\0') {
      TBrush_set_Color(*(int **)(param_1[0x48] + 0x14),param_1[0x18]);
      FUN_0041cbc0((int *)param_1[0x48],&local_1c);
    }
    InflateRect(&local_1c,-1,-1);
  }
  if ((byte)(*(char *)((int)param_1 + 0x142) - 2U) < 2) {
    if ((*(char *)((int)param_1 + 0x142) == '\x03') &&
       (((char)param_1[0x50] == '\0' || (*(char *)((int)param_1 + 0x141) == '\0')))) {
      uVar3 = FUN_00423130(0x8000000f,0x80000014);
      FUN_0041c4e8(*(int **)(param_1[0x48] + 0x14),uVar3);
      FUN_0041cbc0((int *)param_1[0x48],&local_1c);
    }
    local_c[0] = 1;
    local_c[1] = 1;
  }
  else {
    local_c[0] = 0;
    local_c[1] = 0;
  }
  piVar13 = local_c;
  TGroupBox_get_Caption((int)param_1,(int *)&local_30);
  bVar9 = *(byte *)((int)param_1 + 0x133);
  iVar8 = param_1[0x4f];
  iVar7 = param_1[0x4d];
  bVar6 = *(byte *)((int)param_1 + 0x142);
  cVar1 = (char)param_1[0x4e];
  puVar12 = local_30;
  uVar4 = FUN_004344c8(param_1,0,extraout_ECX);
  FUN_00455e2c(param_1[0x4b],(int *)param_1[0x48],&local_1c.left,&local_2c,uVar4,cVar1,bVar6,iVar7,
               iVar8,bVar9,puVar12,piVar13);
  *in_FS_OFFSET = uStack_44;
  pcStack_3c = FUN_004561cf;
  pcStack_40 = (code *)0x4561c7;
  FUN_00403ed8((int *)&local_30);
  return;
}


