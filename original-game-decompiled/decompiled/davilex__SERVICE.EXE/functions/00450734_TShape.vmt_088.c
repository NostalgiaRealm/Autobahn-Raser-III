
/* ==== TShape.vmt_088 @ 00450734 ==== 
 * signature: undefined __register TShape.vmt_088(int param_1)
 * body: 00450734-00450853
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TShape_vmt_088(int param_1)

{
  char cVar1;
  byte bVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_18;
  int local_14;
  
  piVar3 = *(int **)(param_1 + 0x114);
  TCanvas_set_Pen((int)piVar3);
  TCanvas_set_Brush((int)piVar3);
  uVar4 = TPen_get_Width(piVar3[4]);
  local_14 = (int)uVar4 >> 1;
  if (local_14 < 0) {
    local_14 = local_14 + (uint)((uVar4 & 1) != 0);
  }
  iVar5 = TPen_get_Width(piVar3[4]);
  iVar5 = *(int *)(param_1 + 0x38) - iVar5;
  iVar6 = TPen_get_Width(piVar3[4]);
  iVar6 = *(int *)(param_1 + 0x3c) - iVar6;
  iVar7 = TPen_get_Width(piVar3[4]);
  iVar9 = iVar6 + 1;
  iVar8 = iVar5 + 1;
  if (iVar7 == 0) {
    iVar9 = iVar6;
    iVar8 = iVar5;
  }
  iVar5 = iVar9;
  if (iVar8 < iVar9) {
    iVar5 = iVar8;
  }
  cVar1 = *(char *)(param_1 + 0x120);
  if (((cVar1 == '\x01') || (cVar1 == '\x03')) || (local_18 = local_14, cVar1 == '\x05')) {
    local_18 = iVar8 - iVar5 >> 1;
    if (local_18 < 0) {
      local_18 = local_18 + (uint)((iVar8 - iVar5 & 1U) != 0);
    }
    local_18 = local_14 + local_18;
    iVar8 = iVar9 - iVar5 >> 1;
    if (iVar8 < 0) {
      iVar8 = iVar8 + (uint)((iVar9 - iVar5 & 1U) != 0);
    }
    local_14 = local_14 + iVar8;
    iVar9 = iVar5;
    iVar8 = iVar5;
  }
  bVar2 = *(byte *)(param_1 + 0x120);
  if (bVar2 < 2) {
    FUN_0041c70c(piVar3,local_18,local_14,iVar9 + local_14,iVar8 + local_18);
  }
  else if ((byte)(bVar2 - 2) < 2) {
    if (iVar5 < 0) {
      iVar5 = iVar5 + 3;
    }
    FUN_0041c75c(piVar3,local_18,local_14,iVar5 >> 2,iVar5 >> 2,iVar9 + local_14,iVar8 + local_18);
  }
  else if ((byte)(bVar2 - 4) < 2) {
    FUN_0041c500(piVar3,local_18,local_14,iVar9 + local_14,iVar8 + local_18);
  }
  return;
}


