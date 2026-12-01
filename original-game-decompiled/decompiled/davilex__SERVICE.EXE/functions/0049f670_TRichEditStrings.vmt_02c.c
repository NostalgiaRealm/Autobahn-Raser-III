
/* ==== TRichEditStrings.vmt_02c @ 0049f670 ==== 
 * signature: undefined TRichEditStrings.vmt_02c(void)
 * body: 0049f670-0049f6b3
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TRichEditStrings_vmt_02c(int *param_1,char *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  
  pcStack_10 = (code *)0x49f684;
  FUN_0049f614((int)param_1,'\0');
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  TStrings_vmt_02c(param_1,param_2);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0049f6bb;
  pcStack_14 = (code *)0x49f6b3;
  FUN_0049f614((int)param_1,'\x01');
  return;
}


