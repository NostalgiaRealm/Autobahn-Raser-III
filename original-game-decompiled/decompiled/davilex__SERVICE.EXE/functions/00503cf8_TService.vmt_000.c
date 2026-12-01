
/* ==== TService.vmt_000 @ 00503cf8 ==== 
 * signature: undefined __register TService.vmt_000(int * param_1, undefined4 param_2)
 * body: 00503cf8-00503db0
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TService_vmt_000(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_124;
  code *pcStack_120;
  code *pcStack_11c;
  undefined4 *local_118;
  byte local_114 [256];
  int local_14;
  undefined4 local_10;
  undefined1 local_9;
  int *local_8;
  
  pcStack_11c = (code *)&stack0xfffffffc;
  local_14 = 0;
  local_118 = (undefined4 *)0x0;
  pcStack_120 = thunk_FUN_004038d4;
  uStack_124 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_124;
  local_10 = param_2;
  local_8 = param_1;
  cVar1 = FUN_00503f24((int)param_1);
  if (cVar1 == '\0') {
    FUN_00403168(*local_8,local_114);
    FUN_00402d08(local_114,(byte *)"\t.Delete: ");
    FUN_00404050(&local_14,local_114);
    FUN_00406310(&PTR_DAT_00503cf0,(int *)&local_118);
    FUN_004040b4(&local_14,local_118);
    FUN_00403e14(local_14);
  }
  local_9 = 1;
  *in_FS_OFFSET = uStack_124;
  pcStack_11c = FUN_00503db8;
  pcStack_120 = (code *)0x503da8;
  FUN_00403e30((int *)&local_118);
  pcStack_120 = (code *)0x503db0;
  FUN_00403e30(&local_14);
  return;
}


