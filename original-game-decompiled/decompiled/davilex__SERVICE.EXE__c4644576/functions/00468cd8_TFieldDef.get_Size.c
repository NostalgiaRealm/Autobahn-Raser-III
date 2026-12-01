
/* ==== TFieldDef.get_Size @ 00468cd8 ==== 
 * signature: undefined4 __register TFieldDef.get_Size(int param_1)
 * body: 00468cd8-00468cfa
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

undefined4 TFieldDef_get_Size(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00468d80(param_1);
  if (((char)uVar1 != '\0') && (*(int *)(param_1 + 0x1c) == 0)) {
    uVar1 = FUN_00413138(*(int *)(param_1 + 0x10));
    return uVar1;
  }
  return *(undefined4 *)(param_1 + 0x1c);
}


