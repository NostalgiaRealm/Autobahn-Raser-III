
/* ==== TDaviProgressBar.vmt_088 @ 004e6378 ==== 
 * signature: undefined TDaviProgressBar.vmt_088(void)
 * body: 004e6378-004e6454;004e6485-004e65dd
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviProgressBar_vmt_088(int *param_1)

{
  uint uVar1;
  uint uVar2;
  int extraout_EDX;
  int iVar3;
  int extraout_EDX_00;
  int extraout_EDX_01;
  undefined4 *in_FS_OFFSET;
  bool bVar4;
  undefined4 uStackY_48;
  RECT RStack_30;
  uint uStack_20;
  int iStack_1c;
  int iStack_18;
  uint uStack_14;
  int iStack_10;
  int iStack_c;
  int *piStack_8;
  
  piStack_8 = param_1;
  uVar1 = TForm_get_ClientWidth(param_1);
  iStack_c = piStack_8[0x46] + piStack_8[0x4b];
  if (SCARRY4(piStack_8[0x46],piStack_8[0x4b])) {
    uVar1 = thunk_FUN_00402890(uVar1);
    iStack_c = extraout_EDX;
  }
  iStack_c = (int)uVar1 / iStack_c;
  uVar1 = TForm_get_ClientWidth(piStack_8);
  iVar3 = piStack_8[0x46] + piStack_8[0x4b];
  if (SCARRY4(piStack_8[0x46],piStack_8[0x4b])) {
    uVar1 = thunk_FUN_00402890(uVar1);
    iVar3 = extraout_EDX_00;
  }
  if (piStack_8[0x46] <= (int)uVar1 % iVar3) {
    bVar4 = SCARRY4(iStack_c,1);
    iStack_c = iStack_c + 1;
    if (bVar4) {
      thunk_FUN_00402890((uint)piStack_8);
    }
  }
  uStackY_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_48;
  uVar1 = piStack_8[0x4d] - piStack_8[0x49];
  if (SBORROW4(piStack_8[0x4d],piStack_8[0x49])) {
    uVar1 = thunk_FUN_00402890(uVar1);
  }
  uVar2 = (uint)((longlong)(int)uVar1 * (longlong)iStack_c);
  if ((longlong)(int)uVar2 != (longlong)(int)uVar1 * (longlong)iStack_c) {
    uVar2 = thunk_FUN_00402890(uVar2);
  }
  iStack_10 = piStack_8[0x4a] - piStack_8[0x49];
  if (SBORROW4(piStack_8[0x4a],piStack_8[0x49])) {
    uVar2 = thunk_FUN_00402890(uVar2);
    iStack_10 = extraout_EDX_01;
  }
  iStack_10 = (int)uVar2 / iStack_10;
  uVar1 = iStack_c - iStack_10;
  if (SBORROW4(iStack_c,iStack_10)) {
    uVar1 = thunk_FUN_00402890(uVar1);
  }
  *in_FS_OFFSET = uStackY_48;
  uStack_14 = uVar1;
  bVar4 = TDaviProgressBar_get_Transparent((int)piStack_8);
  if (!bVar4) {
    TBrush_set_Color(*(int **)(piStack_8[0x45] + 0x14),piStack_8[0x19]);
    (**(code **)(*piStack_8 + 0x44))(piStack_8,&RStack_30);
    FUN_0041c548((int *)piStack_8[0x45],&RStack_30);
  }
  TBrush_set_Color(*(int **)(piStack_8[0x45] + 0x14),piStack_8[0x48]);
  iStack_1c = 0;
  if (0 < iStack_10) {
    uStack_20 = iStack_10;
    iStack_18 = 1;
    do {
      iVar3 = TForm_get_ClientHeight(piStack_8);
      uStackY_48 = 0x4e6514;
      FUN_00411244(iStack_1c,0,piStack_8[0x46],&RStack_30.left,iVar3);
      FUN_0041c548((int *)piStack_8[0x45],&RStack_30);
      uVar1 = piStack_8[0x46] + piStack_8[0x4b];
      if (SCARRY4(piStack_8[0x46],piStack_8[0x4b])) {
        uVar1 = thunk_FUN_00402890(uVar1);
      }
      bVar4 = SCARRY4(iStack_1c,uVar1);
      iStack_1c = iStack_1c + uVar1;
      if (bVar4) {
        thunk_FUN_00402890(uVar1);
      }
      iStack_18 = iStack_18 + 1;
      uStack_20 = uStack_20 + -1;
    } while (uStack_20 != 0);
  }
  TBrush_set_Color(*(int **)(piStack_8[0x45] + 0x14),piStack_8[0x47]);
  if (0 < (int)uStack_14) {
    uStack_20 = uStack_14;
    iStack_18 = 1;
    do {
      iVar3 = TForm_get_ClientHeight(piStack_8);
      uStackY_48 = 0x4e659b;
      FUN_00411244(iStack_1c,0,piStack_8[0x46],&RStack_30.left,iVar3);
      FUN_0041c548((int *)piStack_8[0x45],&RStack_30);
      uVar1 = piStack_8[0x46] + piStack_8[0x4b];
      if (SCARRY4(piStack_8[0x46],piStack_8[0x4b])) {
        uVar1 = thunk_FUN_00402890(uVar1);
      }
      bVar4 = SCARRY4(iStack_1c,uVar1);
      iStack_1c = iStack_1c + uVar1;
      if (bVar4) {
        thunk_FUN_00402890(uVar1);
      }
      iStack_18 = iStack_18 + 1;
      uStack_20 = uStack_20 - 1;
    } while (uStack_20 != 0);
  }
  return;
}


