
/* ==== FUN_004d9970 @ 004d9970 ==== 
 * signature: undefined4 __cdecl FUN_004d9970(int param_1)
 * body: 004d9970-004d999b
 */

int __cdecl FUN_004d9970(int param_1)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_1 >> 8);
  if ((((param_1 != 0) && (param_1 != 1)) && (param_1 != 2)) && (param_1 != 3)) {
    DAT_006096b8 = 0;
    return (uint)uVar1 << 8;
  }
  DAT_006096b8 = param_1;
  return CONCAT31(uVar1,1);
}


