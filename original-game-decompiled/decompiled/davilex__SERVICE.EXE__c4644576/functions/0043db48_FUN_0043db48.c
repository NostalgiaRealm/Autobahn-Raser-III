
/* ==== FUN_0043db48 @ 0043db48 ==== 
 * signature: undefined __register FUN_0043db48(int * param_1, undefined4 param_2)
 * body: 0043db48-0043dba1
 */

void FUN_0043db48(int *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if ((short)param_2 != (short)param_1[0x1a]) {
    iVar4 = *(int *)(param_1[0x10] + 8);
    if (-1 < iVar4 + -1) {
      iVar3 = 0;
      do {
        piVar1 = (int *)FUN_004125c0((undefined4 *)param_1[0x10],iVar3);
        uVar2 = FUN_00403334(piVar1,(int)&PTR_TBasicActionLink_vmt_000_0043d1d8);
        if ((char)uVar2 != '\0') {
          piVar1 = (int *)FUN_004125c0((undefined4 *)param_1[0x10],iVar3);
          (**(code **)(*piVar1 + 0x58))(piVar1,param_2);
        }
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    *(short *)(param_1 + 0x1a) = (short)param_2;
    (**(code **)(*param_1 + 0x30))();
  }
  return;
}


