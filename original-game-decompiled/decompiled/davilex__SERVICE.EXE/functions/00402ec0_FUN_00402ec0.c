
/* ==== FUN_00402ec0 @ 00402ec0 ==== 
 * signature: undefined4 __register FUN_00402ec0(uint param_1)
 * body: 00402ec0-00402ed5
 */

undefined4 FUN_00402ec0(uint param_1)

{
  DAT_0050b044 = DAT_0050b044 * 0x8088405 + 1;
  return (int)((ulonglong)param_1 * (ulonglong)DAT_0050b044 >> 0x20);
}


