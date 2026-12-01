
/* ==== FUN_00455204 @ 00455204 ==== 
 * signature: undefined __register FUN_00455204(int * param_1)
 * body: 00455204-00455243
 */

void FUN_00455204(int *param_1)

{
  bool bVar1;
  WPARAM local_c;
  WPARAM local_8;
  
  bVar1 = FUN_00437694((int)param_1);
  if (bVar1) {
    bVar1 = FUN_00454df8((int)param_1);
    if (bVar1) {
      FUN_00454fcc(param_1,(WPARAM)&local_c,(LPARAM)&local_8);
      if (local_c == local_8) {
        FUN_00455014(param_1,local_c);
      }
    }
  }
  return;
}


