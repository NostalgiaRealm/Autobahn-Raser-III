
/* ==== TIcon.vmt_014 @ 0042272c ==== 
 * signature: undefined TIcon.vmt_014(void)
 * body: 0042272c-0042275d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIcon_vmt_014(int param_1,int *param_2,int *param_3)

{
  HICON hIcon;
  
  FUN_0041cbac(param_2,1);
  hIcon = (HICON)FUN_0042277c(param_1);
  DrawIcon((HDC)param_2[1],*param_3,param_3[1],hIcon);
  return;
}


