
/* ==== FUN_004dd20c @ 004dd20c ==== 
 * signature: undefined __register FUN_004dd20c(undefined4 param_1, undefined4 * param_2, int * param_3)
 * body: 004dd20c-004dd2b2
 */

void FUN_004dd20c(undefined4 param_1,undefined4 *param_2,int *param_3)

{
  char cVar1;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  int local_18;
  int *local_14;
  int *local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  local_18 = 0;
  puStack_20 = (undefined1 *)0x4dd229;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404328((int)param_2);
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_2c = (code *)0x4dd242;
  puStack_20 = &stack0xfffffffc;
  FUN_00403f2c(local_10,local_c);
  pcStack_2c = (code *)0x4dd24e;
  local_14 = FUN_0045ee80((int *)&DAT_0045ed74,'\x01',extraout_ECX);
  pcStack_30 = thunk_FUN_0040391c;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  pcStack_2c = (code *)&stack0xfffffffc;
  FUN_0045ef60((int)local_14,-0x7ffffffe);
  FUN_004041c0(&local_18,(undefined4 *)"System\\CurrentControlSet\\Control\\MediaResources\\mci\\",
               local_c);
  cVar1 = FUN_0045f0f8((int)local_14,local_18,'\0');
  if (cVar1 != '\0') {
    FUN_0045f5b8((int)local_14,"Description",local_10);
  }
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_004dd2ba;
  pcStack_30 = (code *)0x4dd2b2;
  FUN_004031bc(local_14);
  return;
}


