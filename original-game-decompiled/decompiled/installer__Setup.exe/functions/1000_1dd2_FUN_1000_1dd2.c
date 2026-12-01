
/* ==== FUN_1000_1dd2 @ 1000:1dd2 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_1dd2(void)
 * body: 1000:1dd2-1000:1ec4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16near FUN_1000_1dd2(void)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  undefined2 unaff_SS;
  uint local_8;
  undefined2 local_6;
  uint local_4;
  
  iVar2 = DAT_1008_041a;
  local_8 = DAT_1008_042c;
  local_6 = DAT_1008_042e;
  local_4 = DAT_1008_0414;
  FUN_1000_23ea(DAT_1008_0414 & 7,&local_8,unaff_SS,(int *)CONCAT22(unaff_SS,&local_4));
  FUN_1000_2398(0x10,(uint *)CONCAT22(unaff_SS,&local_8),&local_4,unaff_SS);
  uVar3 = local_8;
  FUN_1000_23ea(0x10,&local_8,unaff_SS,(int *)CONCAT22(unaff_SS,&local_4));
  FUN_1000_2398(0x10,(uint *)CONCAT22(unaff_SS,&local_8),&local_4,unaff_SS);
  if (~local_8 == uVar3) {
    FUN_1000_23ea(0x10,&local_8,unaff_SS,(int *)CONCAT22(unaff_SS,&local_4));
    for (; uVar3 != 0; uVar3 = uVar3 - 1) {
      if (DAT_1008_03a0 != 0) goto LAB_1000_1e45;
      FUN_1000_2398(8,(uint *)CONCAT22(unaff_SS,&local_8),&local_4,unaff_SS);
      *(undefined1 *)((int)_DAT_1008_0374 + iVar2) = (undefined1)local_8;
      iVar2 = iVar2 + 1;
      if (iVar2 == -0x8000) {
        DAT_1008_041a = iVar2;
        FUN_1000_2406();
        iVar2 = 0;
      }
      FUN_1000_23ea(8,&local_8,unaff_SS,(int *)CONCAT22(unaff_SS,&local_4));
    }
    DAT_1008_042c = local_8;
    DAT_1008_042e = local_6;
    DAT_1008_0414 = local_4;
    uVar1 = 0;
    DAT_1008_041a = iVar2;
  }
  else {
LAB_1000_1e45:
    uVar1 = 0xffff;
  }
  return uVar1;
}


