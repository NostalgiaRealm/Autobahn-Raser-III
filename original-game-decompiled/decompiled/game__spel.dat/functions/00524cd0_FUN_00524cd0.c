
/* ==== FUN_00524cd0 @ 00524cd0 ==== 
 * signature: undefined4 __fastcall FUN_00524cd0(int param_1)
 * body: 00524cd0-00524dd2
 */

undefined4 __fastcall FUN_00524cd0(int param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  
  puVar1 = *(uint **)(param_1 + 0xa4);
  if ((*puVar1 & 0xc) == 0) {
    if ((*puVar1 & 0x30) != 0) {
      FUN_0052b2e0((void *)puVar1[3],puVar1);
    }
    if ((int)(puVar1[0x17] * 0x1000000) < 0x8000000) {
      uVar3 = (uint)*(ushort *)((int)puVar1 + 0x4e);
      while (uVar3 = uVar3 - 1, -1 < (int)uVar3) {
        FUN_00525390(*(void **)(puVar1[0x14] + uVar3 * 4),1);
      }
      puVar1[0x7a] = (uint)(float)*(double *)(puVar1 + 0x42);
      puVar1[0x7b] = (uint)(float)*(double *)(puVar1 + 0x44);
      puVar1[0x7c] = (uint)(float)*(double *)(puVar1 + 0x46);
      puVar1[0x7d] = (uint)(float)*(double *)(puVar1 + 0x48);
      puVar1[0x82] = (uint)(float)*(double *)(puVar1 + 0x2e);
      puVar1[0x83] = (uint)(float)*(double *)(puVar1 + 0x30);
      puVar1[0x84] = (uint)(float)*(double *)(puVar1 + 0x32);
      *(double *)(puVar1 + 0x76) = *(double *)(puVar1[3] + 0x120) - 20.0;
      FUN_0053a2e0((uint *)puVar1[0x75]);
      uVar2 = FUN_0053a300((void *)puVar1[0x75],puVar1[3]);
      return uVar2;
    }
  }
  return 1;
}


