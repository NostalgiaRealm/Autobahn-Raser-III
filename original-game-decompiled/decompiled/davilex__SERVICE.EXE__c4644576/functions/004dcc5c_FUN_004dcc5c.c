
/* ==== FUN_004dcc5c @ 004dcc5c ==== 
 * signature: undefined FUN_004dcc5c(void)
 * body: 004dcc5c-004dcc77
 */

void FUN_004dcc5c(undefined4 param_1,int *param_2,uint param_3)

{
  char *pcVar1;
  byte *pbVar2;
  int *pszText;
  uint mcierr;
  undefined2 uVar3;
  char unaff_BH;
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined4 *in_FS_OFFSET;
  UINT cchText;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int *piStack_10;
  int *piStack_c;
  uint uStack_8;
  uint *puStack_4;
  
  uVar3 = SUB42(param_2,0);
  in(uVar3);
  puStack_4 = (uint *)(unaff_EBP + -1);
  pcVar1 = (char *)((int)param_2 + param_3 + 0x4d);
  *pcVar1 = *pcVar1 + unaff_BH;
  uStack_8 = (uint)CONCAT21((short)((uint)param_1 >> 0x10),(char)(param_3 >> 8) + (char)param_3) <<
             8;
  pbVar2 = (byte *)(unaff_EBP + 0x42 + (param_3 | *puStack_4) * 2);
  *pbVar2 = *pbVar2 | (byte)param_2;
  out(*unaff_ESI,uVar3);
  out(*(undefined2 *)(unaff_ESI + 1),uVar3);
  pcStack_14 = (code *)0x4dcc8e;
  piStack_c = param_2;
  pszText = FUN_0040a26c(0x80);
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  cchText = 0x80;
  mcierr = uStack_8;
  pcStack_14 = (code *)&puStack_4;
  piStack_10 = pszText;
  if ((int)uStack_8 < 0) {
    pcStack_14 = (code *)&puStack_4;
    mcierr = thunk_FUN_00402868(uStack_8);
  }
  mciGetErrorStringA(mcierr,(LPSTR)pszText,cchText);
  FUN_0040a258((char *)piStack_10,piStack_c);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004dcce2;
  pcStack_18 = (code *)0x4dccda;
  FUN_0040a2b8((int)piStack_10);
  return;
}


