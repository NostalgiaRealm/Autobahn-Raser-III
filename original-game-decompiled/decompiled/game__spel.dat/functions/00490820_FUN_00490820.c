
/* ==== FUN_00490820 @ 00490820 ==== 
 * signature: undefined __fastcall FUN_00490820(int param_1)
 * body: 00490820-00490875
 */

void __fastcall FUN_00490820(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 local_c [3];
  
  uVar1 = FUN_0048b770((uint *)(param_1 + 0x30));
  if ((char)uVar1 != '\0') {
    puVar2 = (undefined4 *)FUN_0049f220((void *)(param_1 + 0xb0),local_c);
    FUN_0047c560(*(void **)(param_1 + 0x28),puVar2);
  }
  uVar1 = FUN_0048b770((uint *)(param_1 + 0x34));
  if ((char)uVar1 != '\0') {
    puVar2 = (undefined4 *)FUN_0049f220((void *)(param_1 + 0x38),local_c);
    FUN_0047c560(*(void **)(param_1 + 0x2c),puVar2);
  }
  return;
}


