
/* ==== FUN_005046d8 @ 005046d8 ==== 
 * signature: undefined __register FUN_005046d8(int * param_1, char param_2, undefined4 * param_3, undefined4 * param_4, undefined4 * param_5, int param_6, undefined4 * param_7, undefined1 param_8)
 * body: 005046d8-005047a0
 */

void FUN_005046d8(int *param_1,char param_2,undefined4 *param_3,undefined4 *param_4,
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
    puStack_24 = (undefined1 *)0x5046ea;
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    local_9 = extraout_DL;
  }
  puStack_24 = (undefined1 *)0x5046fb;
  local_10 = param_3;
  local_8 = param_1;
  FUN_00404260((int)param_3);
  puStack_24 = (undefined1 *)0x504703;
  FUN_00404260((int)param_7);
  puStack_24 = (undefined1 *)0x50470b;
  FUN_00404260((int)param_5);
  puStack_24 = (undefined1 *)0x504713;
  FUN_00404260((int)param_4);
  pcStack_28 = thunk_FUN_004038d4;
  iStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_2c;
  iVar2 = param_6;
  puStack_24 = &stack0xfffffffc;
  FUN_00503bd0(local_8,'\0',local_10,param_6,param_7,param_8);
  uVar1 = FUN_0040953c((undefined *)param_5);
  if ((char)uVar1 == '\0') {
    FUN_00403e14("Assertion failure");
  }
  FUN_00403e84(local_8 + 10,param_5);
  FUN_00403e84(local_8 + 9,param_4);
  *in_FS_OFFSET = iVar2;
  FUN_00403e30((int *)&local_10);
  FUN_00403e54((int *)&param_4,2);
  FUN_00403e30((int *)&param_7);
  return;
}


