
/* ==== FUN_00575d40 @ 00575d40 ==== 
 * signature: undefined __cdecl FUN_00575d40(uint param_1)
 * body: 00575d40-00575d79
 */

void __cdecl FUN_00575d40(uint param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = DAT_007a73d8;
  if (DAT_007a73d8 != (int *)0x0) {
    while (piVar1 = (int *)*piVar2, piVar1 != (int *)0x0) {
      if ((piVar2[5] & 0xffffffU) == param_1) {
        FUN_0057c370(DAT_007a7398,(int)piVar2);
        return;
      }
      piVar2 = piVar1;
      if (piVar1 == (int *)0x0) {
        return;
      }
    }
  }
  return;
}


