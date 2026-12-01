
/* ==== TTimeSpinEdit.set_TimeFormat @ 0045a3b0 ==== 
 * signature: undefined __register TTimeSpinEdit.set_TimeFormat(int * param_1, char param_2)
 * body: 0045a3b0-0045a47a
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TTimeSpinEdit_set_TimeFormat(int *param_1,char param_2)

{
  undefined4 *in_FS_OFFSET;
  char *pcStack_28;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  int local_10;
  char local_9;
  int *local_8;
  
  puStack_14 = &stack0xfffffffc;
  local_10 = 0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  local_9 = param_2;
  local_8 = param_1;
  if (param_2 == '\x01') {
    *(undefined1 *)((int)param_1 + 0x229) = 1;
    puStack_14 = &stack0xfffffffc;
    FUN_00454ec8(param_1,(uint *)"!90:00 <LL;1;_");
    FUN_00403fd4(&local_10,CONCAT31((int3)((uint)local_8 >> 8),(char)local_8[0x8a]));
    pcStack_28 = "nn am/pm";
    FUN_0040416c(local_8 + 0x8b,3);
  }
  else {
    *(undefined1 *)((int)param_1 + 0x229) = 0;
    FUN_00454ec8(param_1,(uint *)"!90:00;1;_");
    FUN_00403fd4(&local_10,CONCAT31((int3)((uint)local_8 >> 8),(char)local_8[0x8a]));
    pcStack_28 = "nn";
    FUN_0040416c(local_8 + 0x8b,3);
  }
  *in_FS_OFFSET = pcStack_28;
  FUN_00403e30(&local_10);
  return;
}


