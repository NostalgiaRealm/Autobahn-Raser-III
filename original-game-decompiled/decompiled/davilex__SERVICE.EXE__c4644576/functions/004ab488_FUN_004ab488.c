
/* ==== FUN_004ab488 @ 004ab488 ==== 
 * signature: undefined __register FUN_004ab488(int * param_1, int * param_2)
 * body: 004ab488-004ab4f8
 */

void FUN_004ab488(int *param_1,int *param_2)

{
  bool bVar1;
  LPARAM LVar2;
  
  bVar1 = FUN_004389b0((int)param_1);
  if (bVar1) {
    bVar1 = FUN_0043e08c((int)param_2);
    if (bVar1) {
      LVar2 = FUN_0043e260(param_2);
    }
    else {
      LVar2 = 0;
    }
    if (param_2 == (int *)param_1[0x7e]) {
      FUN_004ab460(param_1,LVar2,0);
    }
    else if (param_2 == (int *)param_1[0x7f]) {
      FUN_004ab460(param_1,LVar2,1);
    }
    else if (param_2 == (int *)param_1[0x80]) {
      FUN_004ab460(param_1,LVar2,2);
    }
  }
  return;
}


