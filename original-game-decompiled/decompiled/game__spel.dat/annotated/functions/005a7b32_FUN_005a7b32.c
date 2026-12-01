
/* ==== FUN_005a7b32 @ 005a7b32 ==== 
 * signature: undefined __stdcall FUN_005a7b32(void)
 * body: 005a7b32-005a7b60
 */

void FUN_005a7b32(void)

{
  DAT_007ab180 = _malloc(0x80);
  if (DAT_007ab180 == (undefined4 *)0x0) {
    __amsg_exit(0x18);
  }
  *DAT_007ab180 = 0;
  DAT_007ab17c = DAT_007ab180;
  return;
}


