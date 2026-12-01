
/* ==== FUN_00484189 @ 00484189 ==== 
 * signature: undefined4 __register FUN_00484189(void)
 * body: 00484189-004841e0
 */

/* WARNING: Removing unreachable block (ram,0x004841a7) */

undefined4 FUN_00484189(void)

{
  int iVar1;
  
  iVar1 = FUN_00483ad0();
  if (iVar1 != 0) {
    if (DAT_00522464 != 0) {
      FUN_00483fa4();
      DAT_00522464 = 0;
      DAT_00522492 = 0;
    }
    FUN_00483ab1();
  }
  return 0;
}


