
/* ==== TSpinButton.set_DownGlyph @ 0045a12c ==== 
 * signature: undefined __register TSpinButton.set_DownGlyph(int param_1, int * param_2)
 * body: 0045a12c-0045a1e8
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TSpinButton_set_DownGlyph(int param_1,int *param_2)

{
  int *piVar1;
  HDC pHVar2;
  tagRECT *ptVar3;
  UINT UVar4;
  UINT UVar5;
  tagRECT local_1c;
  int *local_c;
  int local_8;
  
  local_c = param_2;
  local_8 = param_1;
  if (param_2 == (int *)0x0) {
    piVar1 = (int *)TSpeedButton_get_Glyph(*(int *)(param_1 + 0x1f0));
    (**(code **)(*piVar1 + 0x40))(piVar1,10);
    piVar1 = (int *)TSpeedButton_get_Glyph(*(int *)(local_8 + 0x1f0));
    (**(code **)(*piVar1 + 0x34))(piVar1,5);
    UVar5 = 0x4001;
    UVar4 = 3;
    FUN_00411228(0xfffffffd,0xfffffffa,0xd,&local_1c.left,10);
    ptVar3 = &local_1c;
    piVar1 = (int *)TSpeedButton_get_Glyph(*(int *)(local_8 + 0x1f0));
    piVar1 = (int *)FUN_00421390(piVar1);
    pHVar2 = (HDC)FUN_0041ca84(piVar1);
    DrawFrameControl(pHVar2,ptVar3,UVar4,UVar5);
    TSpeedButton_set_NumGlyphs(*(int **)(local_8 + 0x1f0),1);
    (**(code **)(**(int **)(local_8 + 0x1f0) + 0x78))();
  }
  else {
    TSpeedButton_set_Glyph(*(int **)(param_1 + 0x1f0),param_2);
  }
  return;
}


