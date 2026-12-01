
/* ==== TCustomRichEdit.vmt_02c @ 004a84fc ==== 
 * signature: int * __register TCustomRichEdit.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 004a84fc-004a8617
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
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar3 = extraout_DL;
  }
  TCustomMemo_vmt_02c(param_1,'\0',param_3);
  piVar1 = FUN_004a6ee4((int *)&PTR_TTextAttributes_vmt_000_004a1464,'\x01',(int)param_1,0);
  param_1[0x87] = (int)piVar1;
  piVar1 = FUN_004a6ee4((int *)&PTR_TTextAttributes_vmt_000_004a1464,'\x01',(int)param_1,1);
  param_1[0x88] = (int)piVar1;
  piVar1 = FUN_004a74cc((int *)&PTR_TPersistent_vmt_000_004a14f8,'\x01',(int)param_1);
  param_1[0x89] = (int)piVar1;
  iVar2 = FUN_0040318c((int *)&PTR_TPersistent_vmt_000_004a7930,'\x01',extraout_ECX_00);
  param_1[0x8c] = iVar2;
  *(int **)(iVar2 + 0xc) = param_1;
  TGroupBox_set_TabStop((int)param_1,'\x01');
  TControl_set_Width(param_1,0xb9);
  TControl_set_Height(param_1,0x59);
  TEdit_set_AutoSize(param_1,'\0');
  *(undefined1 *)(param_1 + 0x7a) = 0;
  *(undefined1 *)(param_1 + 0x90) = 1;
  TDaviRichEdit2_set_HideScrollBars((int)param_1,'\x01');
  hdc = GetDC((HWND)0x0);
  iVar2 = GetDeviceCaps(hdc,0x5a);
  param_1[0x8b] = iVar2;
  param_1[0x91] = (int)&PTR_TConversion_vmt_000_004a1698;
  ReleaseDC((HWND)0x0,hdc);
  *(char *)(param_1 + 0x8a) = (char)param_1[0x83];
  FUN_00433580((int)param_1,0xb03d,0,0);
  if (cVar3 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


