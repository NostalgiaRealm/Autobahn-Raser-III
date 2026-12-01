
/* ==== FUN_005a7ab3 @ 005a7ab3 ==== 
 * signature: undefined __cdecl FUN_005a7ab3(int param_1)
 * body: 005a7ab3-005a7b1f
 */

void __cdecl FUN_005a7ab3(int param_1)

{
  SIZE_T SVar1;
  int *piVar2;
  
  SVar1 = FUN_005adcac(DAT_007ab180);
  if (SVar1 < (uint)((int)DAT_007ab17c + (4 - (int)DAT_007ab180))) {
    SVar1 = FUN_005adcac(DAT_007ab180);
    piVar2 = FUN_005aa33d(DAT_007ab180,(uint *)(SVar1 + 0x10));
    if (piVar2 == (int *)0x0) {
      return;
    }
    DAT_007ab17c = piVar2 + ((int)DAT_007ab17c - (int)DAT_007ab180 >> 2);
    DAT_007ab180 = piVar2;
  }
  *DAT_007ab17c = param_1;
  DAT_007ab17c = DAT_007ab17c + 1;
  return;
}


