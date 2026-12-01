
/* ==== TCustomRichEdit.vmt_02c @ 0049fca4 ==== 
 * signature: int * __register TCustomRichEdit.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 0049fca4-0049fdbf
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TCustomRichEdit_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  HDC hdc;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  char extraout_DL;
  char cVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar3 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar3 = extraout_DL;
  }
  TCustomMemo_vmt_02c(param_1,'\0',param_3);
  piVar1 = FUN_0049e6b8((int *)&PTR_TTextAttributes_vmt_000_004989e8,'\x01',(int)param_1,0);
  param_1[0x86] = (int)piVar1;
  piVar1 = FUN_0049e6b8((int *)&PTR_TTextAttributes_vmt_000_004989e8,'\x01',(int)param_1,1);
  param_1[0x87] = (int)piVar1;
  piVar1 = FUN_0049ec90((int *)&PTR_TPersistent_vmt_000_00498a7c,'\x01',(int)param_1);
  param_1[0x88] = (int)piVar1;
  iVar2 = FUN_004031f0((int *)&PTR_TPersistent_vmt_000_0049f0f4,'\x01',extraout_ECX_00);
  param_1[0x8b] = iVar2;
  *(int **)(iVar2 + 0xc) = param_1;
  TCustomEdit_set_TabStop((int)param_1,'\x01');
  TControl_set_Width(param_1,0xb9);
  TControl_set_Height(param_1,0x59);
  TEdit_set_AutoSize(param_1,'\0');
  *(undefined1 *)(param_1 + 0x7a) = 0;
  *(undefined1 *)(param_1 + 0x8f) = 1;
  TRichEdit_set_HideScrollBars((int)param_1,'\x01');
  hdc = GetDC((HWND)0x0);
  iVar2 = GetDeviceCaps(hdc,0x5a);
  param_1[0x8a] = iVar2;
  param_1[0x90] = (int)&PTR_TConversion_vmt_000_00498c1c;
  ReleaseDC((HWND)0x0,hdc);
  *(char *)(param_1 + 0x89) = (char)param_1[0x82];
  FUN_0043250c((int)param_1,0xb03d,0,0);
  if (cVar3 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


