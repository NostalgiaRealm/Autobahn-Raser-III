
/* ==== TRichEditStrings2.vmt_03c @ 004b8390 ==== 
 * signature: undefined TRichEditStrings2.vmt_03c(void)
 * body: 004b8390-004b8406
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TRichEditStrings2_vmt_03c(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  int *piStack_8;
  
  puStack_18 = &stack0xfffffffc;
  uStack_14 = *(undefined4 *)(param_1[3] + 0x238);
  uStack_10 = *(undefined4 *)(param_1[3] + 0x23c);
  iVar1 = param_1[3];
  *(undefined4 *)(iVar1 + 0x238) = 0;
  *(undefined4 *)(iVar1 + 0x23c) = 0;
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  piStack_c = param_2;
  piStack_8 = param_1;
  TStrings_vmt_03c(param_1,param_2);
  *in_FS_OFFSET = uStack_20;
  iVar1 = piStack_8[3];
  *(undefined4 *)(iVar1 + 0x238) = uStack_14;
  *(undefined4 *)(iVar1 + 0x23c) = uStack_10;
  return;
}


