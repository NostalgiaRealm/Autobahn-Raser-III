
/* ==== FUN_004c1168 @ 004c1168 ==== 
 * signature: undefined __register FUN_004c1168(undefined4 param_1, undefined4 * param_2, int * param_3)
 * body: 004c1168-004c120e
 */

void FUN_004c1168(undefined4 param_1,undefined4 *param_2,int *param_3)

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
  puStack_20 = (undefined1 *)0x4c1185;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404260((int)param_2);
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_2c = (code *)0x4c119e;
  puStack_20 = &stack0xfffffffc;
  FUN_00403ec8(local_10,(int)local_c);
  pcStack_2c = (code *)0x4c11aa;
  local_14 = FUN_0045bf74((int *)&DAT_0045be80,'\x01',extraout_ECX);
  pcStack_30 = thunk_FUN_004038d4;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  pcStack_2c = (code *)&stack0xfffffffc;
  FUN_0045c00c((int)local_14,(HKEY)&DAT_80000002);
  FUN_004040f8(&local_18,(undefined4 *)"System\\CurrentControlSet\\Control\\MediaResources\\mci\\",
               local_c);
  cVar1 = FUN_0045c164((int)local_14,local_18,'\0');
  if (cVar1 != '\0') {
    FUN_0045c544((int)local_14,"Description",local_10);
  }
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_004c1216;
  pcStack_30 = (code *)0x4c120e;
  FUN_00403220(local_14);
  return;
}


