
/* ==== FUN_1000_0e98 @ 1000:0e98 ==== 
 * signature: undefined __cdecl16near FUN_1000_0e98(undefined2 param_1)
 * body: 1000:0e98-1000:0efe
 */

void __cdecl16near FUN_1000_0e98(undefined2 param_1)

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
  local_1a = 0x1018;
  local_18 = 0x1000;
  local_16 = 0;
  local_14 = 0;
  local_12 = param_1;
  local_10 = LOADICON(unaff_CS,0x6c,0);
  uVar1 = 0;
  local_e = LOADCURSOR(0x1020,0x7f00,0);
  local_c = GETSTOCKOBJECT(0x1020,0,uVar1,param_1);
  local_8 = 0;
  local_a = 0;
  local_6 = DAT_1008_0018;
  local_4 = DAT_1008_001a;
  REGISTERCLASS(0x1020,&local_1c);
  return;
}


