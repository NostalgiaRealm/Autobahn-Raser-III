
/* ==== FUN_0056d400 @ 0056d400 ==== 
 * signature: undefined4 __cdecl FUN_0056d400(int param_1)
 * body: 0056d400-0056d44e
 */

undefined4 __cdecl FUN_0056d400(int param_1)

{
  byte bVar1;
  
  bVar1 = (&DAT_007a80e8)[param_1];
  if ((((char)bVar1 < '\x06') ||
      ((double)(&DAT_007a7580)[param_1] != *(double *)(&DAT_007a8270 + (uint)bVar1 * 8))) &&
     (('\x04' < (char)bVar1 ||
      (*(int *)(&DAT_007a7580 + param_1) != *(int *)(&DAT_007a8270 + (uint)bVar1 * 8))))) {
    return 0;
  }
  return 1;
}


