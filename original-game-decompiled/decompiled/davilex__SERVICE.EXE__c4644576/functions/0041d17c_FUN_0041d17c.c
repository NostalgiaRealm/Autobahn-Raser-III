
/* ==== FUN_0041d17c @ 0041d17c ==== 
 * signature: undefined __register FUN_0041d17c(int * param_1, int param_2)
 * body: 0041d17c-0041d1cf
 */

void FUN_0041d17c(int *param_1,int param_2)

{
  tagPOINT local_10;
  
  if (param_2 != param_1[1]) {
    if (param_1[1] != 0) {
      FUN_0041d11c((int)param_1);
      FUN_0041d044(param_1,&local_10);
      param_1[6] = local_10.x;
      param_1[7] = local_10.y;
      param_1[1] = 0;
      *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) & 0xfe;
    }
    if (param_2 != 0) {
      *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) | 1;
      param_1[1] = param_2;
      FUN_0041d068(param_1,param_1 + 6);
    }
  }
  return;
}


