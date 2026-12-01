
/* ==== FUN_00503728 @ 00503728 ==== 
 * signature: uint __register FUN_00503728(uint param_1, char param_2)
 * body: 00503728-0050374f
 */

uint FUN_00503728(uint param_1,char param_2)

{
  uint uVar1;
  char cVar2;
  
  uVar1 = (uint)(byte)(&DAT_00523edc)[param_1 & 0xff];
  cVar2 = '\b';
  if ('\b' < param_2) {
    uVar1 = (uint)CONCAT11((&DAT_00523edc)[param_1 & 0xff],(&DAT_00523edc)[param_1 >> 8 & 0xff]);
    cVar2 = '\x10';
  }
  return uVar1 >> (cVar2 - param_2 & 0x1fU);
}


