
/* ==== FUN_004a8c94 @ 004a8c94 ==== 
 * signature: undefined __register FUN_004a8c94(undefined * param_1, int * param_2)
 * body: 004a8c94-004a8d4e
 */

void FUN_004a8c94(undefined *param_1,int *param_2)

{
  bool bVar1;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  int *local_14;
  int local_10;
  int *local_c;
  undefined *local_8;
  
  puStack_18 = &stack0xfffffffc;
  local_10 = 0;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcStack_24 = (code *)0x4a8cbb;
  local_c = param_2;
  local_8 = param_1;
  FUN_00403e30(param_2);
  pcStack_24 = (code *)0x4a8cc7;
  local_14 = FUN_0045bf74((int *)&DAT_0045be80,'\x01',extraout_ECX);
  pcStack_28 = thunk_FUN_004038d4;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcStack_24 = (code *)&stack0xfffffffc;
  FUN_0045c00c((int)local_14,(HKEY)&DAT_80000000);
  FUN_004098c4(local_8,&local_10);
  bVar1 = FUN_0045c8cc((int)local_14,local_10);
  if (bVar1) {
    FUN_0045c164((int)local_14,local_10,'\0');
    FUN_0045c544((int)local_14,"Content Type",local_c);
    FUN_0045bfdc((int)local_14);
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_004a8d56;
  if (*local_c == 0) {
    pcStack_28 = (code *)0x4a8d46;
    FUN_00403ec8(local_c,0x4a8d98);
  }
  pcStack_28 = (code *)0x4a8d4e;
  FUN_00403220(local_14);
  return;
}


