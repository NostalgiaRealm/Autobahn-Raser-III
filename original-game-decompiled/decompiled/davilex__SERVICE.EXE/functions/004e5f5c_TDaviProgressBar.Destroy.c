
/* ==== TDaviProgressBar.Destroy @ 004e5f5c ==== 
 * signature: undefined TDaviProgressBar.Destroy(void)
 * body: 004e5f5c-004e5f96
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TDaviProgressBar_Destroy(int *param_1,char param_2)

{
  byte extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined4 uStack_14;
  code *pcStack_10;
  int *piStack_8;
  
  pcStack_10 = (code *)0x4e5f67;
  piStack_8 = FUN_004035c0(param_1,param_2);
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004e5f9e;
  uStack_14 = 0x4e5f96;
  TGraphicControl_Destroy(piStack_8,extraout_DL & 0xfc);
  return;
}


