
/* ==== FUN_004744c0 @ 004744c0 ==== 
 * signature: undefined __register FUN_004744c0(int param_1, int * param_2, int param_3)
 * body: 004744c0-00474531
 */

void FUN_004744c0(int param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined *local_10;
  int local_c;
  int local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_10 = (undefined *)0x0;
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  local_c = 1;
  local_8 = param_1;
  while( true ) {
    iVar1 = FUN_00404174(param_3);
    if (iVar1 < local_c) break;
    FUN_0046842c(param_3,&local_c,(int *)&local_10);
    iVar1 = FUN_00472a18(local_8,local_10);
    if (param_2 != (int *)0x0) {
      FUN_00412414(param_2,iVar1);
    }
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00474539;
  pcStack_20 = (code *)0x474531;
  FUN_00403ed8((int *)&local_10);
  return;
}


