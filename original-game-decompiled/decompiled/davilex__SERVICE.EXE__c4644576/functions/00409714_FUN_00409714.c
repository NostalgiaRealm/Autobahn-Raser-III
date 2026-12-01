
/* ==== FUN_00409714 @ 00409714 ==== 
 * signature: undefined4 __register FUN_00409714(byte * param_1)
 * body: 00409714-0040974c
 */

undefined4 FUN_00409714(byte *param_1)

{
  undefined4 uVar1;
  int local_14;
  byte *local_10;
  undefined1 local_c;
  
  uVar1 = FUN_00402ee4(param_1,&local_14);
  if (local_14 != 0) {
    local_c = 0xb;
    local_10 = param_1;
    FUN_00409148((undefined4 *)PTR_PTR_00524358,&local_10,0);
  }
  return uVar1;
}


