
/* ==== TCustomEdit.DefaultHandler @ 004298a0 ==== 
 * signature: undefined TCustomEdit.DefaultHandler(void)
 * body: 004298a0-004298e8
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TCustomEdit_DefaultHandler(int param_1,UINT *param_2)

{
  undefined4 uVar1;
  BOOL BVar2;
  
  if (*param_2 == 7) {
    if ((*(int *)PTR_DAT_0050aa78 == 1) && (BVar2 = IsWindow((HWND)param_2[1]), BVar2 == 0)) {
      param_2[1] = 0;
    }
  }
  else if ((*param_2 == 0x205) && (uVar1 = FUN_004288ec(param_1), (char)uVar1 != '\0')) {
    return;
  }
  TWinControl_DefaultHandler(param_1,param_2);
  return;
}


