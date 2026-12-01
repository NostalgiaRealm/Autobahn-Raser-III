
/* ==== CTL3DSUBCLASSCTL @ 1008:0aea ==== 
 * signature: bool __stdcall16far CTL3DSUBCLASSCTL(int param_1)
 * body: 1008:0aea-1008:0b2c
 */

bool __stdcall16far CTL3DSUBCLASSCTL(int param_1)

{
  bool bVar1;
  
  if (DAT_1018_0170 == 0) {
    bVar1 = false;
  }
  else {
    bVar1 = FUN_1008_1d98(param_1,0xffff,0,0);
  }
  return bVar1;
}


