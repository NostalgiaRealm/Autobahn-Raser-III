
/* ==== FUN_0044c0b8 @ 0044c0b8 ==== 
 * signature: undefined __register FUN_0044c0b8(int param_1)
 * body: 0044c0b8-0044c0f9
 */

void FUN_0044c0b8(int param_1)

{
  BOOL BVar1;
  HFONT pHVar2;
  HGDIOBJ pvVar3;
  LOGFONTA local_40;
  
  BVar1 = SystemParametersInfoA(0x1f,0x3c,&local_40,0);
  if (BVar1 == 0) {
    pvVar3 = GetStockObject(0xd);
    FUN_0041b888(*(int **)(param_1 + 0x74),pvVar3);
  }
  else {
    pHVar2 = CreateFontIndirectA(&local_40);
    FUN_0041b888(*(int **)(param_1 + 0x74),pHVar2);
  }
  return;
}


