
/* ==== FUN_0047a710 @ 0047a710 ==== 
 * signature: undefined __register FUN_0047a710(undefined4 * param_1)
 * body: 0047a710-0047a76a
 */

void FUN_0047a710(undefined4 *param_1)

{
  bool bVar1;
  bool bVar2;
  
  if (param_1[1] == 0) {
    FUN_00403ebc("Assertion failure");
  }
  bVar1 = FUN_0047a014(param_1[1]);
  FUN_00479ef0((int *)param_1[1]);
  bVar2 = FUN_0047a014(param_1[1]);
  if (bVar2 != bVar1) {
    FUN_0047ad40(param_1);
  }
  return;
}


