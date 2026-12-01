
/* ==== FUN_004c0bc4 @ 004c0bc4 ==== 
 * signature: undefined FUN_004c0bc4(void)
 * body: 004c0bc4-004c0bdf
 */

void FUN_004c0bc4(int param_1,int *param_2,undefined4 param_3)

{
  int *pszText;
  char *mcierr;
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined4 *in_FS_OFFSET;
  byte in_CF;
  UINT cchText;
  undefined4 uStack_25;
  code *pcStack_21;
  code *pcStack_1d;
  int *piStack_19;
  int *piStack_15;
  char *pcStack_11;
  int iStack_d;
  undefined1 *puStack_9;
  int *piStack_5;
  
  pcStack_11 = (char *)(param_1 + 0x1648004b + (uint)in_CF);
  pcStack_11[-0x3ffb4af] = pcStack_11[-0x3ffb4af] + (char)((uint)param_3 >> 8);
  puStack_9 = (undefined1 *)&piStack_5;
  *pcStack_11 = *pcStack_11 + (char)param_3;
  iStack_d = unaff_EBP + -1;
  out(*unaff_ESI,(short)param_2);
  out(*(undefined2 *)(unaff_ESI + 1),(short)param_2);
  pcStack_1d = (code *)0x4c0bf6;
  piStack_15 = param_2;
  piStack_5 = param_2;
  pszText = FUN_00409d88(0x80);
  pcStack_21 = thunk_FUN_004038d4;
  uStack_25 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_25;
  cchText = 0x80;
  mcierr = pcStack_11;
  pcStack_1d = (code *)&iStack_d;
  piStack_19 = pszText;
  if ((int)pcStack_11 < 0) {
    pcStack_1d = (code *)&iStack_d;
    mcierr = (char *)thunk_FUN_00402890((uint)pcStack_11);
  }
  mciGetErrorStringA((MCIERROR)mcierr,(LPSTR)pszText,cchText);
  FUN_00409d74((char *)piStack_19,piStack_15);
  *in_FS_OFFSET = uStack_25;
  pcStack_1d = FUN_004c0c4a;
  pcStack_21 = (code *)0x4c0c42;
  FUN_00409dd4((int)piStack_19);
  return;
}


