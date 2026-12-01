
/* ==== FUN_005b18e9 @ 005b18e9 ==== 
 * signature: undefined4 __cdecl FUN_005b18e9(int param_1)
 * body: 005b18e9-005b1924
 */

undefined4 __cdecl FUN_005b18e9(int param_1)

{
  int iVar1;
  
  DAT_007aae3c = HeapCreate((uint)(param_1 == 0),0x1000,0);
  if (DAT_007aae3c != (HANDLE)0x0) {
    iVar1 = FUN_005b1f69();
    if (iVar1 != 0) {
      return 1;
    }
    HeapDestroy(DAT_007aae3c);
  }
  return 0;
}


