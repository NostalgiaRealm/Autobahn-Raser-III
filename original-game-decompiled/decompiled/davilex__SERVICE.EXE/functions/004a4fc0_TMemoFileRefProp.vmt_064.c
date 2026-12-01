
/* ==== TMemoFileRefProp.vmt_064 @ 004a4fc0 ==== 
 * signature: undefined __register TMemoFileRefProp.vmt_064(int * param_1)
 * body: 004a4fc0-004a500f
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
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  local_8 = param_1;
  piVar1 = (int *)FUN_004a5330((int)param_1);
  FUN_004a4dd4(piVar1,(int)local_8,&local_c);
  FUN_00487434(local_8,local_c);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004a5017;
  pcStack_14 = (code *)0x4a500f;
  FUN_00403e30(&local_c);
  return;
}


