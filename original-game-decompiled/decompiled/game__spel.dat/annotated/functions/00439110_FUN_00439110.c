
/* ==== FUN_00439110 @ 00439110 ==== 
 * signature: undefined __stdcall FUN_00439110(void)
 * body: 00439110-004392e9
 */

void FUN_00439110(void)

{
  int iVar1;
  int iVar2;
  
  DAT_0071e2c8 = FUN_004b7ce0();
  DAT_005ef8e0 = DAT_00756808;
  iVar2 = *(int *)(DAT_00756808 * 0xf0 + 0x24 + DAT_00770c00);
  iVar1 = DAT_00795e80 + iVar2 + 0x50 + iVar2 * 0xa8;
  FUN_004b8450((void *)(DAT_00774900 + DAT_0071e2c8 * 0x178),
               *(undefined4 *)(DAT_00795e80 + iVar2 + 0x50 + iVar2 * 0xa8),
               *(float *)(iVar1 + 4) + 15.0,*(undefined4 *)(iVar1 + 8));
  FUN_004b8740((void *)(DAT_00774900 + DAT_0071e2c8 * 0x178),
               *(undefined4 *)(DAT_005ef8e0 * 0xf0 + 0x24 + DAT_00770c00),0,0x41a00000,0xc3160000);
  FUN_004b8840((void *)(DAT_00774900 + DAT_0071e2c8 * 0x178),
               *(undefined4 *)(DAT_005ef8e0 * 0xf0 + 0x24 + DAT_00770c00),0,0x41200000,0);
  FUN_004b8b50((int *)(DAT_00774900 + DAT_0071e2c8 * 0x178));
  FUN_004b8500((void *)(DAT_00774900 + DAT_0071e2c8 * 0x178),DAT_0071e328,DAT_0071e32c,DAT_0071e330)
  ;
  *(undefined4 *)(DAT_00774900 + 0x80 + DAT_0071e2c8 * 0x178) = 0;
  DAT_005ef8dc = 1;
  FUN_004394c0(1);
  return;
}


