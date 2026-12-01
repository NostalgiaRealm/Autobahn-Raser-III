
/* ==== FUN_00564c00 @ 00564c00 ==== 
 * signature: uint __stdcall FUN_00564c00(byte * param_1)
 * body: 00564c00-00564c31
 */

uint FUN_00564c00(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0xffffffff;
  iVar3 = 0x18;
  do {
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar2 = uVar2 >> 8 ^ *(uint *)(&DAT_0061223c + ((bVar1 ^ uVar2) & 0xff) * 4);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return uVar2 | 0x80000000;
}


