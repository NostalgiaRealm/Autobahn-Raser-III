
/* ==== TTimeSpinEdit.set_TimeFormat @ 0045d2d8 ==== 
 * signature: undefined __register TTimeSpinEdit.set_TimeFormat(int * param_1, char param_2)
 * body: 0045d2d8-0045d3aa
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TTimeSpinEdit_set_TimeFormat(int *param_1,char param_2)

{
  undefined4 *in_FS_OFFSET;
  code *pcStack_2c;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  int local_14 [2];
  char local_9;
  int *local_8;
  
  puStack_18 = &stack0xfffffffc;
  local_14[0] = 0;
  local_14[1] = 0;
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  local_9 = param_2;
  local_8 = param_1;
  if (param_2 == '\x01') {
    *(undefined1 *)((int)param_1 + 0x231) = 1;
    puStack_18 = &stack0xfffffffc;
    FUN_00457c00(param_1,(uint *)"!90:00 <LL;1;_");
    FUN_00404080(local_14 + 1,CONCAT31((int3)((uint)local_8 >> 8),(char)local_8[0x8c]));
    pcStack_2c = (code *)0x45d3e4;
    FUN_00404234(local_8 + 0x8d,3);
  }
  else {
    *(undefined1 *)((int)param_1 + 0x231) = 0;
    FUN_00457c00(param_1,(uint *)"!90:00;1;_");
    FUN_00404080(local_14,CONCAT31((int3)((uint)local_8 >> 8),(char)local_8[0x8c]));
    pcStack_2c = FUN_0045d40c;
    FUN_00404234(local_8 + 0x8d,3);
  }
  *in_FS_OFFSET = pcStack_2c;
  FUN_00403efc(local_14,2);
  return;
}


