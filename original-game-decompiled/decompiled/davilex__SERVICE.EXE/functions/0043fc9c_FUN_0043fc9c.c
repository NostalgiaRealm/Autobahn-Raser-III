
/* ==== FUN_0043fc9c @ 0043fc9c ==== 
 * signature: undefined __register FUN_0043fc9c(int * param_1, int param_2, uint param_3)
 * body: 0043fc9c-0043fce5
 */

void FUN_0043fc9c(int *param_1,int param_2,uint param_3)

{
  short sVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_00416e2c(param_2,(int *)&local_8,param_3);
  sVar1 = FUN_0043f35c(local_8);
  TMenuItem_set_ShortCut(param_1,sVar1);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0043fced;
  pcStack_18 = (code *)0x43fce5;
  FUN_00403e30((int *)&local_8);
  return;
}


