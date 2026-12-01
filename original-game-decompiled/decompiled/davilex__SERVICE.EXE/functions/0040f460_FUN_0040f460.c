
/* ==== FUN_0040f460 @ 0040f460 ==== 
 * signature: undefined __register FUN_0040f460(undefined * param_1, uint param_2, int * param_3)
 * body: 0040f460-0040f514
 */

void FUN_0040f460(undefined *param_1,uint param_2,int *param_3)

{
  int iVar1;
  byte *pbVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (param_1 == &DAT_00401004) {
    pcStack_18 = (code *)&stack0xfffffffc;
    FUN_00403ec8(param_3,(int)(&PTR_s_False_00507368)[param_2 & 0x7f]);
    iVar1 = FUN_00408f34(*(char **)PTR_PTR_0050a9f8,"0x");
    if (iVar1 == 0) {
      FUN_00408ea8((byte *)*param_3,&local_8);
      FUN_00403ec8(param_3,local_8);
    }
  }
  else {
    iVar1 = FUN_0040f454((int)param_1);
    iVar1 = FUN_0040f454(**(int **)(iVar1 + 9));
    if (*(int *)(iVar1 + 1) < 0) {
      param_2 = (uint)(param_2 != 0);
    }
    pbVar2 = (byte *)(iVar1 + 0xd);
    for (; param_2 != 0; param_2 = param_2 - 1) {
      pbVar2 = pbVar2 + *pbVar2 + 1;
    }
    FUN_00404050(param_3,pbVar2);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0040f51c;
  pcStack_1c = (code *)0x40f514;
  FUN_00403e30(&local_8);
  return;
}


