
/* ==== switchD_0043cef5::caseD_0 @ 0043cefc ==== 
 * signature: undefined4 __stdcall caseD_0(void)
 * body: 0043cefc-0043cf58
 */

undefined4 switchD_0043cef5::caseD_0(void)

{
  int in_EAX;
  
  FUN_004b87c0((void *)(DAT_00774900 + in_EAX * 0x178),(&DAT_0071e95c)[DAT_0071ee2c * 3],
               (&DAT_0071e960)[DAT_0071ee2c * 3],(&DAT_0071e964)[DAT_0071ee2c * 3]);
  DAT_0071ee2c = DAT_0071ee2c + 1;
  if (DAT_0071ee28 <= DAT_0071ee2c) {
    FUN_0043cea0();
    return 0;
  }
  return 0;
}


