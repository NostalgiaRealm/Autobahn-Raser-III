
/* ==== FUN_005aa55f @ 005aa55f ==== 
 * signature: uint __cdecl FUN_005aa55f(byte * param_1, byte * param_2)
 * body: 005aa55f-005aa5fa
 */

uint __cdecl FUN_005aa55f(byte *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte local_24 [32];
  
  pbVar3 = local_24;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    pbVar3[0] = 0;
    pbVar3[1] = 0;
    pbVar3[2] = 0;
    pbVar3[3] = 0;
    pbVar3 = pbVar3 + 4;
  }
  do {
    bVar1 = *param_2;
    local_24[bVar1 >> 3] = local_24[bVar1 >> 3] | '\x01' << (bVar1 & 7);
    param_2 = param_2 + 1;
  } while (bVar1 != 0);
  if (param_1 == (byte *)0x0) {
    param_1 = DAT_007a8a7c;
  }
  for (; (bVar1 = *param_1, DAT_007a8a7c = param_1,
         (local_24[bVar1 >> 3] & (byte)(1 << (bVar1 & 7))) != 0 && (bVar1 != 0));
      param_1 = param_1 + 1) {
  }
  do {
    bVar1 = *DAT_007a8a7c;
    if (bVar1 == 0) {
LAB_005aa5e6:
      return -(uint)(param_1 != DAT_007a8a7c) & (uint)param_1;
    }
    if ((local_24[bVar1 >> 3] & (byte)(1 << (bVar1 & 7))) != 0) {
      *DAT_007a8a7c = 0;
      DAT_007a8a7c = DAT_007a8a7c + 1;
      goto LAB_005aa5e6;
    }
    DAT_007a8a7c = DAT_007a8a7c + 1;
  } while( true );
}


