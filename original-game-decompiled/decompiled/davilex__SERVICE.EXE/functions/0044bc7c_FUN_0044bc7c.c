
/* ==== FUN_0044bc7c @ 0044bc7c ==== 
 * signature: undefined __register FUN_0044bc7c(int param_1, int * param_2)
 * body: 0044bc7c-0044bcb3
 */

void FUN_0044bc7c(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  FUN_00411d24(*(undefined4 **)(param_1 + 0x44),param_2);
  uVar1 = FUN_00403398(param_2,(int)&PTR_TWinControl_vmt_000_00443ebc);
  if ((char)uVar1 != '\0') {
    FUN_00411d24(*(undefined4 **)(param_1 + 0x40),param_2);
    FUN_0044e490(DAT_0050b7b0);
  }
  return;
}


