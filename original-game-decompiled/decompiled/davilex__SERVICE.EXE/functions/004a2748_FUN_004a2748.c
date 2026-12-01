
/* ==== FUN_004a2748 @ 004a2748 ==== 
 * signature: undefined __register FUN_004a2748(int * param_1, int * param_2)
 * body: 004a2748-004a27b8
 */

void FUN_004a2748(int *param_1,int *param_2)

{
  bool bVar1;
  LPARAM LVar2;
  
  bVar1 = FUN_00437694((int)param_1);
  if (bVar1) {
    bVar1 = FUN_0043cd2c((int)param_2);
    if (bVar1) {
      LVar2 = FUN_0043cf00(param_2);
    }
    else {
      LVar2 = 0;
    }
    if (param_2 == (int *)param_1[0x7d]) {
      FUN_004a2720(param_1,LVar2,0);
    }
    else if (param_2 == (int *)param_1[0x7e]) {
      FUN_004a2720(param_1,LVar2,1);
    }
    else if (param_2 == (int *)param_1[0x7f]) {
      FUN_004a2720(param_1,LVar2,2);
    }
  }
  return;
}


