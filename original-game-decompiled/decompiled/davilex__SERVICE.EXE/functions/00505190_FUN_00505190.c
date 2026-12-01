
/* ==== FUN_00505190 @ 00505190 ==== 
 * signature: undefined __register FUN_00505190(int * param_1, char param_2)
 * body: 00505190-00505273
 */

void FUN_00505190(int *param_1,char param_2)

{
  int iVar1;
  int extraout_ECX;
  undefined4 *unaff_EBX;
  undefined4 *in_FS_OFFSET;
  int *piVar2;
  int iVar3;
  undefined1 uVar4;
  undefined4 **ppuVar5;
  byte *local_30;
  code *local_2c;
  code *local_28;
  undefined4 in_stack_ffffffdc;
  undefined4 *in_stack_ffffffe0;
  undefined4 *local_1c;
  undefined4 *local_18;
  
  iVar1 = 5;
  do {
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  LOCK();
  iVar1 = 0;
  UNLOCK();
  if (param_2 != '\0') {
    local_28 = (code *)0x5051b0;
    param_1 = (int *)FUN_00403560((int)param_1,param_2,0,in_stack_ffffffdc,in_stack_ffffffe0);
    iVar1 = extraout_ECX;
  }
  local_2c = thunk_FUN_004038d4;
  local_30 = (byte *)*in_FS_OFFSET;
  *in_FS_OFFSET = &local_30;
  ppuVar5 = &local_18;
  local_28 = (code *)&stack0xfffffffc;
  (**(code **)(**(int **)(iVar1 + 0x24) + 0x6c))(*(int **)(iVar1 + 0x24),&local_1c);
  FUN_005048a0(param_1,local_1c,(int *)&stack0xffffffec,(int *)ppuVar5);
  uVar4 = 9;
  FUN_00406310(&PTR_DAT_00505188,(int *)&local_1c);
  iVar3 = 0x3f4;
  piVar2 = (int *)&stack0xffffffe0;
  (**(code **)(**(int **)(iVar1 + 0x20) + 0x6c))(*(int **)(iVar1 + 0x20),&local_2c);
  local_28 = local_2c;
  FUN_00406310(&PTR_DAT_00505180,(int *)&local_30);
  FUN_0040a2bc(local_30,&local_28,0,piVar2);
  FUN_005046d8(param_1,'\0',in_stack_ffffffe0,local_18,unaff_EBX,iVar3,local_1c,uVar4);
  *in_FS_OFFSET = local_18;
  FUN_00403e54((int *)&local_30,2);
  FUN_00403e54((int *)&stack0xffffffe0,4);
  return;
}


