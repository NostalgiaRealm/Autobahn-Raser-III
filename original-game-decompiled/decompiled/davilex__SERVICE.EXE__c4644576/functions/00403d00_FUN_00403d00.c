
/* ==== FUN_00403d00 @ 00403d00 ==== 
 * signature: undefined __register FUN_00403d00(void)
 * body: 00403d00-00403d4c
 */

void FUN_00403d00(void)

{
  ulonglong uVar1;
  uint uVar2;
  PVOID pvVar3;
  char *pcVar4;
  
  pcVar4 = s_Runtime_error_at_00000000_00520034 + 0x10;
  uVar2 = DAT_00525038;
  do {
    uVar1 = (ulonglong)uVar2;
    uVar2 = uVar2 / 10;
    *pcVar4 = (char)(uVar1 % 10) + '0';
    pcVar4 = pcVar4 + -1;
  } while (uVar2 != 0);
  pvVar3 = FUN_00406054(DAT_00525040);
  uVar2 = (int)DAT_00525040 - (int)pvVar3;
  pcVar4 = s_Runtime_error_at_00000000_00520034 + 0x1c;
  do {
    *pcVar4 = s_0123456789ABCDEF_0052005c[uVar2 & 0xf];
    pcVar4 = pcVar4 + -1;
    uVar2 = uVar2 >> 4;
  } while (uVar2 != 0);
  return;
}


