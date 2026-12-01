
/* ==== FUN_0051e9c8 @ 0051e9c8 ==== 
 * signature: undefined __register FUN_0051e9c8(int * param_1, char param_2)
 * body: 0051e9c8-0051eac2
 */

void FUN_0051e9c8(int *param_1,char param_2)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_ECX;
  undefined4 *unaff_EBX;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 uVar6;
  undefined *local_30;
  code *local_2c;
  undefined1 *local_28;
  undefined4 in_stack_ffffffdc;
  undefined4 in_stack_ffffffe0;
  undefined4 *local_1c;
  undefined4 *local_18;
  
  iVar2 = 5;
  do {
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  LOCK();
  iVar2 = 0;
  UNLOCK();
  if (param_2 != '\0') {
    local_28 = (undefined1 *)0x51e9e8;
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,0,in_stack_ffffffdc,in_stack_ffffffe0);
    iVar2 = extraout_ECX;
  }
  local_2c = thunk_FUN_0040391c;
  local_30 = (undefined *)*in_FS_OFFSET;
  *in_FS_OFFSET = &local_30;
  uVar6 = 7;
  local_28 = &stack0xfffffffc;
  FUN_004065fc(&PTR_DAT_0051e9c0,(int *)&stack0xffffffec);
  iVar5 = 2;
  (**(code **)(**(int **)(iVar2 + 0x30) + 0x6c))(*(int **)(iVar2 + 0x30),&local_18);
  puVar4 = (undefined4 *)0x0;
  ppuVar3 = &local_1c;
  (**(code **)(**(int **)(iVar2 + 0x20) + 0x6c))(*(int **)(iVar2 + 0x20),&local_28);
  FUN_004065fc(&PTR_DAT_0051e9b8,(int *)&local_2c);
  FUN_0040a7a0(local_2c,&stack0xffffffdc,0,ppuVar3);
  FUN_0051e1a8(param_1,'\0',local_1c,puVar4,local_18,iVar5,unaff_EBX,uVar6);
  (**(code **)(**(int **)(iVar2 + 0x30) + 0x6c))(*(int **)(iVar2 + 0x30),&local_30);
  uVar1 = FUN_00409920(local_30);
  if ((char)uVar1 == '\0') {
    FUN_00403ebc("Assertion failure");
  }
  *in_FS_OFFSET = puVar4;
  FUN_00403efc((int *)&local_30,3);
  FUN_00403efc((int *)&local_1c,3);
  return;
}


