
/* ==== FUN_005139fd @ 005139fd ==== 
 * signature: undefined1 * __stdcall FUN_005139fd(void)
 * body: 005139fd-00513a33
 */

undefined1 * FUN_005139fd(void)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  undefined1 uStack00000018;
  
  *_uStack00000018 = uStack00000018;
  FUN_00402930(_uStack00000018,'\0');
  uVar2 = 0xffffffff;
  pcVar3 = &DAT_006105f0;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(_uStack00000018,(undefined4 *)&DAT_006105f0,~uVar2 - 1);
  return _uStack00000018;
}


