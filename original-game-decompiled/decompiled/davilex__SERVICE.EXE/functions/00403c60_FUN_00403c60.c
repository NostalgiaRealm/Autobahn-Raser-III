
/* ==== FUN_00403c60 @ 00403c60 ==== 
 * signature: undefined __register FUN_00403c60(void)
 * body: 00403c60-00403cac
 */

void FUN_00403c60(void)

{
  ulonglong uVar1;
  uint uVar2;
  PVOID pvVar3;
  char *pcVar4;
  
  pcVar4 = s_Runtime_error_at_00000000_0050702c + 0x10;
  uVar2 = DAT_0050b038;
  do {
    uVar1 = (ulonglong)uVar2;
    uVar2 = uVar2 / 10;
    *pcVar4 = (char)(uVar1 % 10) + '0';
    pcVar4 = pcVar4 + -1;
  } while (uVar2 != 0);
  pvVar3 = FUN_00405f40(DAT_0050b040);
  uVar2 = (int)DAT_0050b040 - (int)pvVar3;
  pcVar4 = s_Runtime_error_at_00000000_0050702c + 0x1c;
  do {
    *pcVar4 = s_0123456789ABCDEF_00507054[uVar2 & 0xf];
    pcVar4 = pcVar4 + -1;
    uVar2 = uVar2 >> 4;
  } while (uVar2 != 0);
  return;
}


