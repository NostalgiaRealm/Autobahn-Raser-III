
/* ==== TMemoFileRefProp.vmt_064 @ 004bd5d8 ==== 
 * signature: undefined __register TMemoFileRefProp.vmt_064(int * param_1)
 * body: 004bd5d8-004bd627
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TMemoFileRefProp_vmt_064(int *param_1)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  int local_c;
  int *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_c = 0;
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  local_8 = param_1;
  piVar1 = (int *)FUN_004bd9bc((int)param_1);
  FUN_004bd3ec(piVar1,(int)local_8,&local_c);
  FUN_004908c8(local_8,local_c);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004bd62f;
  pcStack_14 = (code *)0x4bd627;
  FUN_00403ed8(&local_c);
  return;
}


