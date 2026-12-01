
/* ==== FUN_004e3508 @ 004e3508 ==== 
 * signature: undefined __register FUN_004e3508(undefined4 param_1, int * param_2, int * param_3)
 * body: 004e3508-004e3588
 */

void FUN_004e3508(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  int iVar4;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  int local_18;
  int local_14;
  int *local_10;
  int *local_c;
  undefined4 local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_14 = 0;
  local_18 = 0;
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  cVar2 = (**(code **)(*param_2 + 0x4c))();
  if (cVar2 != '\0') {
    FUN_00498668(local_c,&local_14);
    iVar4 = local_14;
    FUN_004065fc(&PTR_DAT_004e2140,&local_18);
    iVar1 = local_18;
    iVar3 = FUN_00490bf4((int)local_c);
    (**(code **)(*local_10 + 4))(local_10,iVar1,*(undefined4 *)(iVar3 + 0x24),iVar4);
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004e3590;
  pcStack_24 = (code *)0x4e3588;
  FUN_00403efc(&local_18,2);
  return;
}


