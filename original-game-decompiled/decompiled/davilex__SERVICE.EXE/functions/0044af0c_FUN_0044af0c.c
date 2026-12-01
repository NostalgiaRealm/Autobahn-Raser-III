
/* ==== FUN_0044af0c @ 0044af0c ==== 
 * signature: undefined __register FUN_0044af0c(int param_1)
 * body: 0044af0c-0044af79
 */

void FUN_0044af0c(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (*(char *)(param_1 + 0x16c) != '\0') {
    iVar1 = FUN_004343b8(param_1);
    if (-1 < iVar1 + -1) {
      iVar4 = 0;
      do {
        piVar2 = (int *)FUN_0043437c(param_1,iVar4);
        if (((*(byte *)((int)piVar2 + 0x41) & 0x80) != 0) && (*(char *)((int)piVar2 + 0x47) != '\0')
           ) {
          (**(code **)(*piVar2 + 0x74))();
        }
        uVar3 = FUN_00403398(piVar2,(int)&PTR_TWinControl_vmt_000_0042dac8);
        if ((char)uVar3 != '\0') {
          FUN_0044af0c((int)piVar2);
        }
        iVar4 = iVar4 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  return;
}


