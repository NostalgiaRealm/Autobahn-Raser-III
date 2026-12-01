
/* ==== FUN_00418c8c @ 00418c8c ==== 
 * signature: undefined __register FUN_00418c8c(int param_1, int param_2, undefined4 param_3)
 * body: 00418c8c-00418cb6
 */

void FUN_00418c8c(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    uVar1 = FUN_004031f0((int *)&PTR_TList_vmt_000_0041038c,'\x01',param_3);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
  }
  FUN_00411d24(*(undefined4 **)(param_1 + 0x10),param_2);
  *(int *)(param_2 + 4) = param_1;
  return;
}


