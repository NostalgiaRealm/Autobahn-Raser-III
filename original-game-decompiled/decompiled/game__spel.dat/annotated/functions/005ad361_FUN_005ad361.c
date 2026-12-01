
/* ==== FUN_005ad361 @ 005ad361 ==== 
 * signature: undefined4 __cdecl FUN_005ad361(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int param_6, int param_7)
 * body: 005ad361-005ad3fc
 */

undefined4 __cdecl
FUN_005ad361(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,int param_7)

{
  undefined4 uVar1;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_005ccee8;
  pcStack_10 = FUN_005ae0a4;
  local_14 = ExceptionList;
  DAT_007a8ab4 = param_1;
  DAT_007a8ab8 = param_3;
  local_8 = 1;
  ExceptionList = &local_14;
  uVar1 = FUN_005a73fd(param_2,param_4,param_5,param_6,param_7);
  local_8 = 0xffffffff;
  FUN_005ad427();
  ExceptionList = local_14;
  return uVar1;
}


