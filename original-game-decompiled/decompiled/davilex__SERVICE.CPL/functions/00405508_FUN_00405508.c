
/* ==== FUN_00405508 @ 00405508 ==== 
 * signature: undefined __register FUN_00405508(undefined4 * param_1)
 * body: 00405508-0040554d
 */

void FUN_00405508(undefined4 *param_1)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + 0xc) == 1) {
    DAT_0040e4c8 = 1;
    DAT_0040d0a4 = *(undefined4 *)(unaff_EBP + 8);
    DAT_0040d0a8 = 0;
    DAT_0040d0ac = 0;
    DAT_0040e4d4 = DAT_0040d0a4;
    FUN_004054bc();
  }
  FUN_00403038(param_1,0x40d0a0,&PTR_FUN_0040d0b8,DAT_0040e4d8);
  return;
}


