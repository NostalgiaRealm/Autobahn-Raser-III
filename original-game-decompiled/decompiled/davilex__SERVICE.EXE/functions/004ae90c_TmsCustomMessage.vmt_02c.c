
/* ==== TmsCustomMessage.vmt_02c @ 004ae90c ==== 
 * signature: int * __register TmsCustomMessage.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 004ae90c-004ae9e3
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TmsCustomMessage_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  char extraout_DL;
  char cVar3;
  undefined4 *in_FS_OFFSET;
  byte bVar4;
  undefined4 in_stack_ffffffd8;
  undefined4 in_stack_ffffffdc;
  
  bVar4 = 0;
  cVar3 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffd8,in_stack_ffffffdc);
    param_3 = extraout_ECX;
    cVar3 = extraout_DL;
  }
  TComponent_vmt_02c(param_1,'\0',param_3);
  piVar2 = param_1 + (uint)bVar4 * -2 + 0x4f;
  param_1[0x4e] = 0x7865740a;
  *piVar2 = *(int *)("\ntext/plain" + (uint)bVar4 * -8 + 4);
  *(undefined2 *)(piVar2 + (uint)bVar4 * -2 + 1) =
       *(undefined2 *)("\ntext/plain" + (uint)bVar4 * -8 + (uint)bVar4 * -8 + 8);
  *(char *)((int)(piVar2 + (uint)bVar4 * -2 + 1) + (uint)bVar4 * -4 + 2) =
       ("\ntext/plain" + (uint)bVar4 * -8 + (uint)bVar4 * -8 + 8)[((uint)bVar4 * -2 + 1) * 2];
  *(undefined1 *)(param_1 + 0x4a) = 0;
  *(undefined1 *)((int)param_1 + 0x129) = 0;
  iVar1 = FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004a7260,'\x01',extraout_ECX_00);
  param_1[0x4b] = iVar1;
  iVar1 = FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',extraout_ECX_01);
  param_1[0x4c] = iVar1;
  piVar2 = FUN_004a7b54((int *)&PTR_TPersistent_vmt_000_004a71d4,'\x01',extraout_ECX_02);
  param_1[0x4d] = (int)piVar2;
  iVar1 = FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004a6fdc,'\x01',extraout_ECX_03);
  param_1[9] = iVar1;
  iVar1 = FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',extraout_ECX_04);
  param_1[0x8e] = iVar1;
  if (cVar3 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffd8;
  }
  return param_1;
}


