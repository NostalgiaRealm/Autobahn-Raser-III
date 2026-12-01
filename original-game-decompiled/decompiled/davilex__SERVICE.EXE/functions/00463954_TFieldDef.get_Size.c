
/* ==== TFieldDef.get_Size @ 00463954 ==== 
 * signature: uint __register TFieldDef.get_Size(int param_1)
 * body: 00463954-00463978
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

uint TFieldDef_get_Size(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = FUN_00463a04(param_1);
  if (((char)uVar1 != '\0') && (*(short *)(param_1 + 0x1c) == 0)) {
    uVar2 = FUN_00412bc8(*(int *)(param_1 + 0x10));
    return uVar2;
  }
  return CONCAT22((short)((uint)uVar1 >> 0x10),*(undefined2 *)(param_1 + 0x1c));
}


