
/* ==== FUN_004031a4 @ 004031a4 ==== 
 * signature: undefined __register FUN_004031a4(void)
 * body: 004031a4-004031f0
 */

void FUN_004031a4(void)

{
  ulonglong uVar1;
  uint uVar2;
  PVOID pvVar3;
  char *pcVar4;
  
  pcVar4 = s_Runtime_error_at_00000000_0041001c + 0x10;
  uVar2 = DAT_00411030;
  do {
    uVar1 = (ulonglong)uVar2;
    uVar2 = uVar2 / 10;
    *pcVar4 = (char)(uVar1 % 10) + '0';
    pcVar4 = pcVar4 + -1;
  } while (uVar2 != 0);
  pvVar3 = FUN_00404398(DAT_00411038);
  uVar2 = (int)DAT_00411038 - (int)pvVar3;
  pcVar4 = s_Runtime_error_at_00000000_0041001c + 0x1c;
  do {
    *pcVar4 = (&DAT_00410044)[uVar2 & 0xf];
    pcVar4 = pcVar4 + -1;
    uVar2 = uVar2 >> 4;
  } while (uVar2 != 0);
  return;
}


