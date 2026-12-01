
/* ==== TDaviCustomRichEdit2.vmt_098 @ 004b9544 ==== 
 * signature: undefined TDaviCustomRichEdit2.vmt_098(void)
 * body: 004b9544-004b9677
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviCustomRichEdit2_vmt_098(int *param_1)

{
  HWND pHVar1;
  uint wParam;
  int *piVar2;
  LRESULT LVar3;
  int iVar4;
  UINT UVar5;
  WPARAM wParam_00;
  LPARAM LVar6;
  uint uStack_c;
  
  TCustomRichEdit_vmt_098(param_1);
  LVar6 = 0x42c0001;
  wParam_00 = 0;
  UVar5 = 0x445;
  pHVar1 = (HWND)FUN_004386b4(param_1);
  SendMessageA(pHVar1,UVar5,wParam_00,LVar6);
  LVar6 = 0;
  wParam = (uint)*(byte *)((int)param_1 + 0x271);
  UVar5 = 0x45b;
  pHVar1 = (HWND)FUN_004386b4(param_1);
  SendMessageA(pHVar1,UVar5,wParam,LVar6);
  uStack_c = FUN_00433580((int)param_1,0x44e,0,0);
  if ((char)param_1[0xb8] == '\0') {
    uStack_c = uStack_c & 0xfeffffff;
  }
  else {
    uStack_c = uStack_c | 0x1000000;
  }
  FUN_00433580((int)param_1,0x44d,1,uStack_c);
  TDaviRichEdit2_set_ShowSelectionBar((int)param_1,(char)param_1[0xb8]);
  FUN_00433580((int)param_1,0x478,0,(uint)*(byte *)((int)param_1 + 0x295));
  if ((char)param_1[0xa5] != '\0') {
    pHVar1 = (HWND)FUN_004386b4(param_1);
    piVar2 = FUN_00406654(param_1 + 0xbf);
    LVar3 = FUN_004af830(pHVar1,piVar2);
    if (LVar3 == 0) {
      piVar2 = FUN_0040cdec((int *)&DAT_00408660,'\x01',(undefined4 *)"Unable to get OLE-interface")
      ;
      FUN_00403954(piVar2);
    }
    pHVar1 = (HWND)FUN_004386b4(param_1);
    iVar4 = FUN_004af7d0(pHVar1,(int *)param_1[0xc0]);
    if (iVar4 == 0) {
      piVar2 = FUN_0040cdec((int *)&DAT_00408660,'\x01',
                            (undefined4 *)"Unable to set OLE-callback interface");
      FUN_00403954(piVar2);
    }
  }
  return;
}


