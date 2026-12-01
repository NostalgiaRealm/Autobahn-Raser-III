
/* ==== FUN_00439c88 @ 00439c88 ==== 
 * signature: int * __register FUN_00439c88(int * param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 00439c88-00439d1b
 */

int * FUN_00439c88(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  POINT pt;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  BOOL BVar4;
  LONG LVar5;
  LONG LVar6;
  RECT local_1c;
  LONG local_c;
  LONG local_8;
  
  iVar1 = FUN_004343b8(*(int *)(*(int *)(param_4 + -8) + 0x14));
  iVar1 = iVar1 + -1;
  if (-1 < iVar1) {
    do {
      piVar2 = (int *)FUN_0043437c(*(int *)(*(int *)(param_4 + -8) + 0x14),iVar1);
      if ((*(char *)((int)piVar2 + 0x47) != '\0') &&
         ((uVar3 = FUN_00403398(piVar2,(int)&PTR_TWinControl_vmt_000_0042dac8), (char)uVar3 == '\0'
          || ((char)piVar2[0x5b] != '\0')))) {
        FUN_00411210(*param_1 - piVar2[0xc],param_1[1] - piVar2[0xd],&local_c);
        LVar5 = local_c;
        LVar6 = local_8;
        (**(code **)(*piVar2 + 0x44))(piVar2,&local_1c);
        pt.y = LVar6;
        pt.x = LVar5;
        BVar4 = PtInRect(&local_1c,pt);
        if (BVar4 != 0) {
          return piVar2;
        }
      }
      iVar1 = iVar1 + -1;
    } while (iVar1 != -1);
  }
  return (int *)0x0;
}


