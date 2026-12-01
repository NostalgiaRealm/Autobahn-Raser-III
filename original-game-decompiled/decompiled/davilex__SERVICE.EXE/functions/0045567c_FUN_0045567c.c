
/* ==== FUN_0045567c @ 0045567c ==== 
 * signature: int __register FUN_0045567c(int param_1, int param_2)
 * body: 0045567c-004556a2
 */

int FUN_0045567c(int param_1,int param_2)

{
  bool bVar1;
  
  while( true ) {
    if (*(int *)(param_1 + 0x20c) <= param_2) {
      return param_2;
    }
    bVar1 = FUN_004544b8(*(undefined **)(param_1 + 0x204),param_2);
    if (!bVar1) break;
    param_2 = param_2 + 1;
  }
  return param_2;
}


