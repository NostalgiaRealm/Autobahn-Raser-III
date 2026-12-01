
/* ==== FUN_005072e8 @ 005072e8 ==== 
 * signature: int * __register FUN_005072e8(int * param_1, char param_2, undefined4 param_3)
 * body: 005072e8-00507381
 */

int * FUN_005072e8(int *param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  char extraout_DL;
  char cVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffdc;
  undefined4 in_stack_ffffffe0;
  
  cVar4 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffdc,in_stack_ffffffe0);
    param_3 = extraout_ECX;
    cVar4 = extraout_DL;
  }
  FUN_0040318c(param_1,'\0',param_3);
  iVar1 = FUN_0040318c((int *)&PTR_TList_vmt_000_00410998,'\x01',extraout_ECX_00);
  param_1[5] = iVar1;
  puVar2 = (undefined4 *)FUN_004027dc(0x100c);
  *puVar2 = 0;
  uVar3 = FUN_00507638((int)param_1);
  puVar2[1] = uVar3;
  puVar2[2] = 0;
  FUN_00402e40(puVar2 + 3,0x1000,0);
  FUN_0041263c((int *)param_1[5],0,(int)puVar2);
  param_1[1] = (int)puVar2;
  FUN_00507820((int)param_1,0x19000);
  if (cVar4 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffdc;
  }
  return param_1;
}


