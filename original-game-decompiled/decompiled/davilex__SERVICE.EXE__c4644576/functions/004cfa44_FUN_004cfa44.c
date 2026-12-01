
/* ==== FUN_004cfa44 @ 004cfa44 ==== 
 * signature: undefined __register FUN_004cfa44(int * param_1)
 * body: 004cfa44-004cfa9b
 */

void FUN_004cfa44(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  int *local_c;
  int *local_8;
  
  pcStack_10 = (code *)0x4cfa57;
  local_8 = param_1;
  local_c = FUN_0040a26c(0x104);
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  GetEnvironmentVariableA("PATH",(LPSTR)local_c,0x104);
  FUN_0040a258((char *)local_c,local_8);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004cfaa3;
  pcStack_14 = (code *)0x4cfa9b;
  FUN_0040a2b8((int)local_c);
  return;
}


