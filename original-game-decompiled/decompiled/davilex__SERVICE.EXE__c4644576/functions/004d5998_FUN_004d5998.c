
/* ==== FUN_004d5998 @ 004d5998 ==== 
 * signature: undefined __register FUN_004d5998(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004d5998-004d5a0d
 */

void FUN_004d5998(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  int *local_c;
  int *local_8;
  
  pcStack_10 = (code *)0x4d59ad;
  local_8 = param_1;
  local_c = FUN_0045ee80((int *)&DAT_0045ed74,'\x01',param_3);
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  FUN_0045ef60((int)local_c,-0x7fffffff);
  cVar1 = FUN_0045f0f8((int)local_c,0x4d5a24,'\0');
  if (cVar1 == '\0') {
    FUN_00403ed8(local_8);
  }
  else {
    FUN_0045f5b8((int)local_c,"StartUp",local_8);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004d5a15;
  pcStack_14 = (code *)0x4d5a0d;
  FUN_004031bc(local_c);
  return;
}


