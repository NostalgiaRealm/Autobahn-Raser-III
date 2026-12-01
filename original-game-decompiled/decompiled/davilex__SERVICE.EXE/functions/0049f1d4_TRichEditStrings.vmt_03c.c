
/* ==== TRichEditStrings.vmt_03c @ 0049f1d4 ==== 
 * signature: undefined TRichEditStrings.vmt_03c(void)
 * body: 0049f1d4-0049f23e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TRichEditStrings_vmt_03c(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int *piStack_8;
  
  puStack_14 = &stack0xfffffffc;
  iVar1 = param_1[3];
  uStack_10 = *(undefined4 *)(iVar1 + 0x234);
  uStack_c = *(undefined4 *)(iVar1 + 0x238);
  *(undefined4 *)(iVar1 + 0x234) = 0;
  *(undefined4 *)(iVar1 + 0x238) = 0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  piStack_8 = param_1;
  TStrings_vmt_03c(param_1,param_2);
  *in_FS_OFFSET = uStack_1c;
  iVar1 = piStack_8[3];
  *(undefined4 *)(iVar1 + 0x234) = uStack_10;
  *(undefined4 *)(iVar1 + 0x238) = uStack_c;
  return;
}


