
/* ==== FUN_00516760 @ 00516760 ==== 
 * signature: uint __cdecl FUN_00516760(int param_1)
 * body: 00516760-0051678c
 */

uint __cdecl FUN_00516760(int param_1)

{
  int *piVar1;
  undefined4 in_EAX;
  int *piVar2;
  
  piVar2 = (int *)CONCAT31((int3)((uint)in_EAX >> 8),DAT_007a6710);
  piVar1 = DAT_007a6704;
  if (DAT_007a6710 == '\0') {
    while( true ) {
      piVar2 = piVar1;
      if (piVar2 == DAT_007a6708) {
        return CONCAT31((int3)((uint)piVar2 >> 8),1);
      }
      if (*piVar2 == param_1) break;
      piVar1 = piVar2 + 1;
    }
  }
  return (uint)piVar2 & 0xffffff00;
}


