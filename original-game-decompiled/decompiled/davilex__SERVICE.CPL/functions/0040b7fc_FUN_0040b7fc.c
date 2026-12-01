
/* ==== FUN_0040b7fc @ 0040b7fc ==== 
 * signature: undefined __register FUN_0040b7fc(int param_1, undefined4 param_2, uint param_3)
 * body: 0040b7fc-0040b837
 */

void FUN_0040b7fc(int param_1,undefined4 param_2,uint param_3)

{
  uint extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  int local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_14 = thunk_FUN_00402cf8;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  do {
    FUN_0040b74c(param_1,&local_8,param_3);
    param_3 = extraout_ECX;
  } while (local_8 != 0);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0040b83f;
  pcStack_14 = (code *)0x40b837;
  FUN_004032d4(&local_8);
  return;
}


