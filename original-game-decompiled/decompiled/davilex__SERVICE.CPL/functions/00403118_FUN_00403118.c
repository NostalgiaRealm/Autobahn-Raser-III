
/* ==== FUN_00403118 @ 00403118 ==== 
 * signature: undefined __register FUN_00403118(void)
 * body: 00403118-00403164
 */

void FUN_00403118(void)

{
  ulonglong uVar1;
  uint uVar2;
  PVOID pvVar3;
  char *pcVar4;
  
  pcVar4 = s_Runtime_error_at_00000000_0040d024 + 0x10;
  uVar2 = DAT_0040e030;
  do {
    uVar1 = (ulonglong)uVar2;
    uVar2 = uVar2 / 10;
    *pcVar4 = (char)(uVar1 % 10) + '0';
    pcVar4 = pcVar4 + -1;
  } while (uVar2 != 0);
  pvVar3 = FUN_00404214(DAT_0040e038);
  uVar2 = (int)DAT_0040e038 - (int)pvVar3;
  pcVar4 = s_Runtime_error_at_00000000_0040d024 + 0x1c;
  do {
    *pcVar4 = (&DAT_0040d04c)[uVar2 & 0xf];
    pcVar4 = pcVar4 + -1;
    uVar2 = uVar2 >> 4;
  } while (uVar2 != 0);
  return;
}


