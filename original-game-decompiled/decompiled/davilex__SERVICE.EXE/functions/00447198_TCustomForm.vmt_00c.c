
/* ==== TCustomForm.vmt_00c @ 00447198 ==== 
 * signature: undefined __register TCustomForm.vmt_00c(int * param_1)
 * body: 00447198-004471cd
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomForm_vmt_00c(int *param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 extraout_ECX;
  
  TControl_vmt_00c(param_1);
  piVar1 = (int *)param_1[0x80];
  if (piVar1 != (int *)0x0) {
    param_1[0x80] = 0;
    cVar2 = FUN_004371ac(piVar1);
    if (cVar2 != '\0') {
      TForm_set_ActiveControl(param_1,piVar1,extraout_ECX);
    }
  }
  return;
}


