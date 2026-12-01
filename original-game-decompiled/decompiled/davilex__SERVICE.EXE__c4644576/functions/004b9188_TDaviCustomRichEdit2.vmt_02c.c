
/* ==== TDaviCustomRichEdit2.vmt_02c @ 004b9188 ==== 
 * signature: undefined __register TDaviCustomRichEdit2.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 004b9188-004b9293
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviCustomRichEdit2_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  HDC hdc;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar3;
  undefined4 in_stack_ffffffdc;
  undefined4 in_stack_ffffffe0;
  
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffdc,in_stack_ffffffe0);
    param_3 = extraout_ECX;
  }
  TCustomRichEdit_vmt_02c(param_1,'\0',param_3);
  param_1[0xa4] = 0;
  param_1[0xb9] = 0;
  *(undefined1 *)(param_1 + 0xb8) = 0;
  *(undefined1 *)((int)param_1 + 0x295) = 2;
  iVar1 = FUN_004b66e0((int *)&PTR_TTextAttributes2_vmt_000_004b56d8,'\x01',(int)param_1,0);
  param_1[0xb5] = iVar1;
  iVar1 = FUN_004b66e0((int *)&PTR_TTextAttributes2_vmt_000_004b56d8,'\x01',(int)param_1,1);
  param_1[0xa0] = iVar1;
  piVar2 = FUN_004b823c((int *)&PTR_TPersistent_vmt_000_004b5774,'\x01',(int)param_1);
  param_1[0xb0] = (int)piVar2;
  iVar1 = FUN_0040318c((int *)&PTR_TPersistent_vmt_000_004b82d8,'\x01',extraout_ECX_00);
  param_1[0xb3] = iVar1;
  *(int **)(param_1[0xb3] + 0xc) = param_1;
  hdc = GetDC((HWND)0x0);
  uVar3 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffc8;
  iVar1 = GetDeviceCaps(hdc,0x5a);
  param_1[0xb4] = iVar1;
  *in_FS_OFFSET = uVar3;
  ReleaseDC((HWND)0x0,hdc);
  return;
}


