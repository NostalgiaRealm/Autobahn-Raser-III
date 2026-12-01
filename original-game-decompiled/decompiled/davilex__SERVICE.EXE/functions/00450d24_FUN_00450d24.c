
/* ==== FUN_00450d24 @ 00450d24 ==== 
 * signature: undefined __register FUN_00450d24(int * param_1)
 * body: 00450d24-00450e39
 */

void FUN_00450d24(int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if ((char)param_1[0x13] != '\0') {
    iVar3 = FUN_0041eebc(param_1[0x46]);
    if (0 < iVar3) {
      iVar3 = FUN_0041eed4(param_1[0x46]);
      if (0 < iVar3) {
        uVar4 = FUN_0041eebc(param_1[0x46]);
        uVar5 = FUN_0041eed4(param_1[0x46]);
        (**(code **)(*param_1 + 0x80))(param_1,param_1[0xc],param_1[0xd],uVar5,uVar4);
      }
    }
  }
  piVar1 = *(int **)(param_1[0x46] + 4);
  if (piVar1 == (int *)0x0) {
    param_1[0x10] = param_1[0x10] & 0xffffffbf;
    goto LAB_00450e27;
  }
  uVar4 = FUN_00403398(piVar1,(int)&PTR_TPersistent_vmt_000_0041a72c);
  if ((char)uVar4 == '\0') {
    uVar4 = FUN_00403398(piVar1,(int)&PTR_TPersistent_vmt_000_0041a9a8);
    if ((char)uVar4 == '\0') {
      (**(code **)(*piVar1 + 0x3c))(piVar1,*(undefined1 *)((int)param_1 + 0x127));
    }
  }
  cVar2 = (**(code **)(*piVar1 + 0x28))();
  if (cVar2 == '\0') {
    if ((char)param_1[0x49] == '\0') {
      iVar3 = (**(code **)(*piVar1 + 0x2c))();
      if (param_1[0xe] <= iVar3) {
        iVar3 = (**(code **)(*piVar1 + 0x20))();
        if (param_1[0xf] <= iVar3) goto LAB_00450de0;
      }
      goto LAB_00450ded;
    }
LAB_00450de0:
    param_1[0x10] = param_1[0x10] | 0x40;
  }
  else {
LAB_00450ded:
    param_1[0x10] = param_1[0x10] & 0xffffffbf;
  }
  uVar4 = FUN_00450ac8(param_1);
  if (((char)uVar4 != '\0') && ((char)param_1[0x4a] != '\0')) {
    (**(code **)(*param_1 + 0x84))();
  }
LAB_00450e27:
  if ((char)param_1[0x4a] == '\0') {
    (**(code **)(*param_1 + 0x78))();
  }
  return;
}


