
/* ==== TTabSheet.vmt_090 @ 00485658 ==== 
 * signature: undefined TTabSheet.vmt_090(void)
 * body: 00485658-00485667
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TTabSheet_vmt_090(int *param_1,int *param_2)

{
  TWinControl_vmt_090(param_1,param_2);
  param_2[9] = param_2[9] & 0xfffffffc;
  return;
}


