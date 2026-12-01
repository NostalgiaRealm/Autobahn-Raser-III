
/* ==== FUN_004ed5d4 @ 004ed5d4 ==== 
 * signature: undefined FUN_004ed5d4(void)
 * body: 004ed5d4-004ed671
 */

int * FUN_004ed5d4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  char cVar6;
  undefined4 extraout_EDX;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffd8;
  undefined4 in_stack_ffffffdc;
  
  cVar6 = (char)param_2;
  *(char *)(unaff_EBP + -0x76) = *(char *)(unaff_EBP + -0x76) + cVar6;
  uVar1 = in((short)param_2);
  piVar2 = (int *)CONCAT31((int3)((uint)param_1 >> 8),uVar1);
  if (cVar6 != '\0') {
    piVar2 = (int *)FUN_00403560((int)piVar2,cVar6,param_3,in_stack_ffffffd8,in_stack_ffffffdc);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  *(char *)(unaff_EBP + -2) = (char)param_2;
  FUN_004031f0(piVar2,'\0',param_3);
  iVar3 = FUN_004031f0((int *)&PTR_TList_vmt_000_0041038c,'\x01',extraout_ECX_00);
  piVar2[5] = iVar3;
  puVar4 = (undefined4 *)FUN_00402804(0x100c);
  *puVar4 = 0;
  uVar5 = FUN_004ed928((int)piVar2);
  puVar4[1] = uVar5;
  puVar4[2] = 0;
  FUN_00402ea0(puVar4 + 3,0x1000,0);
  FUN_00411f94((int *)piVar2[5],0,puVar4);
  piVar2[1] = (int)puVar4;
  FUN_004edb10((int)piVar2,0x19000);
  if (*(char *)(unaff_EBP + -2) != '\0') {
    FUN_004035b8(piVar2);
    *in_FS_OFFSET = in_stack_ffffffd8;
  }
  return piVar2;
}


