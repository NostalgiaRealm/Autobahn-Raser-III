
/* ==== FUN_005a9bfc @ 005a9bfc ==== 
 * signature: undefined __cdecl FUN_005a9bfc(int * param_1)
 * body: 005a9bfc-005a9c4f
 */

void __cdecl FUN_005a9bfc(int *param_1)

{
  uint uVar1;
  undefined *puVar2;
  
  uVar1 = param_1[4];
  FUN_005a9f16(param_1);
  param_1[3] = param_1[3] & 0xffffffcf;
  if (uVar1 == 0xffffffff) {
    puVar2 = &DAT_00623878;
  }
  else {
    puVar2 = (undefined *)((&DAT_007aae40)[(int)uVar1 >> 5] + (uVar1 & 0x1f) * 8);
  }
  puVar2[4] = puVar2[4] & 0xfd;
  if ((param_1[3] & 0x80U) != 0) {
    param_1[3] = param_1[3] & 0xfffffffc;
  }
  FUN_005b2ed9(uVar1,0,0);
  return;
}


