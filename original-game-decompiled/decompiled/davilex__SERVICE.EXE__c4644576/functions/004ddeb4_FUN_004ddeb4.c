
/* ==== FUN_004ddeb4 @ 004ddeb4 ==== 
 * signature: undefined __register FUN_004ddeb4(int param_1, undefined * param_2, int param_3, int * param_4)
 * body: 004ddeb4-004ddf73
 */

void FUN_004ddeb4(int param_1,undefined *param_2,int param_3,int *param_4)

{
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_44;
  code *pcStackY_40;
  undefined4 uStack_38;
  code *pcStack_34;
  undefined1 *puStack_30;
  int local_28;
  undefined1 local_24;
  int local_20;
  undefined1 local_1c;
  int local_18;
  int *local_14;
  int local_10;
  undefined *local_c;
  int local_8;
  
  local_18 = 0;
  puStack_30 = (undefined1 *)0x4dded1;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404328(param_1);
  puStack_30 = (undefined1 *)0x4dded9;
  FUN_00404328((int)local_c);
  puStack_30 = (undefined1 *)0x4ddee1;
  FUN_00404328(local_10);
  pcStack_34 = thunk_FUN_0040391c;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  local_28 = local_8;
  local_24 = 0xb;
  local_20 = local_10;
  local_1c = 0xb;
  pcStackY_40 = (code *)0x4ddf19;
  puStack_30 = &stack0xfffffffc;
  FUN_0040a7a0("%s\\%s",&local_28,1,&local_18);
  local_14 = FUN_0045ee80((int *)&DAT_0045ed74,'\x01',extraout_ECX);
  pcStackY_40 = thunk_FUN_0040391c;
  uStackY_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_44;
  FUN_0045ef60((int)local_14,-0x7ffffffe);
  FUN_0045f0f8((int)local_14,local_18,'\0');
  FUN_0045f5b8((int)local_14,local_c,param_4);
  *in_FS_OFFSET = uStackY_44;
  pcStackY_40 = (code *)0x4ddf73;
  FUN_004031bc(local_14);
  return;
}


