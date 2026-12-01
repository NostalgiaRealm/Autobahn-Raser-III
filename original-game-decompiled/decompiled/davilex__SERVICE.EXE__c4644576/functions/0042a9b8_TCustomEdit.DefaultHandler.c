
/* ==== TCustomEdit.DefaultHandler @ 0042a9b8 ==== 
 * signature: undefined TCustomEdit.DefaultHandler(void)
 * body: 0042a9b8-0042a9ec
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TCustomEdit_DefaultHandler(int param_1,UINT *param_2)

{
  BOOL BVar1;
  
  if ((*param_2 == 7) && (*(int *)PTR_DAT_00524708 == 1)) {
    BVar1 = IsWindow((HWND)param_2[1]);
    if (BVar1 == 0) {
      param_2[1] = 0;
    }
  }
  TWinControl_DefaultHandler(param_1,param_2);
  return;
}


