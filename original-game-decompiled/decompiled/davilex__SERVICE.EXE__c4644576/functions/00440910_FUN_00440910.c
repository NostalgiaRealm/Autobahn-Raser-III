
/* ==== FUN_00440910 @ 00440910 ==== 
 * signature: uint __register FUN_00440910(void)
 * body: 00440910-0044092f
 */

uint FUN_00440910(void)

{
  uint uVar1;
  
  uVar1 = FUN_00412b2c(DAT_005257d0);
  FUN_00412ae8(DAT_005257d0,uVar1 & 0xffff,'\x01');
  return uVar1;
}


