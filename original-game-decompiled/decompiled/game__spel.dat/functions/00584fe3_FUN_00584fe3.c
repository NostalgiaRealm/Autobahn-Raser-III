
/* ==== FUN_00584fe3 @ 00584fe3 ==== 
 * signature: uint * __fastcall FUN_00584fe3(int param_1)
 * body: 00584fe3-00584fef
 */

uint * __fastcall FUN_00584fe3(int param_1)

{
  uint *puVar1;
  
  puVar1 = (uint *)(*(uint *)(param_1 + 0x14) & 0xfffffff0);
  return puVar1 + ((*puVar1 & 0xfff) + 1) * -4;
}


