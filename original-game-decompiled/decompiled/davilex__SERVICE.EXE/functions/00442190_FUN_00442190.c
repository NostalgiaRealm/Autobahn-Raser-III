
/* ==== FUN_00442190 @ 00442190 ==== 
 * signature: undefined __register FUN_00442190(void)
 * body: 00442190-004421d1
 */

void FUN_00442190(void)

{
  BOOL BVar1;
  undefined4 local_158 [40];
  LOGFONTA local_b8 [3];
  
  local_158[0] = 0x154;
  BVar1 = SystemParametersInfoA(0x29,0,local_158,0);
  if (BVar1 == 0) {
    GetStockObject(0xd);
  }
  else {
    CreateFontIndirectA(local_b8);
  }
  return;
}


