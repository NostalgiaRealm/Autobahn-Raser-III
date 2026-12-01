
/* ==== FUN_00499884 @ 00499884 ==== 
 * signature: undefined FUN_00499884(void)
 * body: 00499884-00499907
 */

undefined4 FUN_00499884(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == (int *)0x0) {
    FUN_00403ebc("OAC_ValidateControls2:  Parameter cannot be nil");
  }
  if (param_2 == 0) {
    FUN_00403ebc("Assertion failure");
  }
  iVar1 = FUN_00448344(param_1);
  if (*(int *)(iVar1 + 0x208) != 0) {
    iVar1 = FUN_00448344(param_1);
    FUN_00499acc(*(undefined4 *)(iVar1 + 0x208));
  }
  FUN_004996f8(param_1,param_2);
  uVar2 = FUN_00499354(param_1,param_2);
  return uVar2;
}


