
/* ==== FUN_0047a7b0 @ 0047a7b0 ==== 
 * signature: undefined __register FUN_0047a7b0(int * param_1)
 * body: 0047a7b0-0047a80a
 */

void FUN_0047a7b0(int *param_1)

{
  bool bVar1;
  bool bVar2;
  
  if (param_1[2] == 0) {
    FUN_00403ebc("Assertion failure");
  }
  bVar1 = FUN_0047a014(param_1[2]);
  FUN_00479ef0((int *)param_1[2]);
  bVar2 = FUN_0047a014(param_1[2]);
  if (bVar2 != bVar1) {
    FUN_0047ad60(param_1);
  }
  return;
}


