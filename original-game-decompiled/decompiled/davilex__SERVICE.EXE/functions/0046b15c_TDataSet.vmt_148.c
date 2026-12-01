
/* ==== TDataSet.vmt_148 @ 0046b15c ==== 
 * signature: undefined __register TDataSet.vmt_148(int param_1, undefined1 param_2, int * param_3, undefined4 param_4)
 * body: 0046b15c-0046b1b4;0046b1bc-0046b1c1
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataSet_vmt_148(int param_1,undefined1 param_2,int *param_3,undefined4 param_4)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  undefined1 local_9;
  int local_8;
  
  puStack_10 = &stack0xfffffffc;
  if (*(char *)((int)param_3 + 0x32) == '\0') {
    local_9 = *(undefined1 *)(param_1 + 0x8d);
    *(undefined1 *)(param_1 + 0x8d) = param_2;
    pcStack_14 = thunk_FUN_004038d4;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    local_8 = param_1;
    (**(code **)(*param_3 + 0x9c))(param_3,param_4);
    *in_FS_OFFSET = uStack_18;
    *(undefined1 *)(local_8 + 0x8d) = local_9;
    return;
  }
  return;
}


