
/* ==== FUN_0048a5e4 @ 0048a5e4 ==== 
 * signature: int * __register FUN_0048a5e4(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0048a5e4-0048a68f
 */

int * FUN_0048a5e4(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  byte local_30 [28];
  int local_14;
  short local_10;
  short local_e;
  int *local_c;
  int local_8;
  
  local_8 = param_1;
  local_c = FUN_00488418((int *)&PTR_TDynamicArray_vmt_000_00487ca8,'\x01',param_3);
  iVar1 = FUN_00471364(*(int *)(local_8 + 0x2c));
  uVar2 = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    uVar2 = thunk_FUN_00402890(uVar2);
  }
  uVar2 = uVar2 + 0x8000;
  if (0xffff < uVar2) {
    uVar2 = thunk_FUN_00402890(uVar2);
  }
  if (-1 < (short)((short)uVar2 + -0x8000)) {
    local_10 = (short)uVar2 + -0x7fff;
    local_e = 0;
    do {
      local_14 = FUN_0048e800(*(int **)(local_8 + 0x2c),(int)local_e);
      if ((*(byte *)(local_14 + 0x44) & 2) == 0) {
        FUN_00475810((undefined4 *)local_30);
        FUN_00475858((int)local_30,*(undefined4 *)(local_8 + 0x34));
        FUN_00475598(local_30,local_e);
        (**(code **)(*local_c + 0xc))(local_c,local_30);
      }
      local_e = local_e + 1;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  return local_c;
}


