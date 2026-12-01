
/* ==== FUN_004cf1b4 @ 004cf1b4 ==== 
 * signature: int * __register FUN_004cf1b4(int * param_1, char param_2, undefined4 param_3)
 * body: 004cf1b4-004cf261
 */

int * FUN_004cf1b4(int *param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  char extraout_DL;
  char cVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  byte local_a;
  
  cVar3 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    cVar3 = extraout_DL;
  }
  FUN_004031f0(param_1,'\0',param_3);
  piVar2 = TBitmap_vmt_00c((int *)&PTR_TPersistent_vmt_000_0041a868,'\x01',extraout_ECX_00);
  param_1[1] = (int)piVar2;
  iVar1 = param_1[1];
  *(int **)(iVar1 + 8) = param_1;
  *(code **)(iVar1 + 4) = FUN_004cf338;
  param_1[7] = 0x8080;
  *(undefined1 *)(param_1 + 8) = 1;
  local_a = 0;
  do {
    param_1[local_a + 3] = -1;
    local_a = local_a + 1;
  } while (local_a != 4);
  if (DAT_00509c68 == (int *)0x0) {
    DAT_00509c68 = FUN_004cef60((int *)&DAT_004ced74,'\x01',extraout_ECX_01);
  }
  if (cVar3 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


