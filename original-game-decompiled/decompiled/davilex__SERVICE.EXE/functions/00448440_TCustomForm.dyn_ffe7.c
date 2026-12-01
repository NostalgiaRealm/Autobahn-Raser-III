
/* ==== TCustomForm.dyn_ffe7 @ 00448440 ==== 
 * signature: undefined __register TCustomForm.dyn_ffe7(int * param_1, int param_2, int * param_3)
 * body: 00448440-00448493
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomForm_dyn_ffe7(int *param_1,int param_2,int *param_3)

{
  char cVar1;
  
  if (param_2 != param_1[0x23]) {
    if (param_2 != 0) {
      cVar1 = (**(code **)(*param_1 + 0x54))();
      if (cVar1 == '\0') goto LAB_00448485;
    }
    if (param_2 == 0) {
      *(char *)((int)param_1 + 0x209) = (char)param_1[0x98];
    }
    else {
      *(undefined1 *)(param_1 + 0x98) = *(undefined1 *)((int)param_1 + 0x209);
      *(undefined1 *)((int)param_1 + 0x209) = 0;
    }
  }
LAB_00448485:
  TControl_dyn_ffe7(param_1,param_2,param_3);
  return;
}


