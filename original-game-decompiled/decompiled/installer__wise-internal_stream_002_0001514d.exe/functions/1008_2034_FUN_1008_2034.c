
/* ==== FUN_1008_2034 @ 1008:2034 ==== 
 * signature: undefined __cdecl16near FUN_1008_2034(undefined2 param_1)
 * body: 1008:2034-1008:20d4
 */

/* WARNING: Removing unreachable block (ram,0x100820b1) */

void __cdecl16near FUN_1008_2034(undefined2 param_1)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar1;
  undefined1 local_12 [4];
  int local_e [2];
  undefined2 local_a;
  ulong local_8;
  
  local_8 = GETWINDOWLONG(unaff_CS,0xfff0);
  GETWINDOWRECT(0x1030,local_12,unaff_SS);
  INFLATERECT(0x1030,1,1,local_12);
  local_a = GETPARENT(0x1030,param_1);
  SCREENTOCLIENT(0x1030,local_12,unaff_SS);
  uVar1 = local_a;
  SCREENTOCLIENT(0x1030,local_e,unaff_SS);
  if ((local_8 & 0x200000) != 0) {
    local_e[0] = local_e[0] + 1;
  }
  VALIDATERECT(0x1030,local_12,unaff_SS,local_a,uVar1);
  return;
}


