
/* ==== FUN_004cbad8 @ 004cbad8 ==== 
 * signature: undefined __register FUN_004cbad8(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004cbad8-004cbb47
 */

void FUN_004cbad8(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  int *local_c;
  int *local_8;
  
  pcStack_10 = (code *)0x4cbaed;
  local_8 = param_1;
  local_c = FUN_0045bf74((int *)&DAT_0045be80,'\x01',param_3);
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  FUN_0045c00c((int)local_c,(HKEY)&DAT_80000002);
  FUN_0045c164((int)local_c,0x4cbb5c,'\0');
  FUN_0045c544((int)local_c,"CurrentVersion",local_8);
  FUN_0045bfdc((int)local_c);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004cbb4f;
  pcStack_14 = (code *)0x4cbb47;
  FUN_00403220(local_c);
  return;
}


