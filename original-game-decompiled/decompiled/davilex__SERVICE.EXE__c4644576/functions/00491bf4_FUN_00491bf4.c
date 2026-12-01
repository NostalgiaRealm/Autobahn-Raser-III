
/* ==== FUN_00491bf4 @ 00491bf4 ==== 
 * signature: undefined __register FUN_00491bf4(int * param_1, int * param_2)
 * body: 00491bf4-00491c5f
 */

void FUN_00491bf4(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 local_30 [7];
  int local_14;
  int local_10;
  int *local_c;
  int *local_8;
  
  local_c = param_2;
  local_8 = param_1;
  if (param_2 == (int *)0x0) {
    FUN_00403ebc(" Parameter cannot be nil");
  }
  iVar1 = FUN_00491a88((int)local_c);
  uVar2 = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    uVar2 = thunk_FUN_00402868(uVar2);
  }
  if (-1 < (int)uVar2) {
    local_14 = uVar2 + 1;
    local_10 = 0;
    do {
      FUN_00491e54(local_c,local_10,local_30);
      (**(code **)(*local_8 + 0xc))(local_8,local_30);
      local_10 = local_10 + 1;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  return;
}


