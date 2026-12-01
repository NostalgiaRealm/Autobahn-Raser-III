
/* ==== TDaviSpeedButton.vmt_088 @ 004d0294 ==== 
 * signature: undefined TDaviSpeedButton.vmt_088(void)
 * body: 004d0294-004d0564
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviSpeedButton_vmt_088(int *param_1)

{
  char cVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  int *piVar4;
  undefined4 uStack_58;
  code *pcStack_54;
  code *pcStack_50;
  undefined *puStack_4c;
  tagRECT tStack_48;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  RECT RStack_24;
  byte bStack_11;
  int aiStack_10 [2];
  int *piStack_8;
  
  pcStack_50 = (code *)&stack0xfffffffc;
  puStack_4c = (undefined *)0x0;
  pcStack_54 = thunk_FUN_004038d4;
  uStack_58 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_58;
  uStack_38 = *(undefined4 *)(param_1[0x47] + 8);
  uStack_34 = *(undefined4 *)(param_1[0x47] + 0x10);
  uStack_30 = *(undefined4 *)(param_1[0x47] + 0xc);
  uStack_2c = *(undefined4 *)(param_1[0x47] + 0x14);
  uStack_28 = *(undefined4 *)(param_1[0x47] + 0x18);
  piStack_8 = param_1;
  cVar1 = (**(code **)(*param_1 + 0x50))();
  if (cVar1 == '\0') {
    *(undefined1 *)((int)piStack_8 + 0x13d) = 1;
    *(undefined1 *)((int)piStack_8 + 0x122) = 0;
  }
  else if (*(char *)((int)piStack_8 + 0x13d) == '\x01') {
    if ((*(char *)((int)piStack_8 + 0x121) == '\0') || (piStack_8[0x4a] == 0)) {
      *(undefined1 *)((int)piStack_8 + 0x13d) = 0;
    }
    else {
      *(undefined1 *)((int)piStack_8 + 0x13d) = 3;
    }
  }
  TCanvas_set_Font(piStack_8[0x45]);
  FUN_00411228(0,0,piStack_8[0xe],&RStack_24.left,piStack_8[0xf]);
  if (*(char *)((int)piStack_8 + 0x123) == '\0') {
    if ((byte)(*(char *)((int)piStack_8 + 0x13d) - 2U) < 2) {
      bStack_11 = 0;
    }
    else {
      bStack_11 = 4;
    }
    FUN_004cce74((int *)piStack_8[0x45],&RStack_24.left,(int)&uStack_38,bStack_11);
    uVar2 = extraout_ECX;
    uVar3 = extraout_EDX;
  }
  else {
    if (((byte)(*(char *)((int)piStack_8 + 0x13d) - 2U) < 2) ||
       (((*(char *)((int)piStack_8 + 0x135) != '\0' && (*(char *)((int)piStack_8 + 0x13d) != '\x01')
         ) || ((*(byte *)(piStack_8 + 8) & 0x10) != 0)))) {
      if ((byte)(*(char *)((int)piStack_8 + 0x13d) - 2U) < 2) {
        bStack_11 = 6;
      }
      else {
        bStack_11 = 5;
      }
      FUN_004cce74((int *)piStack_8[0x45],&RStack_24.left,(int)&uStack_38,bStack_11);
    }
    else if ((char)piStack_8[0x4f] == '\0') {
      TBrush_set_Color(*(int **)(piStack_8[0x45] + 0x14),*(undefined4 *)(piStack_8[0x47] + 8));
      FUN_0041c548((int *)piStack_8[0x45],&RStack_24);
    }
    InflateRect(&RStack_24,-1,-1);
    uVar2 = extraout_ECX_00;
    uVar3 = extraout_EDX_00;
  }
  if ((byte)(*(char *)((int)piStack_8 + 0x13d) - 2U) < 2) {
    if ((*(char *)((int)piStack_8 + 0x13d) == '\x03') &&
       ((*(char *)((int)piStack_8 + 0x123) == '\0' || (*(char *)((int)piStack_8 + 0x135) == '\0'))))
    {
      if (DAT_00509c6c == 0) {
        FUN_004cf0d0(piStack_8,uVar3,uVar2);
      }
      FUN_0041be70(*(int **)(piStack_8[0x45] + 0x14),DAT_00509c6c);
      FUN_0041c548((int *)piStack_8[0x45],&RStack_24);
    }
    aiStack_10[0] = 1;
    aiStack_10[1] = 1;
  }
  else {
    aiStack_10[0] = 0;
    aiStack_10[1] = 0;
  }
  piVar4 = aiStack_10;
  TLabel_get_Caption((int)piStack_8,(int *)&puStack_4c);
  FUN_004d00b0(piStack_8[0x49],(int *)piStack_8[0x45],&RStack_24.left,&tStack_48,'\x01',
               *(byte *)((int)piStack_8 + 0x13d),piStack_8[0x4e],piStack_8[0x4c],
               *(byte *)((int)piStack_8 + 0x12d),puStack_4c,piVar4);
  *in_FS_OFFSET = uStack_58;
  pcStack_50 = FUN_004d056c;
  pcStack_54 = (code *)0x4d0564;
  FUN_00403e30((int *)&puStack_4c);
  return;
}


