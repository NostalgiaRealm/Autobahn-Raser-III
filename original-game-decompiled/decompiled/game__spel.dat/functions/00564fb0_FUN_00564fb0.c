
/* ==== FUN_00564fb0 @ 00564fb0 ==== 
 * signature: undefined __cdecl FUN_00564fb0(int param_1, int param_2, int param_3, undefined4 param_4, undefined4 param_5)
 * body: 00564fb0-00565076
 */

/* WARNING: Removing unreachable block (ram,0x00564fed) */

void __cdecl FUN_00564fb0(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  DAT_007a7538 = param_1;
  DAT_007a7514 = param_2 + -1;
  DAT_007a7500 = param_4;
  DAT_007a750c = param_3;
  DAT_007a7504 = param_5;
  DAT_007a751c = FUN_005aa5fb(param_3,4);
  DAT_007a7518 = FUN_005aa5fb(param_3,4);
  if ((DAT_007a751c == (int *)0x0) || (DAT_007a7518 == (int *)0x0)) {
    FUN_005a8032(DAT_007a7534,(byte *)s_qhull_error__qh_meminit___insuff_006180c8);
    FUN_005654a0(4,(int *)0x0);
  }
  if (0 < DAT_007a7538) {
    FUN_005a8032(DAT_007a7534,(byte *)s_qh_meminitbuffers__memory_initia_0061808c);
  }
  return;
}


