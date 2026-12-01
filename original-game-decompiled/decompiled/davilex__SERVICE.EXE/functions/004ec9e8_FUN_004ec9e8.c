
/* ==== FUN_004ec9e8 @ 004ec9e8 ==== 
 * signature: undefined __register FUN_004ec9e8(int * param_1, char param_2, undefined4 * param_3, undefined4 param_4)
 * body: 004ec9e8-004eca9e
 */

void FUN_004ec9e8(int *param_1,char param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  ushort uVar2;
  undefined4 uStack_38;
  code *pcStack_34;
  undefined1 *puStack_30;
  undefined4 in_stack_ffffffd4;
  undefined4 in_stack_ffffffd8;
  undefined *local_10;
  char *local_c;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x0;
  local_c = (char *)0x0;
  local_10 = (undefined *)0x0;
  if (param_2 != '\0') {
    puStack_30 = (undefined1 *)0x4eca00;
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffd4,in_stack_ffffffd8);
    param_3 = extraout_ECX;
  }
  puStack_30 = (undefined1 *)0x4eca12;
  local_8 = param_3;
  FUN_00404260((int)param_3);
  pcStack_34 = thunk_FUN_004038d4;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  puStack_30 = &stack0xfffffffc;
  FUN_004031f0(param_1,'\0',extraout_ECX_00);
  *(undefined1 *)(param_1 + 0x1c) = 0;
  uVar2 = (ushort)param_4;
  iVar1 = FUN_00414824((int)&PTR_THandleStream_vmt_000_00410a88,'\x01',(undefined *)local_8,uVar2);
  param_1[0x1d] = iVar1;
  *(undefined1 *)(param_1 + 0x1a) = 1;
  FUN_00403e84(param_1 + 1,local_8);
  param_1[0x17] = (int)param_1;
  param_1[0x16] = *(int *)(*param_1 + 0x1c);
  *(ushort *)(param_1 + 7) = uVar2;
  FUN_00402bb0(0,(int *)&local_10);
  FUN_004097c4(local_10,(int *)&local_c);
  FUN_004ed3c0((int)param_1,local_c);
  FUN_004ed0e4((int)param_1,extraout_EDX,extraout_ECX_01);
  *in_FS_OFFSET = param_4;
  pcStack_34 = FUN_004ecaa6;
  uStack_38 = 0x4eca9e;
  FUN_00403e54((int *)&local_10,3);
  return;
}


