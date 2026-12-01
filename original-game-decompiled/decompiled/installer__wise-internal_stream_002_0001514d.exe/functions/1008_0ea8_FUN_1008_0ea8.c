
/* ==== FUN_1008_0ea8 @ 1008:0ea8 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_0ea8(uint param_1)
 * body: 1008:0ea8-1008:0f51
 */

undefined2 __stdcall16far FUN_1008_0ea8(uint param_1)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 local_c;
  undefined2 local_a;
  
  if (DAT_1018_0170 == 0) {
    uVar1 = 0;
  }
  else {
    local_a = GETWINDOW(unaff_CS,5);
    while (local_a != 0) {
      FUN_1008_0df6(local_a,param_1,0);
      local_c = GETWINDOW(0x1030,5);
      while (local_c != 0) {
        FUN_1008_0df6(local_c,param_1,local_a);
        local_c = GETWINDOW(0x1030,2);
      }
      local_a = GETWINDOW(0x1030,2);
    }
    uVar1 = 1;
  }
  return uVar1;
}


