
/* ==== FUN_004cbb94 @ 004cbb94 ==== 
 * signature: undefined __register FUN_004cbb94(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004cbb94-004cbc2f
 */

void FUN_004cbb94(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  undefined4 *local_14;
  int local_10;
  int *local_c;
  int *local_8;
  
  puStack_18 = &stack0xfffffffc;
  local_10 = 0;
  local_14 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcStack_24 = (code *)0x4cbbbf;
  local_8 = param_1;
  local_c = FUN_0045bf74((int *)&DAT_0045be80,'\x01',param_3);
  pcStack_28 = thunk_FUN_004038d4;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcStack_24 = (code *)&stack0xfffffffc;
  FUN_0045c00c((int)local_c,(HKEY)&DAT_80000002);
  FUN_004cbad8((int *)&local_14,extraout_EDX,extraout_ECX);
  FUN_004040f8(&local_10,(undefined4 *)"Software\\Davilex\\Shared\\Service\\",local_14);
  FUN_0045c164((int)local_c,local_10,'\0');
  FUN_0045c544((int)local_c,"CurrentLanguage",local_8);
  FUN_0045bfdc((int)local_c);
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_004cbc37;
  pcStack_28 = (code *)0x4cbc2f;
  FUN_00403220(local_c);
  return;
}


