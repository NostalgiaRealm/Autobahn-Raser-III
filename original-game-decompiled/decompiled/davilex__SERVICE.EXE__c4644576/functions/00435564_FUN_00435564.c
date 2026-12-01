
/* ==== FUN_00435564 @ 00435564 ==== 
 * signature: undefined __register FUN_00435564(int * param_1, int * param_2)
 * body: 00435564-004355de
 */

void FUN_00435564(int *param_1,int *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  
  FUN_00433580((int)param_1,0xb036,param_2,0);
  uVar2 = FUN_00403334(param_2,(int)&PTR_TWinControl_vmt_000_0042ea84);
  if ((char)uVar2 == '\0') {
    bVar1 = FUN_004389b0((int)param_1);
    if (bVar1) {
      FUN_004329d8((int)param_2,*(char *)((int)param_2 + 0x47),'\0');
    }
  }
  else {
    FUN_004353dc(param_2,'\x01');
    FUN_00435c1c(param_2);
  }
  FUN_00435448((int)param_1,param_2);
  FUN_00433580((int)param_1,0xb02c,param_2,0);
  FUN_004351ac(param_1);
  return;
}


