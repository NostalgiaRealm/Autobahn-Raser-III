
/* ==== FUN_0044f380 @ 0044f380 ==== 
 * signature: bool __register FUN_0044f380(void)
 * body: 0044f380-0044f3ad
 */

bool FUN_0044f380(void)

{
  BOOL BVar1;
  undefined4 local_8;
  int local_4;
  
  local_8 = 8;
  BVar1 = SystemParametersInfoA(0x48,8,&local_8,0);
  if (BVar1 != 0) {
    return local_4 != 0;
  }
  return false;
}


