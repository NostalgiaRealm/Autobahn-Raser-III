
/* ==== FUN_00457fb8 @ 00457fb8 ==== 
 * signature: undefined __register FUN_00457fb8(int * param_1)
 * body: 00457fb8-00457ff7
 */

void FUN_00457fb8(int *param_1)

{
  bool bVar1;
  WPARAM local_c;
  WPARAM local_8;
  
  bVar1 = FUN_004389b0((int)param_1);
  if (bVar1) {
    bVar1 = FUN_00457b2c((int)param_1);
    if (bVar1) {
      FUN_00457d04(param_1,(WPARAM)&local_c,(LPARAM)&local_8);
      if (local_c == local_8) {
        FUN_00457d4c(param_1,local_c);
      }
    }
  }
  return;
}


