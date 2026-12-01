
/* ==== TCustomLabel.vmt_088 @ 00428ce4 ==== 
 * signature: undefined TCustomLabel.vmt_088(void)
 * body: 00428ce4-00428de4
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomLabel_vmt_088(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  tagRECT *ptVar4;
  undefined4 *puVar5;
  byte bVar6;
  tagRECT tStack_3c;
  undefined4 auStack_2c [3];
  int iStack_20;
  RECT RStack_1c;
  
  bVar6 = 0;
  piVar1 = (int *)param_1[0x45];
  uVar2 = TLabel_get_Transparent((int)param_1);
  if ((char)uVar2 == '\0') {
    TBrush_set_Color((int *)piVar1[5],param_1[0x19]);
    TBrush_set_Style((int *)piVar1[5],'\0');
    (**(code **)(*param_1 + 0x44))(param_1,&RStack_1c);
    FUN_0041c548(piVar1,&RStack_1c);
  }
  TBrush_set_Style((int *)piVar1[5],'\x01');
  (**(code **)(*param_1 + 0x44))(param_1,&tStack_3c);
  uVar2 = (uint)(ushort)(*(ushort *)(&DAT_0050769c + (uint)*(byte *)((int)param_1 + 0x11f) * 2) |
                         0x40 | *(ushort *)(&DAT_00507694 + (uint)*(byte *)(param_1 + 0x47) * 2));
  if (*(char *)((int)param_1 + 0x11e) != '\0') {
    ptVar4 = &tStack_3c;
    puVar5 = auStack_2c;
    for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = ptVar4->left;
      ptVar4 = (tagRECT *)((int)ptVar4 + ((uint)bVar6 * -2 + 1) * 4);
      puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
    }
    FUN_004033fc(param_1,auStack_2c,uVar2 | 0x400);
    if (*(char *)((int)param_1 + 0x11e) == '\x02') {
      OffsetRect(&tStack_3c,0,param_1[0xf] - iStack_20);
    }
    else {
      iVar3 = param_1[0xf] - iStack_20 >> 1;
      if (iVar3 < 0) {
        iVar3 = iVar3 + (uint)((param_1[0xf] - iStack_20 & 1U) != 0);
      }
      OffsetRect(&tStack_3c,0,iVar3);
    }
  }
  FUN_004033fc(param_1,&tStack_3c,uVar2);
  return;
}


