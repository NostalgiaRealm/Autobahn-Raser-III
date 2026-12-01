
/* ==== TWinControl.dyn_0083 @ 004380b0 ==== 
 * signature: undefined TWinControl.dyn_0083(void)
 * body: 004380b0-0043813c
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TWinControl_dyn_0083(int *param_1,int param_2)

{
  LPRECT lprc;
  int iVar1;
  
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  lprc = *(LPRECT *)(param_2 + 8);
  InflateRect(lprc,-param_1[0x48],-param_1[0x48]);
  if (*(char *)((int)param_1 + 0x119) != '\0') {
    iVar1 = 0;
    if (*(char *)((int)param_1 + 0x117) != '\0') {
      iVar1 = param_1[0x47];
    }
    if ((char)param_1[0x46] != '\0') {
      iVar1 = iVar1 + param_1[0x47];
    }
    if ((*(byte *)((int)param_1 + 0x116) & 1) != 0) {
      lprc->left = lprc->left + iVar1;
    }
    if ((*(byte *)((int)param_1 + 0x116) & 2) != 0) {
      lprc->top = lprc->top + iVar1;
    }
    if ((*(byte *)((int)param_1 + 0x116) & 4) != 0) {
      lprc->right = lprc->right - iVar1;
    }
    if ((*(byte *)((int)param_1 + 0x116) & 8) != 0) {
      lprc->bottom = lprc->bottom - iVar1;
    }
  }
  return;
}


