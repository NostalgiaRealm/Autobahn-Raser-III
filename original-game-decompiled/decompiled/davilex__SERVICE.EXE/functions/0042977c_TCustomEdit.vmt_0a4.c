
/* ==== TCustomEdit.vmt_0a4 @ 0042977c ==== 
 * signature: undefined __register TCustomEdit.vmt_0a4(int * param_1)
 * body: 0042977c-00429794
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomEdit_vmt_0a4(int *param_1)

{
  undefined1 uVar1;
  
  uVar1 = FUN_00429214(param_1);
  *(undefined1 *)((int)param_1 + 0x1f9) = uVar1;
  TWinControl_vmt_0a4(param_1);
  return;
}


