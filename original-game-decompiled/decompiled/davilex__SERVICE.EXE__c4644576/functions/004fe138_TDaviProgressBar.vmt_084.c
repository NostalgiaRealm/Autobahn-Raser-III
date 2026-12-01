
/* ==== TDaviProgressBar.vmt_084 @ 004fe138 ==== 
 * signature: undefined TDaviProgressBar.vmt_084(void)
 * body: 004fe138-004fe370
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviProgressBar_vmt_084(int *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  bool bVar4;
  RECT RStack_30;
  uint uStack_20;
  int iStack_1c;
  int iStack_18;
  uint uStack_14;
  int iStack_10;
  uint uStack_c;
  int *piStack_8;
  
  piStack_8 = param_1;
  uStack_c = TForm_get_ClientWidth(param_1);
  iVar3 = piStack_8[0x4a] + piStack_8[0x4f];
  if (SCARRY4(piStack_8[0x4a],piStack_8[0x4f])) {
    uStack_c = thunk_FUN_00402868(uStack_c);
    iVar3 = extraout_EDX;
  }
  uStack_c = (int)uStack_c / iVar3;
  uVar1 = TForm_get_ClientWidth(piStack_8);
  iVar3 = piStack_8[0x4a] + piStack_8[0x4f];
  if (SCARRY4(piStack_8[0x4a],piStack_8[0x4f])) {
    uVar1 = thunk_FUN_00402868(uVar1);
    iVar3 = extraout_EDX_00;
  }
  if ((piStack_8[0x4a] <= (int)uVar1 % iVar3) &&
     (bVar4 = SCARRY4(uStack_c,1), uStack_c = uStack_c + 1, bVar4)) {
    thunk_FUN_00402868((uint)piStack_8);
  }
  if (piStack_8[0x4d] < piStack_8[0x4e]) {
    uVar1 = piStack_8[0x51] - piStack_8[0x4d];
    if (SBORROW4(piStack_8[0x51],piStack_8[0x4d])) {
      uVar1 = thunk_FUN_00402868(uVar1);
    }
    uVar2 = (uint)((longlong)(int)uVar1 * (longlong)(int)uStack_c);
    if ((longlong)(int)uVar2 != (longlong)(int)uVar1 * (longlong)(int)uStack_c) {
      uVar2 = thunk_FUN_00402868(uVar2);
    }
    iStack_10 = piStack_8[0x4e] - piStack_8[0x4d];
    if (SBORROW4(piStack_8[0x4e],piStack_8[0x4d])) {
      uVar2 = thunk_FUN_00402868(uVar2);
      iStack_10 = extraout_EDX_01;
    }
    iStack_10 = (int)uVar2 / iStack_10;
    uStack_14 = uStack_c - iStack_10;
    if (SBORROW4(uStack_c,iStack_10)) {
      uStack_14 = thunk_FUN_00402868(uStack_14);
    }
  }
  else {
    iStack_10 = 0;
    uStack_14 = uStack_c;
  }
  bVar4 = TDaviProgressBar_get_Transparent((int)piStack_8);
  if (!bVar4) {
    TBrush_set_Color(*(int **)(piStack_8[0x48] + 0x14),piStack_8[0x18]);
    (**(code **)(*piStack_8 + 0x40))(piStack_8,&RStack_30);
    FUN_0041cbc0((int *)piStack_8[0x48],&RStack_30);
  }
  TBrush_set_Color(*(int **)(piStack_8[0x48] + 0x14),piStack_8[0x4c]);
  iStack_1c = 0;
  if (0 < iStack_10) {
    uStack_20 = iStack_10;
    iStack_18 = 1;
    do {
      iVar3 = TForm_get_ClientHeight(piStack_8);
      FUN_0041185c(iStack_1c,0,piStack_8[0x4a],&RStack_30.left,iVar3);
      FUN_0041cbc0((int *)piStack_8[0x48],&RStack_30);
      uVar1 = piStack_8[0x4a] + piStack_8[0x4f];
      if (SCARRY4(piStack_8[0x4a],piStack_8[0x4f])) {
        uVar1 = thunk_FUN_00402868(uVar1);
      }
      bVar4 = SCARRY4(iStack_1c,uVar1);
      iStack_1c = iStack_1c + uVar1;
      if (bVar4) {
        thunk_FUN_00402868(uVar1);
      }
      iStack_18 = iStack_18 + 1;
      uStack_20 = uStack_20 + -1;
    } while (uStack_20 != 0);
  }
  TBrush_set_Color(*(int **)(piStack_8[0x48] + 0x14),piStack_8[0x4b]);
  if (0 < (int)uStack_14) {
    uStack_20 = uStack_14;
    iStack_18 = 1;
    do {
      iVar3 = TForm_get_ClientHeight(piStack_8);
      FUN_0041185c(iStack_1c,0,piStack_8[0x4a],&RStack_30.left,iVar3);
      FUN_0041cbc0((int *)piStack_8[0x48],&RStack_30);
      uVar1 = piStack_8[0x4a] + piStack_8[0x4f];
      if (SCARRY4(piStack_8[0x4a],piStack_8[0x4f])) {
        uVar1 = thunk_FUN_00402868(uVar1);
      }
      bVar4 = SCARRY4(iStack_1c,uVar1);
      iStack_1c = iStack_1c + uVar1;
      if (bVar4) {
        thunk_FUN_00402868(uVar1);
      }
      iStack_18 = iStack_18 + 1;
      uStack_20 = uStack_20 - 1;
    } while (uStack_20 != 0);
  }
  return;
}


