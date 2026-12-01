
/* ==== FUN_00483fd9 @ 00483fd9 ==== 
 * signature: undefined4 __register FUN_00483fd9(void)
 * body: 00483fd9-0048400d
 */

undefined4 FUN_00483fd9(void)

{
  DWORD DVar1;
  undefined2 uVar2;
  
  DVar1 = GetLastError();
  uVar2 = (undefined2)(DVar1 - 4 >> 0x10);
  if (1 < DVar1 - 2) {
    if (DVar1 == 0xe) {
      return 0x2501;
    }
    uVar2 = 0;
    if (DVar1 != 0x7e) {
      uVar2 = 0;
      if (DVar1 - 0xa1 != 0) {
        return CONCAT22((short)(DVar1 - 0xa1 >> 0x10),0x2109);
      }
    }
  }
  return CONCAT22(uVar2,0x2108);
}


