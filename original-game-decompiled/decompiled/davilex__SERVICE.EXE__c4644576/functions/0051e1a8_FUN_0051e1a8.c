
/* ==== FUN_0051e1a8 @ 0051e1a8 ==== 
 * signature: undefined __register FUN_0051e1a8(int * param_1, char param_2, undefined4 * param_3, undefined4 * param_4, undefined4 * param_5, int param_6, undefined4 * param_7, undefined1 param_8)
 * body: 0051e1a8-0051e270
 */

void FUN_0051e1a8(int *param_1,char param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5,int param_6,undefined4 *param_7,undefined1 param_8)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  undefined1 extraout_DL;
  int *in_FS_OFFSET;
  int iVar2;
  int iStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  undefined4 *local_10;
  undefined1 local_9;
  int *local_8;
  
  local_9 = 0;
  if (param_2 != '\0') {
    puStack_24 = (undefined1 *)0x51e1ba;
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    local_9 = extraout_DL;
  }
  puStack_24 = (undefined1 *)0x51e1cb;
  local_10 = param_3;
  local_8 = param_1;
  FUN_00404328((int)param_3);
  puStack_24 = (undefined1 *)0x51e1d3;
  FUN_00404328((int)param_7);
  puStack_24 = (undefined1 *)0x51e1db;
  FUN_00404328((int)param_5);
  puStack_24 = (undefined1 *)0x51e1e3;
  FUN_00404328((int)param_4);
  pcStack_28 = thunk_FUN_0040391c;
  iStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_2c;
  iVar2 = param_6;
  puStack_24 = &stack0xfffffffc;
  FUN_0051d684(local_8,'\0',local_10,param_6,param_7,param_8);
  uVar1 = FUN_00409920((undefined *)param_5);
  if ((char)uVar1 == '\0') {
    FUN_00403ebc("Assertion failure");
  }
  FUN_00403f2c(local_8 + 10,param_5);
  FUN_00403f2c(local_8 + 9,param_4);
  *in_FS_OFFSET = iVar2;
  FUN_00403ed8((int *)&local_10);
  FUN_00403efc((int *)&param_4,2);
  FUN_00403ed8((int *)&param_7);
  return;
}


