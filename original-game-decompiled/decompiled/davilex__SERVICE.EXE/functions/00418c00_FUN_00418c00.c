
/* ==== FUN_00418c00 @ 00418c00 ==== 
 * signature: undefined __register FUN_00418c00(int param_1, int param_2, undefined4 param_3)
 * body: 00418c00-00418c4a
 */

void FUN_00418c00(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_ECX;
  
  if ((*(int *)(param_1 + 4) == 0) || (*(int *)(param_1 + 4) != *(int *)(param_2 + 4))) {
    if (*(int *)(param_1 + 0x14) == 0) {
      uVar1 = FUN_004031f0((int *)&PTR_TList_vmt_000_0041038c,'\x01',param_3);
      *(undefined4 *)(param_1 + 0x14) = uVar1;
    }
    iVar2 = FUN_00411f74(*(int *)(param_1 + 0x14),param_2);
    if (iVar2 < 0) {
      FUN_00411d24(*(undefined4 **)(param_1 + 0x14),param_2);
      FUN_00418c00(param_2,param_1,extraout_ECX);
    }
  }
  return;
}


