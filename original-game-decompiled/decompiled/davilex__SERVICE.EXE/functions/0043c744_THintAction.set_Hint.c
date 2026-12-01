
/* ==== THintAction.set_Hint @ 0043c744 ==== 
 * signature: undefined __register THintAction.set_Hint(int * param_1, uint * param_2)
 * body: 0043c744-0043c7a9
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void THintAction_set_Hint(int *param_1,uint *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 in_ZF;
  
  FUN_004041bc(param_2,(uint *)param_1[0x16]);
  if (!(bool)in_ZF) {
    iVar4 = *(int *)(param_1[0xf] + 8);
    if (-1 < iVar4 + -1) {
      iVar3 = 0;
      do {
        piVar1 = (int *)FUN_00411edc((int *)param_1[0xf],iVar3);
        uVar2 = FUN_00403398(piVar1,(int)&PTR_TBasicActionLink_vmt_000_0043be98);
        if ((char)uVar2 != '\0') {
          piVar1 = (int *)FUN_00411edc((int *)param_1[0xf],iVar3);
          (**(code **)(*piVar1 + 0x4c))(piVar1,param_2);
        }
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    FUN_00403e84(param_1 + 0x16,param_2);
    (**(code **)(*param_1 + 0x30))();
  }
  return;
}


