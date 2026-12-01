
/* ==== FUN_0043c6ec @ 0043c6ec ==== 
 * signature: undefined __register FUN_0043c6ec(int * param_1, int param_2)
 * body: 0043c6ec-0043c743
 */

void FUN_0043c6ec(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 != param_1[0x15]) {
    iVar4 = *(int *)(param_1[0xf] + 8);
    if (-1 < iVar4 + -1) {
      iVar3 = 0;
      do {
        piVar1 = (int *)FUN_00411edc((int *)param_1[0xf],iVar3);
        uVar2 = FUN_00403398(piVar1,(int)&PTR_TBasicActionLink_vmt_000_0043be98);
        if ((char)uVar2 != '\0') {
          piVar1 = (int *)FUN_00411edc((int *)param_1[0xf],iVar3);
          (**(code **)(*piVar1 + 0x48))(piVar1,param_2);
        }
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    param_1[0x15] = param_2;
    (**(code **)(*param_1 + 0x30))();
  }
  return;
}


