
/* ==== FUN_00457768 @ 00457768 ==== 
 * signature: undefined FUN_00457768(void)
 * body: 00457768-00457799
 */

void FUN_00457768(undefined4 param_1,int param_2,uint param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  code *pcStack_c;
  int iStack_8;
  
  pcStack_c = (code *)&stack0xfffffffc;
  iStack_8 = 0;
  pcStack_10 = thunk_FUN_004038d4;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  FUN_00415edc(param_2,&iStack_8,param_3);
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_004577a1;
  pcStack_10 = (code *)0x457799;
  FUN_00403e30(&iStack_8);
  return;
}


