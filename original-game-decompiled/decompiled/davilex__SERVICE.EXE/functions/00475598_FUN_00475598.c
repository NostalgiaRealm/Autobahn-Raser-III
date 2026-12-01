
/* ==== FUN_00475598 @ 00475598 ==== 
 * signature: undefined __register FUN_00475598(byte * param_1, undefined2 param_2)
 * body: 00475598-004755f2
 */

void FUN_00475598(byte *param_1,undefined2 param_2)

{
  byte bVar1;
  
  if (9 < *param_1) {
    FUN_00403e14("PropRefPush: PropRef to deep");
  }
  *(undefined2 *)(param_1 + (uint)*param_1 * 2 + 2) = param_2;
  bVar1 = *param_1;
  *param_1 = *param_1 + 1;
  if (SCARRY1(bVar1,'\x01')) {
    param_1 = (byte *)thunk_FUN_00402890((uint)param_1);
  }
  if (9 < (uint)(int)(char)*param_1) {
    thunk_FUN_00402890((int)(char)*param_1);
  }
  return;
}


