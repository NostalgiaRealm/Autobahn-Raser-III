
/* ==== FUN_00513c03 @ 00513c03 ==== 
 * signature: undefined1 * __stdcall FUN_00513c03(void)
 * body: 00513c03-00513c39
 */

undefined1 * FUN_00513c03(void)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  undefined1 uStack00000018;
  
  *_uStack00000018 = uStack00000018;
  FUN_00402930(_uStack00000018,'\0');
  uVar2 = 0xffffffff;
  pcVar3 = &DAT_006105b0;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(_uStack00000018,(undefined4 *)&DAT_006105b0,~uVar2 - 1);
  return _uStack00000018;
}


