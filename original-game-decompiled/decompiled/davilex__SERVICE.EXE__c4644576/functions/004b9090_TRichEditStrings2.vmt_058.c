
/* ==== TRichEditStrings2.vmt_058 @ 004b9090 ==== 
 * signature: undefined TRichEditStrings2.vmt_058(void)
 * body: 004b9090-004b90ff
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TRichEditStrings2_vmt_058(int *param_1,undefined *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined *puStack_14;
  int iStack_10;
  undefined *puStack_c;
  int *piStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  puStack_14 = (undefined *)0x0;
  iStack_10 = 0;
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puStack_c = param_2;
  piStack_8 = param_1;
  FUN_00409cb4(param_2,(int *)&puStack_14);
  FUN_0040db08(puStack_14,&iStack_10);
  FUN_004043bc(&iStack_10,1,1);
  TStrings_vmt_058(piStack_8,puStack_c);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004b9107;
  pcStack_1c = (code *)0x4b90ff;
  FUN_00403efc((int *)&puStack_14,2);
  return;
}


