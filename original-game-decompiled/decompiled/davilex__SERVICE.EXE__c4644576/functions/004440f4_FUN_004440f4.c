
/* ==== FUN_004440f4 @ 004440f4 ==== 
 * signature: undefined4 __register FUN_004440f4(int * param_1)
 * body: 004440f4-00444167
 */

undefined4 FUN_004440f4(int *param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  piVar2 = (int *)FUN_00444038((int)param_1);
  if (piVar2 == (int *)0x0) {
    if ((*(byte *)(param_1 + 8) & 0x10) == 0) {
      uVar3 = FUN_00403334(param_1,(int)&PTR_TPersistent_vmt_000_00440178);
      if ((char)uVar3 != '\0') {
        FUN_0044319c(param_1[10]);
      }
    }
  }
  else {
    if ((*(byte *)(piVar2 + 8) & 0x10) == 0) {
      FUN_0044319c((int)piVar2);
    }
    (**(code **)(*piVar2 + 0x40))();
    uVar4 = FUN_004437e0((int)piVar2,'\0');
    cVar1 = FUN_00443cb0((int)piVar2,'\0');
    if ((char)uVar4 != '\0' || cVar1 != '\0') {
      FUN_00441290(piVar2);
    }
    uVar4 = CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  return uVar4;
}


