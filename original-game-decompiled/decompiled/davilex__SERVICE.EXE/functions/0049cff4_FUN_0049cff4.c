
/* ==== FUN_0049cff4 @ 0049cff4 ==== 
 * signature: undefined __register FUN_0049cff4(int param_1, int param_2)
 * body: 0049cff4-0049d045
 */

void FUN_0049cff4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  TLabel_get_Caption(param_2,&local_8);
  iVar1 = local_8;
  iVar2 = FUN_0049c67c(param_2);
  (**(code **)(**(int **)(param_1 + 0x20c) + 0x20))(*(int **)(param_1 + 0x20c),iVar2,iVar1);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0049d04d;
  pcStack_18 = (code *)0x49d045;
  FUN_00403e30(&local_8);
  return;
}


