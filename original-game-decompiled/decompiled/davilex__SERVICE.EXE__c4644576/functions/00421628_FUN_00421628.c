
/* ==== FUN_00421628 @ 00421628 ==== 
 * signature: uint __register FUN_00421628(int * param_1)
 * body: 00421628-0042166c
 */

uint FUN_00421628(int *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  
  if (param_1[0xb] == 0x20000000) {
    uVar1 = FUN_004215f8((int)param_1);
    if ((char)uVar1 == '\0') {
      iVar3 = (**(code **)(*param_1 + 0x20))();
      piVar4 = (int *)FUN_00421544(param_1);
      uVar2 = FUN_0041d088(piVar4,0,iVar3 + -1);
    }
    else {
      uVar2 = 0xffffff;
    }
  }
  else {
    uVar2 = FUN_0041b884(param_1[0xb]);
  }
  return uVar2 | 0x2000000;
}


