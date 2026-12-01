
/* ==== FUN_004dd170 @ 004dd170 ==== 
 * signature: undefined4 __cdecl FUN_004dd170(uint param_1, uint param_2)
 * body: 004dd170-004dd1f1
 */

undefined4 __cdecl FUN_004dd170(uint param_1,uint param_2)

{
  SHORT SVar1;
  int iVar2;
  
  if ((-1 < (int)param_2) && ((int)param_2 < 4)) {
    if ((param_2 & 2) != 0) {
      iVar2 = FUN_004ebd40(param_1);
      if (iVar2 != 0) {
        return 0xffffffff;
      }
    }
    if ((param_2 & 1) != 0) {
      if ((param_1 & 0x100) == 0) {
        SVar1 = GetAsyncKeyState(0x10);
        if (-1 < SVar1) {
          SVar1 = GetAsyncKeyState(param_1);
          if (SVar1 < 0) {
            return 0xffffffff;
          }
        }
      }
      else {
        SVar1 = GetAsyncKeyState(0x10);
        if (SVar1 < 0) {
          SVar1 = GetAsyncKeyState(param_1);
          if (SVar1 < 0) {
            return 0xffffffff;
          }
        }
      }
    }
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__keyispressed__illegal_device_re_0060aa50);
}


