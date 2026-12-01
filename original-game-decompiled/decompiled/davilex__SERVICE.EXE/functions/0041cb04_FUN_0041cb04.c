
/* ==== FUN_0041cb04 @ 0041cb04 ==== 
 * signature: undefined __register FUN_0041cb04(int * param_1, int param_2)
 * body: 0041cb04-0041cb57
 */

void FUN_0041cb04(int *param_1,int param_2)

{
  tagPOINT local_10;
  
  if (param_2 != param_1[1]) {
    if (param_1[1] != 0) {
      FUN_0041caa4((int)param_1);
      FUN_0041c9cc(param_1,&local_10);
      param_1[6] = local_10.x;
      param_1[7] = local_10.y;
      param_1[1] = 0;
      *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) & 0xfe;
    }
    if (param_2 != 0) {
      *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) | 1;
      param_1[1] = param_2;
      FUN_0041c9f0(param_1,param_1 + 6);
    }
  }
  return;
}


