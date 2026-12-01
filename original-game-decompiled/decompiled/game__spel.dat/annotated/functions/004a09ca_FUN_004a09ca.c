
/* ==== FUN_004a09ca @ 004a09ca ==== 
 * signature: undefined __cdecl FUN_004a09ca(int param_1)
 * body: 004a09ca-004a09e7
 */

void __cdecl FUN_004a09ca(int param_1)

{
  byte *pbVar1;
  
  pbVar1 = *(byte **)(param_1 + 4);
  if (pbVar1 == (byte *)0x0) {
    pbVar1 = &DAT_005c9368;
  }
  FUN_004a08d0(pbVar1);
  return;
}


