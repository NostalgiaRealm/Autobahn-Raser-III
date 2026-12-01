
/* ==== FUN_1000_1ec6 @ 1000:1ec6 ==== 
 * signature: int __cdecl16near FUN_1000_1ec6(void)
 * body: 1000:1ec6-1000:1fd7
 */

int __cdecl16near FUN_1000_1ec6(void)

{
  int iVar1;
  undefined2 unaff_SS;
  int local_24e [288];
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  uint local_6;
  uint local_4;
  
  iVar1 = 0;
  do {
    local_24e[iVar1] = 8;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x90);
  for (; iVar1 < 0x100; iVar1 = iVar1 + 1) {
    local_24e[iVar1] = 9;
  }
  for (; iVar1 < 0x118; iVar1 = iVar1 + 1) {
    local_24e[iVar1] = 7;
  }
  for (; iVar1 < 0x120; iVar1 = iVar1 + 1) {
    local_24e[iVar1] = 8;
  }
  local_4 = 7;
  iVar1 = FUN_1000_1684(0x120,0x101,local_24e,unaff_SS,0x46,0x1008,0x10080084,
                        (int *)CONCAT22(unaff_SS,&local_a),(uint *)CONCAT22(unaff_SS,&local_4));
  if (iVar1 == 0) {
    iVar1 = 0;
    do {
      local_24e[iVar1] = 5;
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0x1e);
    local_6 = 5;
    iVar1 = FUN_1000_1684(0x1e,0,local_24e,unaff_SS,0xc2,0x1008,0x100800fe,
                          (int *)CONCAT22(unaff_SS,&local_e),(uint *)CONCAT22(unaff_SS,&local_6));
    if (-2 < iVar1) {
      iVar1 = FUN_1000_1acc(local_a,local_8,local_4,local_e,local_c,local_6);
      if (iVar1 == 0) {
        FUN_1000_1a92(local_a,local_8);
        FUN_1000_1a92(local_e,local_c);
        return 0;
      }
      return -1;
    }
    FUN_1000_1a92(local_a,local_8);
  }
  return iVar1;
}


