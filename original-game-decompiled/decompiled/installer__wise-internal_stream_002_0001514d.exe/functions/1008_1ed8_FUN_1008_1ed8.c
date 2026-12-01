
/* ==== FUN_1008_1ed8 @ 1008:1ed8 ==== 
 * signature: undefined __cdecl16near FUN_1008_1ed8(undefined2 param_1, undefined4 param_2)
 * body: 1008:1ed8-1008:2032
 */

/* WARNING: Removing unreachable block (ram,0x10081f14) */
/* WARNING: Removing unreachable block (ram,0x1008200b) */

void __cdecl16near FUN_1008_1ed8(undefined2 param_1,long param_2)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_14;
  int local_12;
  int local_10;
  int local_e;
  undefined2 local_c;
  uint local_a;
  ulong local_8;
  
  GETWINDOWRECT(unaff_CS,&local_14,unaff_SS);
  local_8 = GETWINDOWLONG(0x1030,0xfff0);
  if ((local_8 & 0x10000000) != 0) {
    if (param_2 != 0) {
      local_a = *(uint *)((int)param_2 + 0xc);
      if (((((local_a & 0x80) == 0) && ((local_a & 0x40) == 0)) && ((local_a & 2) != 0)) &&
         ((local_a & 1) != 0)) {
        return;
      }
      if ((((local_a & 3) == 2) && (*(int *)((int)param_2 + 8) == local_10 - local_14)) &&
         (*(int *)((int)param_2 + 10) <= local_e - local_12)) {
        local_12 = local_12 + *(int *)((int)param_2 + 10) + 1;
      }
    }
    INFLATERECT(0x1030,1,1,&local_14);
    local_c = GETPARENT(0x1030,param_1);
    SCREENTOCLIENT(0x1030,&local_14,unaff_SS);
    SCREENTOCLIENT(0x1030,&local_10,unaff_SS);
    if ((local_8 & 0x200000) != 0) {
      local_10 = local_10 + 1;
    }
    INVALIDATERECT(0x1030,0,&local_14,unaff_SS,local_c);
  }
  return;
}


