
/* ==== FUN_0043d8e0 @ 0043d8e0 ==== 
 * signature: undefined __stdcall FUN_0043d8e0(void)
 * body: 0043d8e0-0043da82
 */

void FUN_0043d8e0(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if ((DAT_00756680 != 0) && (DAT_0071ee78 != 0)) {
    iVar1 = DAT_00795e80 + DAT_0071ee70 * 0xa9;
    *(undefined4 *)(iVar1 + 0x80) = DAT_0071ee50;
    *(undefined4 *)(iVar1 + 0x84) = DAT_0071ee54;
    *(undefined4 *)(iVar1 + 0x88) = DAT_0071ee58;
    puVar2 = (undefined4 *)(DAT_00774900 + 8 + (&DAT_0071e2c8)[DAT_0071e318] * 0x178);
    iVar1 = DAT_00795e80 + DAT_0071ee70 * 0xa9;
    *(undefined4 *)(iVar1 + 0x50) = *puVar2;
    *(undefined4 *)(iVar1 + 0x54) = puVar2[1];
    *(undefined4 *)(iVar1 + 0x58) = puVar2[2];
    puVar2 = &DAT_007962e8;
    puVar3 = (undefined4 *)(DAT_00795e80 + DAT_0071ee70 * 0xa9 + 0x10);
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    *(undefined4 *)(DAT_00795e80 + DAT_0071ee70 + DAT_0071ee70 * 0xa8 + 0x40) =
         *(undefined4 *)(DAT_00795e80 + DAT_0071ee70 + 0x50 + DAT_0071ee70 * 0xa8);
    *(undefined4 *)(DAT_00795e80 + DAT_0071ee70 + DAT_0071ee70 * 0xa8 + 0x44) =
         *(undefined4 *)(DAT_00795e80 + DAT_0071ee70 + 0x54 + DAT_0071ee70 * 0xa8);
    *(undefined4 *)(DAT_00795e80 + DAT_0071ee70 + DAT_0071ee70 * 0xa8 + 0x48) =
         *(undefined4 *)(DAT_00795e80 + DAT_0071ee70 + 0x58 + DAT_0071ee70 * 0xa8);
    iVar1 = DAT_00795e80 + DAT_0071ee70 * 0xa9;
    FUN_004be3c0((float *)(iVar1 + 0x10),*(float *)(iVar1 + 0x80),*(float *)(iVar1 + 0x84),
                 *(float *)(iVar1 + 0x88));
    FUN_004c12a0(DAT_00795e80 + DAT_0071ee70 * 0xa9);
  }
  return;
}


