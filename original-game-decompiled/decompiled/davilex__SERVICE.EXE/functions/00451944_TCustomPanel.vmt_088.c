
/* ==== TCustomPanel.vmt_088 @ 00451944 ==== 
 * signature: undefined TCustomPanel.vmt_088(void)
 * body: 00451944-0045199b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomPanel_vmt_088(int param_1,LPRECT param_2)

{
  int iVar1;
  
  TWinControl_vmt_088();
  InflateRect(param_2,-*(int *)(param_1 + 0x1f8),-*(int *)(param_1 + 0x1f8));
  iVar1 = 0;
  if (*(char *)(param_1 + 0x1f2) != '\0') {
    iVar1 = *(int *)(param_1 + 500);
  }
  if (*(char *)(param_1 + 0x1f1) != '\0') {
    iVar1 = iVar1 + *(int *)(param_1 + 500);
  }
  InflateRect(param_2,-iVar1,-iVar1);
  return;
}


