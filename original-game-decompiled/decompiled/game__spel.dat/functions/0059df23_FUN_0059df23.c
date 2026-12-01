
/* ==== FUN_0059df23 @ 0059df23 ==== 
 * signature: undefined __cdecl FUN_0059df23(int param_1, int param_2)
 * body: 0059df23-0059df67
 */

void __cdecl FUN_0059df23(int param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 == 8) {
    uVar1 = 0x400;
  }
  else if (param_2 == 10) {
    uVar1 = 0x200;
  }
  else if (param_2 == 0x10) {
    uVar1 = 0x800;
  }
  else {
    uVar1 = 0;
  }
  *(uint *)(param_1 + 0xc) = (*(uint *)(param_1 + 0xc) ^ uVar1) & 0xe00 ^ *(uint *)(param_1 + 0xc);
  return;
}


