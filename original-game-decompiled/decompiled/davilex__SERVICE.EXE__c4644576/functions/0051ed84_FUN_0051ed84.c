
/* ==== FUN_0051ed84 @ 0051ed84 ==== 
 * signature: undefined __register FUN_0051ed84(int * param_1, char param_2)
 * body: 0051ed84-0051eec6
 */

void FUN_0051ed84(int *param_1,char param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *extraout_ECX;
  int *piVar3;
  undefined4 *unaff_EBX;
  undefined4 *in_FS_OFFSET;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 **ppuVar6;
  undefined4 local_30;
  code *local_2c;
  undefined1 *local_28;
  undefined4 in_stack_ffffffdc;
  undefined4 in_stack_ffffffe0;
  undefined4 *local_18;
  
  iVar2 = 6;
  do {
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  LOCK();
  piVar3 = (int *)0x0;
  UNLOCK();
  if (param_2 != '\0') {
    local_28 = (undefined1 *)0x51eda4;
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,0,in_stack_ffffffdc,in_stack_ffffffe0);
    piVar3 = extraout_ECX;
  }
  local_2c = thunk_FUN_0040391c;
  local_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_30;
  local_28 = &stack0xfffffffc;
  uVar1 = FUN_00403334(piVar3,(int)&PTR_TAppObj_vmt_000_004e1dc8);
  if ((char)uVar1 == '\0') {
    FUN_004065fc(&PTR_DAT_0051ed64,(int *)&stack0xffffffec);
    FUN_004065fc(&PTR_DAT_0051ed6c,(int *)&local_18);
  }
  else {
    iVar2 = FUN_0040334c(piVar3,(int)&PTR_TAppObj_vmt_000_004e1dc8);
    puVar5 = &stack0xffffffec;
    (**(code **)(**(int **)(iVar2 + 0x20) + 0x6c))(*(int **)(iVar2 + 0x20),&local_28);
    puVar4 = &stack0xffffffdc;
    FUN_004065fc(&PTR_DAT_0051ed74,(int *)&local_2c);
    FUN_0040a7a0(local_2c,puVar4,0,puVar5);
    ppuVar6 = &local_18;
    (**(code **)(**(int **)(iVar2 + 0x20) + 0x6c))(*(int **)(iVar2 + 0x20),&local_30);
    puVar5 = &stack0xffffffdc;
    FUN_004065fc(&PTR_DAT_0051ed7c,(int *)&stack0xffffffcc);
    FUN_0040a7a0(ppuVar6,puVar5,0,ppuVar6);
  }
  uVar1 = 5;
  FUN_0051e490(param_1,'\0',unaff_EBX,5,local_18,2);
  (**(code **)(*(int *)piVar3[7] + 0x6c))((int *)piVar3[7],&stack0xffffffc8);
  FUN_00403f2c(param_1 + 9,local_18);
  *in_FS_OFFSET = uVar1;
  FUN_00403efc((int *)&stack0xffffffc8,5);
  FUN_00403efc((int *)&local_18,2);
  return;
}


