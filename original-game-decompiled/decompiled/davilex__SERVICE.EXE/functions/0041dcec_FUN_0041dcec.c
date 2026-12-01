
/* ==== FUN_0041dcec @ 0041dcec ==== 
 * signature: undefined __register FUN_0041dcec(HANDLE param_1, int * param_2, undefined4 * param_3, int param_4)
 * body: 0041dcec-0041dd3b
 */

void FUN_0041dcec(HANDLE param_1,int *param_2,undefined4 *param_3,int param_4)

{
  uint local_2c [3];
  ushort local_1e;
  byte local_1c;
  undefined4 local_18;
  
  FUN_0041dc14(param_1,local_2c,param_4);
  if (local_1e < 9) {
    *param_2 = (1 << ((byte)local_1e & 0x1f)) * 4 + 0x28;
  }
  else {
    *param_2 = 0x28;
    if ((local_1c & 3) != 0) {
      *param_2 = *param_2 + 0xc;
    }
  }
  *param_3 = local_18;
  return;
}


