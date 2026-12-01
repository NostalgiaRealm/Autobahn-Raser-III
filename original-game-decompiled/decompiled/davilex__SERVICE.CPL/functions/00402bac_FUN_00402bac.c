
/* ==== FUN_00402bac @ 00402bac ==== 
 * signature: undefined4 __register FUN_00402bac(undefined4 param_1, ULONG_PTR param_2)
 * body: 00402bac-00402bc8
 */

undefined4 FUN_00402bac(undefined4 param_1,ULONG_PTR param_2)

{
  ULONG_PTR UStack_8;
  undefined4 uStack_4;
  
  uStack_4 = param_1;
  if (1 < DAT_0040d004) {
    UStack_8 = param_2;
    RaiseException(0xeedfae3,0,2,&UStack_8);
  }
  return uStack_4;
}


