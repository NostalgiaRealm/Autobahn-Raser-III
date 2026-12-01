
/* ==== TRichEditStrings2.vmt_064 @ 004b910c ==== 
 * signature: undefined __register TRichEditStrings2.vmt_064(int * param_1, undefined * param_2)
 * body: 004b910c-004b917b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TRichEditStrings2_vmt_064(int *param_1,undefined *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined *local_14;
  int local_10;
  undefined *local_c;
  int *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_14 = (undefined *)0x0;
  local_10 = 0;
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  local_c = param_2;
  local_8 = param_1;
  FUN_00409cb4(param_2,(int *)&local_14);
  FUN_0040db08(local_14,&local_10);
  FUN_004043bc(&local_10,1,1);
  TStrings_vmt_064(local_8,local_c);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004b9183;
  pcStack_1c = (code *)0x4b917b;
  FUN_00403efc((int *)&local_14,2);
  return;
}


