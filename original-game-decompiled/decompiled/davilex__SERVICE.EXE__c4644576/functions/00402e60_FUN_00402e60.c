
/* ==== FUN_00402e60 @ 00402e60 ==== 
 * signature: undefined4 __register FUN_00402e60(uint param_1)
 * body: 00402e60-00402e75
 */

undefined4 FUN_00402e60(uint param_1)

{
  DAT_00525044 = DAT_00525044 * 0x8088405 + 1;
  return (int)((ulonglong)param_1 * (ulonglong)DAT_00525044 >> 0x20);
}


