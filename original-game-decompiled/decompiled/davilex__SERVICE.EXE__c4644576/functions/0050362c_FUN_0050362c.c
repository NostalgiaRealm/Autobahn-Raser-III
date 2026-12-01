
/* ==== FUN_0050362c @ 0050362c ==== 
 * signature: undefined __register FUN_0050362c(char * param_1, int * param_2)
 * body: 0050362c-0050366d
 */

void FUN_0050362c(char *param_1,int *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  char *local_8;
  
  pcStack_10 = (code *)0x50363e;
  local_8 = param_1;
  FUN_00404328((int)param_1);
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  FUN_0050367c(local_8,1,param_2);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00503675;
  pcStack_14 = (code *)0x50366d;
  FUN_00403ed8((int *)&local_8);
  return;
}


