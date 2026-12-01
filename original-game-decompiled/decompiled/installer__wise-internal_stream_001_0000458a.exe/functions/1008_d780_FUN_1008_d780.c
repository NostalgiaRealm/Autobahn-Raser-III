
/* ==== FUN_1008_d780 @ 1008:d780 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_d780(undefined2 param_1)
 * body: 1008:d780-1008:d816
 */

undefined2 __cdecl16far FUN_1008_d780(undefined2 param_1)

{
  bool bVar1;
  undefined1 extraout_AH;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar2;
  undefined2 local_3c [8];
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  byte local_1c;
  undefined2 local_18;
  undefined2 local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  local_8 = 0;
  local_a = 0;
  uVar2 = 0;
  local_6 = GLOBALDOSALLOC(unaff_CS,0x1a);
  if (local_6 == 0) {
    return 0;
  }
  FUN_1000_059c((undefined2 *)CONCAT22(unaff_SS,local_3c),0,0x32);
  local_20 = 0x440d;
  local_1e = 0;
  local_2c = param_1;
  local_2a = 0;
  local_24 = 0x866;
  local_22 = 0;
  local_18 = local_6._2_2_;
  bVar1 = FUN_1010_5edc();
  if ((CONCAT11(extraout_AH,bVar1) != 0) && ((local_1c & 1) == 0)) {
    local_a = *(undefined2 *)0x2;
    local_8 = *(undefined2 *)0x4;
  }
  GLOBALDOSFREE(0x1010,(undefined2)local_6,uVar2);
  return local_a;
}


