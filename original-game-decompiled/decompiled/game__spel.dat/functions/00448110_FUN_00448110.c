
/* ==== FUN_00448110 @ 00448110 ==== 
 * signature: undefined __stdcall FUN_00448110(void)
 * body: 00448110-0044818d
 */

void FUN_00448110(void)

{
  char *pcVar1;
  
  switch(DAT_005f3658) {
  case 0:
  case 1:
  case 2:
  case 5:
    FUN_004e5110(s_Pallow_pcx_005f36ac,1);
    pcVar1 = s_loading_lowres_pallet__s_005f43c0;
    break;
  case 3:
  case 4:
    FUN_004e5110(s_Palhigh_pcx_005f36bc,1);
    pcVar1 = s_loading_hires_pallet__s_005f43dc;
    break;
  default:
    goto switchD_0044811a_default;
  }
  FUN_004d9360((byte *)pcVar1);
switchD_0044811a_default:
  FUN_004d9360((byte *)s_Locking_Pallette_005f43f8);
  FUN_004e36f0(DAT_0079b7a0,0,0xff);
  FUN_004e3870(DAT_0079b7a0,0,0xff,0x40,1);
  return;
}


