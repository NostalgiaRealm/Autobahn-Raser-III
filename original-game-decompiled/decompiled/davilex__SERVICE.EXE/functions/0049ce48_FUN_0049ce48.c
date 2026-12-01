
/* ==== FUN_0049ce48 @ 0049ce48 ==== 
 * signature: undefined __register FUN_0049ce48(int * param_1, int param_2)
 * body: 0049ce48-0049cea1
 */

void FUN_0049ce48(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  int iVar3;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  iVar3 = param_2;
  TLabel_get_Caption(param_2,&local_8);
  iVar1 = local_8;
  iVar2 = FUN_0049c67c(param_2);
  FUN_00413778((int *)param_1[0x83],iVar2,iVar1,iVar3);
  FUN_0049d054(param_1);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0049cea9;
  pcStack_18 = (code *)0x49cea1;
  FUN_00403e30(&local_8);
  return;
}


