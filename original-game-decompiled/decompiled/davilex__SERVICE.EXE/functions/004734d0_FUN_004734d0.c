
/* ==== FUN_004734d0 @ 004734d0 ==== 
 * signature: undefined __register FUN_004734d0(int * param_1)
 * body: 004734d0-0047352a
 */

void FUN_004734d0(int *param_1)

{
  bool bVar1;
  bool bVar2;
  
  if (param_1[2] == 0) {
    FUN_00403e14("Assertion failure");
  }
  bVar1 = FUN_00471d20(param_1[2]);
  FUN_00471c10((int *)param_1[2]);
  bVar2 = FUN_00471d20(param_1[2]);
  if (bVar2 != bVar1) {
    FUN_00473a7c(param_1);
  }
  return;
}


