
/* ==== TBooleanProp.vmt_06c @ 004bc9b0 ==== 
 * signature: undefined __register TBooleanProp.vmt_06c(int * param_1)
 * body: 004bc9b0-004bcb07
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBooleanProp_vmt_06c(int *param_1)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  char *pcStack_130;
  code *pcStack_12c;
  code *pcStack_128;
  int local_124;
  int local_120;
  int local_11c;
  code *local_118;
  byte local_114 [256];
  int local_14;
  int local_10;
  undefined1 local_9;
  int *local_8;
  
  pcStack_128 = (code *)&stack0xfffffffc;
  local_11c = 0;
  local_120 = 0;
  local_124 = 0;
  local_10 = 0;
  local_14 = 0;
  local_118 = (code *)0x0;
  pcStack_12c = thunk_FUN_0040391c;
  pcStack_130 = (char *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_130;
  local_8 = param_1;
  cVar1 = (**(code **)(*param_1 + 0x4c))();
  if (cVar1 == '\0') {
    FUN_00403108(*local_8,local_114);
    FUN_004040fc(&local_14,local_114);
    (**(code **)(*local_8 + 8))(local_8,&local_118,*local_8,"AppProp <",".GetValue: ",local_14);
    pcStack_12c = local_118;
    pcStack_130 = "> is not initialized";
    FUN_00404234(&local_10,5);
    FUN_00403ebc(local_10);
  }
  cVar1 = (**(code **)(*local_8 + 0x50))();
  if (cVar1 != '\0') {
    FUN_00403108(*local_8,local_114);
    FUN_004040fc(&local_120,local_114);
    (**(code **)(*local_8 + 8))(local_8,&local_124,*local_8,"AppProp <",".GetValue: ",local_120);
    pcStack_12c = (code *)local_124;
    pcStack_130 = "> is NULL";
    FUN_00404234(&local_11c,5);
    FUN_00403ebc(local_11c);
  }
  local_9 = (undefined1)local_8[0xe];
  *in_FS_OFFSET = pcStack_130;
  pcStack_128 = FUN_004bcb0f;
  pcStack_12c = (code *)0x4bcafa;
  FUN_00403efc(&local_124,4);
  pcStack_12c = (code *)0x4bcb07;
  FUN_00403efc(&local_14,2);
  return;
}


