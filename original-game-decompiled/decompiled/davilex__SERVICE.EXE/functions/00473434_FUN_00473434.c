
/* ==== FUN_00473434 @ 00473434 ==== 
 * signature: undefined __register FUN_00473434(undefined4 * param_1)
 * body: 00473434-0047348e
 */

void FUN_00473434(undefined4 *param_1)

{
  bool bVar1;
  bool bVar2;
  
  if (param_1[1] == 0) {
    FUN_00403e14("Assertion failure");
  }
  bVar1 = FUN_00471d20(param_1[1]);
  FUN_00471c10((int *)param_1[1]);
  bVar2 = FUN_00471d20(param_1[1]);
  if (bVar2 != bVar1) {
    FUN_00473a5c(param_1);
  }
  return;
}


