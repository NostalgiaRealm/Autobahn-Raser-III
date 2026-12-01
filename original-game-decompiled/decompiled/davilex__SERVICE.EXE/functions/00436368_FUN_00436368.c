
/* ==== FUN_00436368 @ 00436368 ==== 
 * signature: undefined1 __register FUN_00436368(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 00436368-00436414
 */

undefined1 FUN_00436368(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int iVar6;
  
  if ((*(char *)(param_1 + 0x16c) != '\0') && (iVar2 = FUN_004343b8(param_1), -1 < iVar2 + -1)) {
    iVar6 = 0;
    do {
      piVar3 = (int *)FUN_0043437c(param_1,iVar6);
      if (((*(char *)((int)piVar3 + 0x47) != '\0') &&
          (cVar1 = (**(code **)(*piVar3 + 0x50))(), cVar1 != '\0')) &&
         ((((*(byte *)((int)piVar3 + 0x42) & 1) != 0 &&
           (iVar4 = FUN_0043250c((int)piVar3,0x112,*(undefined4 *)(*(int *)(param_4 + -4) + 4),
                                 *(undefined4 *)(*(int *)(param_4 + -4) + 8)), iVar4 != 0)) ||
          ((uVar5 = FUN_00403398(piVar3,(int)&PTR_TWinControl_vmt_000_0042dac8), (char)uVar5 != '\0'
           && (cVar1 = FUN_00436368((int)piVar3,extraout_EDX,extraout_ECX,param_4), cVar1 != '\0')))
          ))) {
        return 1;
      }
      iVar6 = iVar6 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return 0;
}


