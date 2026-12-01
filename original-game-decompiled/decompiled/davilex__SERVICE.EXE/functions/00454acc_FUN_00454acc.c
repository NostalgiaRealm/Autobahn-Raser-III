
/* ==== FUN_00454acc @ 00454acc ==== 
 * signature: undefined __register FUN_00454acc(int * param_1, uint * param_2)
 * body: 00454acc-00454b27
 */

void FUN_00454acc(int *param_1,uint *param_2)

{
  undefined *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar2;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  uint *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (uint *)0x0;
  uVar2 = 1;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_00454b34((int)param_1,(int *)&local_8);
  FUN_004041bc(local_8,param_2);
  if (!(bool)uVar2) {
    puVar1 = FUN_00404270((undefined *)param_2);
    FUN_004314cc((int)param_1,puVar1);
    FUN_00455204(param_1);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00454b2f;
  pcStack_18 = (code *)0x454b27;
  FUN_00403e30((int *)&local_8);
  return;
}


