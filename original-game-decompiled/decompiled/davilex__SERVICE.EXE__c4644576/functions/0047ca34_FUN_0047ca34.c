
/* ==== FUN_0047ca34 @ 0047ca34 ==== 
 * signature: undefined2 __register FUN_0047ca34(byte * param_1)
 * body: 0047ca34-0047ca8e
 */

undefined2 FUN_0047ca34(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  
  if (*param_1 == 0) {
    FUN_00403ebc("PropRefPop: PropRef is empty");
  }
  bVar1 = *param_1;
  *param_1 = *param_1 - 1;
  pbVar2 = param_1;
  if (SBORROW1(bVar1,'\x01')) {
    pbVar2 = (byte *)thunk_FUN_00402868((uint)param_1);
  }
  if (9 < (uint)(int)(char)*pbVar2) {
    thunk_FUN_00402868((int)(char)*pbVar2);
  }
  return *(undefined2 *)(param_1 + (uint)*param_1 * 2 + 2);
}


