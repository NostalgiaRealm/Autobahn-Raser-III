
/* ==== FUN_0045a664 @ 0045a664 ==== 
 * signature: undefined FUN_0045a664(void)
 * body: 0045a664-0045a695
 */

void FUN_0045a664(undefined4 param_1,int param_2,uint param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  code *pcStack_c;
  int iStack_8;
  
  pcStack_c = (code *)&stack0xfffffffc;
  iStack_8 = 0;
  pcStack_10 = thunk_FUN_0040391c;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  FUN_00416328(param_2,&iStack_8,param_3);
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_0045a69d;
  pcStack_10 = (code *)0x45a695;
  FUN_00403ed8(&iStack_8);
  return;
}


