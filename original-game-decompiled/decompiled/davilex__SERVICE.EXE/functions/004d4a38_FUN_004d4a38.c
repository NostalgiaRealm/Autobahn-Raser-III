
/* ==== FUN_004d4a38 @ 004d4a38 ==== 
 * signature: int __register FUN_004d4a38(int * param_1)
 * body: 004d4a38-004d4a87
 */

int FUN_004d4a38(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar1 = FUN_00445828(param_1);
  if (piVar1 != (int *)0x0) {
    uVar2 = FUN_00403398(piVar1,(int)&PTR_TWinControl_vmt_000_00443ebc);
    if (((char)uVar2 == '\0') || (*(char *)((int)piVar1 + 0x20f) == '\x01')) {
      if (*(int *)(*(int *)PTR_DAT_0050a880 + 0x30) != 0) {
        iVar3 = *(int *)(*(int *)(*(int *)PTR_DAT_0050a880 + 0x30) + 0x228);
      }
    }
    else {
      iVar3 = piVar1[0x8a];
    }
  }
  return iVar3;
}


