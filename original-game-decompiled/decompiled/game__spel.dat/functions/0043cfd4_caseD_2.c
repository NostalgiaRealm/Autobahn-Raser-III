
/* ==== switchD_0043cef5::caseD_2 @ 0043cfd4 ==== 
 * signature: undefined4 __stdcall caseD_2(void)
 * body: 0043cfd4-0043d024
 */

undefined4 switchD_0043cef5::caseD_2(void)

{
  int in_EAX;
  
  FUN_004b87c0((void *)(DAT_00774900 + in_EAX * 0x178),(&DAT_0071e95c)[DAT_0071ee2c * 3],
               (&DAT_0071e960)[DAT_0071ee2c * 3],(&DAT_0071e964)[DAT_0071ee2c * 3]);
  DAT_0071ee2c = DAT_0071ee2c + -2;
  if (DAT_0071ee2c < 0) {
    return 1;
  }
  return 0;
}


