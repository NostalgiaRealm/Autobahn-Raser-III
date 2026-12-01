
/* ==== FUN_004ce5f0 @ 004ce5f0 ==== 
 * signature: undefined __register FUN_004ce5f0(int param_1, undefined * param_2, int param_3, undefined4 param_4)
 * body: 004ce5f0-004ce6f6
 */

void FUN_004ce5f0(int param_1,undefined *param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_450;
  code *pcStack_44c;
  code *pcStack_448;
  undefined4 uStack_444;
  code *pcStack_440;
  undefined1 *puStack_43c;
  BYTE *local_434;
  undefined1 local_430;
  int local_42c;
  undefined1 local_428;
  int local_424;
  undefined1 local_420;
  BYTE local_419 [1025];
  int local_18;
  int *local_14;
  int local_10;
  undefined *local_c;
  int local_8;
  
  local_18 = 0;
  puStack_43c = (undefined1 *)0x4ce610;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404328(param_1);
  puStack_43c = (undefined1 *)0x4ce618;
  FUN_00404328((int)local_c);
  puStack_43c = (undefined1 *)0x4ce620;
  FUN_00404328(local_10);
  pcStack_440 = thunk_FUN_0040391c;
  uStack_444 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_444;
  pcStack_448 = (code *)0x4ce63a;
  puStack_43c = &stack0xfffffffc;
  local_14 = FUN_0045ee80((int *)&DAT_0045ed74,'\x01',extraout_ECX);
  pcStack_44c = thunk_FUN_0040391c;
  uStack_450 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_450;
  pcStack_448 = (code *)&stack0xfffffffc;
  FUN_0045ef60((int)local_14,-0x7ffffffe);
  local_42c = local_8;
  local_428 = 0xb;
  local_424 = local_10;
  local_420 = 0xb;
  FUN_0040a7a0("%s\\%s",&local_42c,1,&local_18);
  cVar1 = FUN_0045f0f8((int)local_14,local_18,'\0');
  if (cVar1 != '\0') {
    FUN_0045f750((int)local_14,local_c,local_419,0x400);
    local_434 = local_419;
    local_430 = 6;
    FUN_0040a7a0(FUN_004ce748,&local_434,0,param_4);
  }
  *in_FS_OFFSET = uStack_450;
  pcStack_448 = FUN_004ce6fe;
  pcStack_44c = (code *)0x4ce6f6;
  FUN_004031bc(local_14);
  return;
}


