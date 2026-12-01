
/* ==== FUN_00434300 @ 00434300 ==== 
 * signature: undefined __register FUN_00434300(int * param_1, int * param_2)
 * body: 00434300-0043437a
 */

void FUN_00434300(int *param_1,int *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  
  FUN_0043250c((int)param_1,0xb036,param_2,0);
  uVar2 = FUN_00403398(param_2,(int)&PTR_TWinControl_vmt_000_0042dac8);
  if ((char)uVar2 == '\0') {
    bVar1 = FUN_00437694((int)param_1);
    if (bVar1) {
      FUN_0043191c((int)param_2,*(char *)((int)param_2 + 0x47),'\0');
    }
  }
  else {
    FUN_00434178(param_2,'\x01');
    FUN_00434964(param_2);
  }
  FUN_004341e4((int)param_1,param_2);
  FUN_0043250c((int)param_1,0xb02c,param_2,0);
  FUN_00433f48(param_1);
  return;
}


