
/* ==== FUN_004756e8 @ 004756e8 ==== 
 * signature: undefined2 __register FUN_004756e8(byte * param_1)
 * body: 004756e8-0047573a
 */

undefined2 FUN_004756e8(byte *param_1)

{
  uint uVar1;
  
  if (*param_1 == 0) {
    FUN_00403e14("PropRefTop: PropRef is empty");
  }
  uVar1 = *param_1 - 1;
  if (SBORROW4((uint)*param_1,1)) {
    uVar1 = thunk_FUN_00402890(uVar1);
  }
  if (9 < uVar1) {
    uVar1 = thunk_FUN_00402890(uVar1);
  }
  return *(undefined2 *)(param_1 + uVar1 * 2 + 2);
}


