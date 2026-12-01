
/* ==== TRichEditStrings2.vmt_02c @ 004b8990 ==== 
 * signature: undefined TRichEditStrings2.vmt_02c(void)
 * body: 004b8990-004b89d6
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TRichEditStrings2_vmt_02c(int *param_1,char *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  char *pcStack_c;
  int *piStack_8;
  
  pcStack_10 = (code *)0x4b89a6;
  pcStack_c = param_2;
  piStack_8 = param_1;
  FUN_004b892c((int)param_1,'\0');
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  TStrings_vmt_02c(piStack_8,pcStack_c);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004b89de;
  pcStack_14 = (code *)0x4b89d6;
  FUN_004b892c((int)piStack_8,'\x01');
  return;
}


