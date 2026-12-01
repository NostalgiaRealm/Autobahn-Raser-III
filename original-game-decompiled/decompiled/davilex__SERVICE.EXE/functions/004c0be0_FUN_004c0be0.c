
/* ==== FUN_004c0be0 @ 004c0be0 ==== 
 * signature: undefined __register FUN_004c0be0(uint param_1, int * param_2)
 * body: 004c0be0-004c0c42
 */

void FUN_004c0be0(uint param_1,int *param_2)

{
  int *pszText;
  uint mcierr;
  undefined4 *in_FS_OFFSET;
  UINT cchText;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int *local_10;
  int *local_c;
  uint local_8;
  
  pcStack_14 = (code *)0x4c0bf6;
  local_c = param_2;
  local_8 = param_1;
  pszText = FUN_00409d88(0x80);
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  cchText = 0x80;
  mcierr = local_8;
  pcStack_14 = (code *)&stack0xfffffffc;
  local_10 = pszText;
  if ((int)local_8 < 0) {
    pcStack_14 = (code *)&stack0xfffffffc;
    mcierr = thunk_FUN_00402890(local_8);
  }
  mciGetErrorStringA(mcierr,(LPSTR)pszText,cchText);
  FUN_00409d74((char *)local_10,local_c);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004c0c4a;
  pcStack_18 = (code *)0x4c0c42;
  FUN_00409dd4((int)local_10);
  return;
}


