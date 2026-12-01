
/* ==== FUN_004eb588 @ 004eb588 ==== 
 * signature: uint __register FUN_004eb588(uint param_1, char param_2)
 * body: 004eb588-004eb5af
 */

uint FUN_004eb588(uint param_1,char param_2)

{
  uint uVar1;
  char cVar2;
  
  uVar1 = (uint)(byte)(&DAT_0050a208)[param_1 & 0xff];
  cVar2 = '\b';
  if ('\b' < param_2) {
    uVar1 = (uint)CONCAT11((&DAT_0050a208)[param_1 & 0xff],(&DAT_0050a208)[param_1 >> 8 & 0xff]);
    cVar2 = '\x10';
  }
  return uVar1 >> (cVar2 - param_2 & 0x1fU);
}


