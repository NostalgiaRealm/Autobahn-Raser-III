
/* ==== FUN_0041c182 @ 0041c182 ==== 
 * signature: undefined __fastcall FUN_0041c182(int param_1)
 * body: 0041c182-0041c183
 */

void __fastcall FUN_0041c182(int param_1)

{
  int iVar1;
  uint *puVar2;
  
  iVar1 = param_1 + 1;
  iVar1 = CONCAT22((short)((uint)iVar1 >> 0x10),
                   CONCAT11((char)((uint)iVar1 >> 8) + (char)iVar1,(char)iVar1));
  puVar2 = (uint *)(iVar1 + 1);
  cRambfee0041 = cRambfee0041 + (char)puVar2;
  *(byte *)puVar2 = *(byte *)puVar2;
  *(byte *)puVar2 = *(byte *)puVar2 << 6 | *(byte *)puVar2 >> 2;
  *(byte *)puVar2 = *(byte *)puVar2 << 7 | *(byte *)puVar2 >> 1;
  *(byte *)puVar2 = *(byte *)puVar2 << 4 | *(byte *)puVar2 >> 4;
  *puVar2 = *puVar2 << 4 | *puVar2 >> 0x1c;
  *puVar2 = *puVar2 << 0x10 | *puVar2 >> 0x10;
  FUN_00450d50();
  FUN_00450d80();
  *(undefined4 *)(iVar1 + 0x1d9) = 0;
  *(undefined4 *)(iVar1 + 0x1dd) = 0;
  return;
}


