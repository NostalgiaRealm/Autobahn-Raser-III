
/* ==== FUN_0046ef84 @ 0046ef84 ==== 
 * signature: int * __register FUN_0046ef84(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0046ef84-0046efbe
 */

int * FUN_0046ef84(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  
  if (DAT_00507ed4 == (int *)0x0) {
    DAT_00507ed4 = FUN_0046ed58((int *)&DAT_0046ed48,'\x01',param_3);
    FUN_0046e310(&PTR_TObjectList_vmt_000_0046e134,0x46ef6c,extraout_ECX);
  }
  return DAT_00507ed4;
}


