
/* ==== FUN_004a5618 @ 004a5618 ==== 
 * signature: undefined __register FUN_004a5618(int * param_1, int param_2)
 * body: 004a5618-004a5674
 */

void FUN_004a5618(int *param_1,int param_2)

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
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  iVar3 = param_2;
  TGroupBox_get_Caption(param_2,&local_8);
  iVar1 = local_8;
  iVar2 = FUN_004a4da0(param_2);
  FUN_00413d38((int *)param_1[0x84],iVar2,iVar1,iVar3);
  (**(code **)(*param_1 + 0xc0))();
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004a567c;
  pcStack_18 = (code *)0x4a5674;
  FUN_00403ed8(&local_8);
  return;
}


