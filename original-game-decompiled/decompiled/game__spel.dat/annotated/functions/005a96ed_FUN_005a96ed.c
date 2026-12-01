
/* ==== FUN_005a96ed @ 005a96ed ==== 
 * signature: undefined __cdecl FUN_005a96ed(int param_1, uint param_2)
 * body: 005a96ed-005a979a
 */

void __cdecl FUN_005a96ed(int param_1,uint param_2)

{
  uint in_EAX;
  bool in_ZF;
  ushort in_FPUControlWord;
  float10 in_ST0;
  float10 extraout_ST0;
  undefined4 unaff_retaddr;
  
  if (in_ZF) {
    if (((in_EAX & 0xfffff) != 0) || (param_1 != 0)) {
      FUN_005adf3c();
    }
LAB_005a977c:
    if (DAT_007a89f0 == 0) {
      __startOneArgErrorHandling(&DAT_00622c30,0xe,in_FPUControlWord,unaff_retaddr,param_1,param_2);
      return;
    }
  }
  else {
    if (in_FPUControlWord != 0x27f) {
      in_EAX = FUN_005adf25();
      in_ST0 = extraout_ST0;
    }
    if (in_EAX < 0x3ff00000) {
      fpatan(in_ST0,SQRT(((float10)1 - in_ST0) * ((float10)1 + in_ST0)));
    }
    else if ((0x3ff00000 < in_EAX) || ((param_2 & 0xfffff) != 0 || param_1 != 0)) goto LAB_005a977c;
    if (DAT_007a89f0 == 0) {
      __math_exit(&DAT_00622c30,0xe,unaff_retaddr,param_1,param_2);
      return;
    }
  }
  return;
}


