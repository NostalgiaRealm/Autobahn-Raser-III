
/* ==== CTL3DSUBCLASSDLG @ 1008:0d84 ==== 
 * signature: undefined2 __stdcall16far CTL3DSUBCLASSDLG(uint param_1)
 * body: 1008:0d84-1008:0df5
 */

undefined2 __stdcall16far CTL3DSUBCLASSDLG(uint param_1)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 local_a;
  
  if (DAT_1018_0170 == 0) {
    uVar1 = 0;
  }
  else {
    local_a = GETWINDOW(unaff_CS,5);
    while (local_a != 0) {
      FUN_1008_1d98(local_a,param_1,0,0);
      local_a = GETWINDOW(0x1030,2);
    }
    uVar1 = 1;
  }
  return uVar1;
}


