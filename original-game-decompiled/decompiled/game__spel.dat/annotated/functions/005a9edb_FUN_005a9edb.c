
/* ==== FUN_005a9edb @ 005a9edb ==== 
 * signature: int __cdecl FUN_005a9edb(int * param_1)
 * body: 005a9edb-005a9f15
 */

int __cdecl FUN_005a9edb(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    iVar1 = flsall(0);
    return iVar1;
  }
  iVar1 = FUN_005a9f16(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((*(byte *)((int)param_1 + 0xd) & 0x40) != 0) {
    iVar1 = FUN_005b341b(param_1[4]);
    return -(uint)(iVar1 != 0);
  }
  return 0;
}


