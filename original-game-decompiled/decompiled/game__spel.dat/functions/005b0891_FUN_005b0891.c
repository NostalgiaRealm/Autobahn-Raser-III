
/* ==== FUN_005b0891 @ 005b0891 ==== 
 * signature: uint __cdecl FUN_005b0891(undefined4 * param_1)
 * body: 005b0891-005b08aa
 */

uint __cdecl FUN_005b0891(undefined4 *param_1)

{
  int *piVar1;
  byte bVar2;
  uint uVar3;
  
  piVar1 = param_1 + 1;
  *piVar1 = *piVar1 + -1;
  if (-1 < *piVar1) {
    bVar2 = *(byte *)*param_1;
    *param_1 = (byte *)*param_1 + 1;
    return (uint)bVar2;
  }
  uVar3 = FUN_005af9b9(param_1);
  return uVar3;
}


