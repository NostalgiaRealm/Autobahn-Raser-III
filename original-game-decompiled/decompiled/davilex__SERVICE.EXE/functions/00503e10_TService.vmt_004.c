
/* ==== TService.vmt_004 @ 00503e10 ==== 
 * signature: undefined __register TService.vmt_004(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00503e10-00503ecc
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TService_vmt_004(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_12c;
  code *pcStack_128;
  code *pcStack_124;
  undefined4 *local_11c;
  byte local_118 [256];
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_9;
  int *local_8;
  
  pcStack_124 = (code *)&stack0xfffffffc;
  local_18 = 0;
  local_11c = (undefined4 *)0x0;
  pcStack_128 = thunk_FUN_004038d4;
  uStack_12c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_12c;
  local_14 = param_3;
  local_10 = param_2;
  local_8 = param_1;
  cVar1 = FUN_00503f40((int)param_1);
  if (cVar1 == '\0') {
    FUN_00403168(*local_8,local_118);
    FUN_00402d08(local_118,&DAT_00503edc);
    FUN_00404050(&local_18,local_118);
    FUN_00406310(&PTR_DAT_00503e08,(int *)&local_11c);
    FUN_004040b4(&local_18,local_11c);
    FUN_00403e14(local_18);
  }
  local_9 = 1;
  *in_FS_OFFSET = uStack_12c;
  pcStack_124 = FUN_00503ed4;
  pcStack_128 = (code *)0x503ec4;
  FUN_00403e30((int *)&local_11c);
  pcStack_128 = (code *)0x503ecc;
  FUN_00403e30(&local_18);
  return;
}


