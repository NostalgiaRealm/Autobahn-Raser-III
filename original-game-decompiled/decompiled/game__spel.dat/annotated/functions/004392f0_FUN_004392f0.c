
/* ==== FUN_004392f0 @ 004392f0 ==== 
 * signature: undefined __cdecl FUN_004392f0(int param_1)
 * body: 004392f0-004394a9
 */

void __cdecl FUN_004392f0(int param_1)

{
  int iVar1;
  int iVar2;
  
  DAT_005ef8e0 = param_1;
  FUN_004b8810(DAT_00774900 + DAT_0071e2c8 * 0x178);
  FUN_004b8910(DAT_00774900 + DAT_0071e2c8 * 0x178);
  iVar2 = *(int *)(DAT_005ef8e0 * 0xf0 + 0x24 + DAT_00770c00);
  iVar1 = DAT_00795e80 + iVar2 + 0x50 + iVar2 * 0xa8;
  FUN_004b8450((void *)(DAT_00774900 + DAT_0071e2c8 * 0x178),
               *(undefined4 *)(DAT_00795e80 + iVar2 + 0x50 + iVar2 * 0xa8),
               *(float *)(iVar1 + 4) + 15.0,*(undefined4 *)(iVar1 + 8));
  FUN_004b8740((void *)(DAT_00774900 + DAT_0071e2c8 * 0x178),
               *(undefined4 *)(DAT_005ef8e0 * 0xf0 + 0x24 + DAT_00770c00),0,0x41a00000,0xc3160000);
  FUN_004b8840((void *)(DAT_00774900 + DAT_0071e2c8 * 0x178),
               *(undefined4 *)(DAT_005ef8e0 * 0xf0 + 0x24 + DAT_00770c00),0,0x41200000,0);
  DAT_0071e31c = *(undefined4 *)(DAT_005ef8e0 * 0xf0 + 0x34 + DAT_00770c00);
  DAT_0071e2f0 = *(undefined4 *)(DAT_005ef8e0 * 0xf0 + 0x34 + DAT_00770c00);
  FUN_004394c0(DAT_005ef8dc);
  return;
}


