
/* ==== FUN_0047cadc @ 0047cadc ==== 
 * signature: undefined2 __register FUN_0047cadc(byte * param_1)
 * body: 0047cadc-0047cb2e
 */

undefined2 FUN_0047cadc(byte *param_1)

{
  uint uVar1;
  
  if (*param_1 == 0) {
    FUN_00403ebc("PropRefTop: PropRef is empty");
  }
  uVar1 = *param_1 - 1;
  if (SBORROW4((uint)*param_1,1)) {
    uVar1 = thunk_FUN_00402868(uVar1);
  }
  if (9 < uVar1) {
    uVar1 = thunk_FUN_00402868(uVar1);
  }
  return *(undefined2 *)(param_1 + uVar1 * 2 + 2);
}


