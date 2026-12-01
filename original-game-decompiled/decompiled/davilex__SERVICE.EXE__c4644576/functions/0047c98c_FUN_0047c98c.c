
/* ==== FUN_0047c98c @ 0047c98c ==== 
 * signature: undefined __register FUN_0047c98c(byte * param_1, undefined2 param_2)
 * body: 0047c98c-0047c9e6
 */

void FUN_0047c98c(byte *param_1,undefined2 param_2)

{
  byte bVar1;
  
  if (9 < *param_1) {
    FUN_00403ebc("PropRefPush: PropRef to deep");
  }
  *(undefined2 *)(param_1 + (uint)*param_1 * 2 + 2) = param_2;
  bVar1 = *param_1;
  *param_1 = *param_1 + 1;
  if (SCARRY1(bVar1,'\x01')) {
    param_1 = (byte *)thunk_FUN_00402868((uint)param_1);
  }
  if (9 < (uint)(int)(char)*param_1) {
    thunk_FUN_00402868((int)(char)*param_1);
  }
  return;
}


