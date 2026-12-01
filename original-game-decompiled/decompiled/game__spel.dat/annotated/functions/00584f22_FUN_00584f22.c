
/* ==== FUN_00584f22 @ 00584f22 ==== 
 * signature: undefined __fastcall FUN_00584f22(int param_1, char param_2)
 * body: 00584f22-00584f23
 */

void __fastcall FUN_00584f22(int param_1,char param_2)

{
  char *pcVar1;
  char unaff_BL;
  int unaff_ESI;
  
  pcVar1 = (char *)(unaff_ESI + 0x4e9e0058 + param_1 * 2);
  *pcVar1 = *pcVar1 + param_2;
  *(char *)(unaff_ESI + -0x6fffa7b2) = *(char *)(unaff_ESI + -0x6fffa7b2) + unaff_BL;
  FUN_005aa490((byte *)s_syn0__00621c1c);
  (**(code **)(*(int *)(param_1 + 0x18) + 0x14))();
  FUN_005aa490((byte *)s_syn1__00621c14);
  (**(code **)(*(int *)(param_1 + 0x18) + 0x14))();
  FUN_005aa490(&DAT_00603a34);
  return;
}


