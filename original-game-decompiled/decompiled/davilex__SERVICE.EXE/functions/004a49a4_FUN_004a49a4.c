
/* ==== FUN_004a49a4 @ 004a49a4 ==== 
 * signature: undefined FUN_004a49a4(void)
 * body: 004a49a4-004a49da
 */

bool FUN_004a49a4(int param_1,char param_2,char param_3)

{
  bool bVar1;
  
  if (param_3 == '\0') {
    if (param_2 == '\x02') {
      bVar1 = *(short *)(param_1 + 0x296) != 0;
    }
    else {
      if (param_2 != '\x01') {
        return *(short *)(param_1 + 0x286) != 0;
      }
      bVar1 = *(short *)(param_1 + 0x28e) != 0;
    }
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


