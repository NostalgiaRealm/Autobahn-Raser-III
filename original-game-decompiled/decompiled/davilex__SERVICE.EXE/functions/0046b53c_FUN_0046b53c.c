
/* ==== FUN_0046b53c @ 0046b53c ==== 
 * signature: undefined __register FUN_0046b53c(int * param_1)
 * body: 0046b53c-0046b595
 */

void FUN_0046b53c(int *param_1)

{
  code *pcVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcVar1 = (code *)&stack0xfffffffc;
  if (2 < (byte)(*(char *)((int)param_1 + 0x8d) - 2U)) {
    FUN_00406310((undefined4 *)PTR_PTR_0050a75c,(int *)&local_8);
    FUN_004632bc(local_8,(int)param_1);
    pcVar1 = pcStack_10;
  }
  pcStack_10 = pcVar1;
  (**(code **)(*param_1 + 0x5c))(param_1,5,0);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0046b59d;
  pcStack_14 = (code *)0x46b595;
  FUN_00403e30((int *)&local_8);
  return;
}


