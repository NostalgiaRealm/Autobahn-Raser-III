
/* ==== FUN_0049dcec @ 0049dcec ==== 
 * signature: undefined __register FUN_0049dcec(int param_1)
 * body: 0049dcec-0049dd37
 */

void FUN_0049dcec(int param_1)

{
  BOOL BVar1;
  HFONT pHVar2;
  undefined4 local_158 [55];
  LOGFONTA local_7c [2];
  
  if (*(char *)(param_1 + 0x1fa) != '\0') {
    local_158[0] = 0x154;
    BVar1 = SystemParametersInfoA(0x29,0,local_158,0);
    if (BVar1 != 0) {
      pHVar2 = CreateFontIndirectA(local_7c);
      FUN_0041b888(*(int **)(param_1 + 0x58),pHVar2);
    }
  }
  return;
}


