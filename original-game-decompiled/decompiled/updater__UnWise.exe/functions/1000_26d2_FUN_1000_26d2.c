
/* ==== FUN_1000_26d2 @ 1000:26d2 ==== 
 * signature: undefined __cdecl16near FUN_1000_26d2(undefined2 param_1)
 * body: 1000:26d2-1000:2738
 */

void __cdecl16near FUN_1000_26d2(undefined2 param_1)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_1c = 0;
  local_1a = 0xb280;
  local_18 = 0x1000;
  local_16 = 0;
  local_14 = 0;
  local_12 = param_1;
  local_10 = LOADICON(unaff_CS,0x65,0);
  uVar1 = 0;
  local_e = LOADCURSOR(0x11f0,0x7f00,0);
  local_c = GETSTOCKOBJECT(0x11f0,0,uVar1,param_1);
  local_8 = 0;
  local_a = 0;
  local_6 = DAT_1008_009c;
  local_4 = DAT_1008_009e;
  REGISTERCLASS(0x11f0,&local_1c);
  return;
}


