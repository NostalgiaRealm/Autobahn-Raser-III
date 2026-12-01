
/* ==== FUN_004dffcc @ 004dffcc ==== 
 * signature: undefined __register FUN_004dffcc(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004dffcc-004e0043
 */

void FUN_004dffcc(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  int *local_c;
  int *local_8;
  
  pcStack_10 = (code *)0x4dffe1;
  local_8 = param_1;
  local_c = FUN_0045ee80((int *)&DAT_0045ed74,'\x01',param_3);
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  FUN_0045ef60((int)local_c,-0x80000000);
  cVar1 = FUN_0045f0f8((int)local_c,0x4e0058,'\0');
  if (cVar1 == '\0') {
    FUN_004065fc(&PTR_DAT_004dffc4,local_8);
  }
  else {
    FUN_0045f5b8((int)local_c,(undefined *)0x0,local_8);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004e004b;
  pcStack_14 = (code *)0x4e0043;
  FUN_004031bc(local_c);
  return;
}


