
/* ==== FUN_004bcc88 @ 004bcc88 ==== 
 * signature: undefined __register FUN_004bcc88(int * param_1)
 * body: 004bcc88-004bcd61
 */

void FUN_004bcc88(int *param_1)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  char *pcStack_124;
  code *pcStack_120;
  code *pcStack_11c;
  code *local_118;
  byte local_114 [256];
  int local_14;
  int local_10;
  undefined1 local_9;
  int *local_8;
  
  pcStack_11c = (code *)&stack0xfffffffc;
  local_10 = 0;
  local_14 = 0;
  local_118 = (code *)0x0;
  pcStack_120 = thunk_FUN_0040391c;
  pcStack_124 = (char *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_124;
  local_8 = param_1;
  cVar1 = (**(code **)(*param_1 + 0x4c))();
  if (cVar1 == '\0') {
    FUN_00403108(*local_8,local_114);
    FUN_004040fc(&local_14,local_114);
    (**(code **)(*local_8 + 8))(local_8,&local_118,*local_8,"AppProp <",".FToBoolean: ",local_14);
    pcStack_120 = local_118;
    pcStack_124 = "> is not initialized";
    FUN_00404234(&local_10,5);
    FUN_00403ebc(local_10);
  }
  cVar1 = (**(code **)(*local_8 + 0x50))();
  if (cVar1 == '\0') {
    local_9 = (**(code **)(*local_8 + 0x6c))();
  }
  else {
    local_9 = 0;
  }
  *in_FS_OFFSET = pcStack_124;
  pcStack_11c = FUN_004bcd69;
  pcStack_120 = (code *)0x4bcd54;
  FUN_00403ed8((int *)&local_118);
  pcStack_120 = (code *)0x4bcd61;
  FUN_00403efc(&local_14,2);
  return;
}


