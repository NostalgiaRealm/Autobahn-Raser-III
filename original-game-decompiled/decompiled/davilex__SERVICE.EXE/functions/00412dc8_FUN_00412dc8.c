
/* ==== FUN_00412dc8 @ 00412dc8 ==== 
 * signature: undefined __register FUN_00412dc8(int * param_1, int * param_2)
 * body: 00412dc8-00412e4d
 */

void FUN_00412dc8(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  if (param_2 != (int *)0x0) {
    *param_2 = 0;
  }
  FUN_00406368(param_2);
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)FUN_004033fc(param_1,extraout_EDX,extraout_ECX);
    if (piVar1 == (int *)0x0) {
      uVar2 = FUN_00403398(param_1,(int)&PTR_TPersistent_vmt_000_00410f84);
      if (((char)uVar2 != '\0') && ((*(byte *)(param_1 + 8) & 0x10) != 0)) {
        FUN_00406368(param_2);
        (**(code **)(*param_1 + 0x28))();
      }
    }
    else {
      uVar2 = FUN_00403398(param_1,(int)&PTR_TPersistent_vmt_000_00410f84);
      if (((char)uVar2 == '\0') || ((*(byte *)(param_1 + 8) & 0x10) != 0)) {
        piVar3 = FUN_00406368(param_2);
        FUN_00412dc8(piVar1,piVar3);
      }
    }
  }
  return;
}


