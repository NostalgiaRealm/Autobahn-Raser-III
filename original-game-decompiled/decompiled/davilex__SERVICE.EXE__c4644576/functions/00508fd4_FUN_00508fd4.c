
/* ==== FUN_00508fd4 @ 00508fd4 ==== 
 * signature: undefined __register FUN_00508fd4(int * param_1, int * param_2, undefined4 param_3)
 * body: 00508fd4-00509040
 */

void FUN_00508fd4(int *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  
  pcStack_14 = (code *)0x508fea;
  piVar1 = (int *)FUN_0040318c((int *)&DAT_00507bc4,'\x01',param_3);
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  iVar2 = (**(code **)(*param_1 + 4))();
  piVar1[1] = iVar2;
  iVar2 = (**(code **)*param_1)();
  piVar1[2] = iVar2;
  iVar2 = (**(code **)(*param_1 + 0x1c))();
  piVar1[3] = iVar2;
  FUN_00508004((int)piVar1,param_2);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00509048;
  pcStack_18 = (code *)0x509040;
  FUN_004031bc(piVar1);
  return;
}


