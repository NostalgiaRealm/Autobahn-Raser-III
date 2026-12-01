
/* ==== FUN_00454ce6 @ 00454ce6 ==== 
 * signature: undefined __fastcall FUN_00454ce6(int param_1, char param_2)
 * body: 00454ce6-00454ce7
 */

void __fastcall FUN_00454ce6(int param_1,char param_2)

{
  int in_EAX;
  char unaff_BL;
  bool in_SF;
  
  if (in_SF) {
    *(char *)(param_1 + -0x44ffbab4) = *(char *)(param_1 + -0x44ffbab4) + unaff_BL;
    *(char *)(in_EAX + -0x6f6f6f70) = *(char *)(in_EAX + -0x6f6f6f70) + param_2;
    if ((DAT_007aae10 & 1) == 0) {
      DAT_007aae10 = DAT_007aae10 | 1;
    }
    FUN_005a7b20(0x402d40);
    return;
  }
  FUN_005991f1();
  return;
}


