
/* ==== FUN_004e9ed0 @ 004e9ed0 ==== 
 * signature: undefined4 __stdcall FUN_004e9ed0(void)
 * body: 004e9ed0-004e9ef5
 */

undefined4 FUN_004e9ed0(void)

{
  if (DAT_0079bda4 != 0) {
    mixerGetControlDetailsA(DAT_0079bda0,(LPMIXERCONTROLDETAILS)&DAT_0079bc30,0);
    return DAT_0079bc28;
  }
  return 0xffffffff;
}


