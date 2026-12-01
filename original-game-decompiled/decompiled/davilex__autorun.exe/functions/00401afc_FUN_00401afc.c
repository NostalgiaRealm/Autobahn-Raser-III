
/* ==== FUN_00401afc @ 00401afc ==== 
 * signature: undefined __register FUN_00401afc(uint * param_1, uint param_2)
 * body: 00401afc-00401b2b
 */

void FUN_00401afc(uint *param_1,uint param_2)

{
  uint *puVar1;
  
  puVar1 = (uint *)((param_2 - 4) + (int)param_1);
  if (0xf < (int)param_2) {
    *puVar1 = 0x80000007;
    FUN_00401cb8(param_1,param_2 - 4);
    return;
  }
  if (3 < (int)param_2) {
    *param_1 = param_2 | 0x80000002;
    *puVar1 = param_2 | 0x80000002;
  }
  return;
}


