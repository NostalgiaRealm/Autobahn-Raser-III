
/* ==== FUN_0043d620 @ 0043d620 ==== 
 * signature: undefined __cdecl FUN_0043d620(int param_1)
 * body: 0043d620-0043d7a4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0043d620(int param_1)

{
  int iVar1;
  undefined4 in_stack_00000008;
  
  DAT_0071ee70 = FUN_004bf250(0,0,0,0,0,0,param_1,in_stack_00000008,FUN_004c0b20);
  *(undefined4 *)(DAT_00795e80 + DAT_0071ee70 * 0xa9 + 0xa1) = 2;
  *(undefined1 *)(DAT_00795e80 + DAT_0071ee70 * 0xa9 + 0x90) = 1;
  DAT_0071ee50 = 0x41200000;
  DAT_0071ee54 = 0x40800000;
  DAT_0071ee58 = 0x41200000;
  iVar1 = DAT_00795e80 + DAT_0071ee70 + 0x80 + DAT_0071ee70 * 0xa8;
  *(undefined4 *)(DAT_00795e80 + DAT_0071ee70 + 0x80 + DAT_0071ee70 * 0xa8) = 0x41200000;
  *(undefined4 *)(iVar1 + 4) = 0x40800000;
  *(undefined4 *)(iVar1 + 8) = 0x41200000;
  FUN_004c0f00(DAT_00795e80 + DAT_0071ee70 * 0xa9);
  iVar1 = DAT_00796378 + 0x58 + param_1 * 0xac;
  _DAT_0071ee60 = *(undefined4 *)(DAT_00796378 + 0x58 + param_1 * 0xac);
  _DAT_0071ee64 = *(undefined4 *)(iVar1 + 4);
  _DAT_0071ee68 = *(undefined4 *)(iVar1 + 8);
  return;
}


