
/* ==== FUN_004b9a78 @ 004b9a78 ==== 
 * signature: undefined __register FUN_004b9a78(undefined1 param_1, undefined1 param_2, int param_3, int * param_4)
 * body: 004b9a78-004b9ae2
 */

void FUN_004b9a78(undefined1 param_1,undefined1 param_2,int param_3,int *param_4)

{
  LCTYPE LVar1;
  LCID LVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  int local_c;
  undefined1 local_6;
  undefined1 local_5;
  
  pcStack_10 = (code *)0x4b9a8f;
  local_c = param_3;
  local_6 = param_2;
  local_5 = param_1;
  FUN_00404260(param_3);
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  LVar1 = FUN_004b939c(local_6);
  if ((int)LVar1 < 0) {
    LVar1 = thunk_FUN_00402890(LVar1);
  }
  LVar2 = FUN_004b8d08(local_5);
  if ((int)LVar2 < 0) {
    LVar2 = thunk_FUN_00402890(LVar2);
  }
  FUN_0040c174(LVar2,LVar1,local_c,param_4);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004b9aea;
  pcStack_14 = (code *)0x4b9ae2;
  FUN_00403e30(&local_c);
  return;
}


