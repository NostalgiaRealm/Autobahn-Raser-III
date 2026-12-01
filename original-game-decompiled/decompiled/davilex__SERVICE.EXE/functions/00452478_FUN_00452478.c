
/* ==== FUN_00452478 @ 00452478 ==== 
 * signature: int * __register FUN_00452478(int * param_1, char param_2, undefined4 param_3)
 * body: 00452478-00452508
 */

int * FUN_00452478(int *param_1,char param_2,undefined4 param_3)

{
  byte bVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  char extraout_DL;
  char cVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar3 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar3 = extraout_DL;
  }
  FUN_004031f0(param_1,'\0',param_3);
  piVar2 = TBitmap_vmt_00c((int *)&PTR_TPersistent_vmt_000_0041a868,'\x01',extraout_ECX_00);
  param_1[1] = (int)piVar2;
  piVar2[2] = (int)param_1;
  piVar2[1] = (int)FUN_004525b0;
  param_1[7] = 0x8080;
  *(undefined1 *)(param_1 + 8) = 1;
  bVar1 = 0;
  do {
    param_1[bVar1 + 3] = -1;
    bVar1 = bVar1 + 1;
  } while (bVar1 != 4);
  if (DAT_00507afc == (int *)0x0) {
    DAT_00507afc = FUN_00452378((int *)&DAT_004521fc,'\x01',extraout_ECX_01);
  }
  if (cVar3 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


