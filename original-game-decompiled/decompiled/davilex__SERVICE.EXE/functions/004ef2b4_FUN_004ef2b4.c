
/* ==== FUN_004ef2b4 @ 004ef2b4 ==== 
 * signature: undefined __register FUN_004ef2b4(int * param_1, int * param_2, undefined4 param_3)
 * body: 004ef2b4-004ef320
 */

void FUN_004ef2b4(int *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  
  pcStack_14 = (code *)0x4ef2ca;
  piVar1 = FUN_004ee2cc((int *)&DAT_004ede58,'\x01',param_3);
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  iVar2 = FUN_004eef70((int)param_1);
  piVar1[1] = iVar2;
  iVar2 = (**(code **)*param_1)();
  piVar1[2] = iVar2;
  iVar2 = (**(code **)(*param_1 + 8))();
  piVar1[3] = iVar2;
  FUN_004ee32c((int)piVar1,param_2);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004ef328;
  pcStack_18 = (code *)0x4ef320;
  FUN_00403220(piVar1);
  return;
}


