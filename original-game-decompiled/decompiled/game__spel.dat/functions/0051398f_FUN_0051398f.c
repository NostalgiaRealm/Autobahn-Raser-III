
/* ==== FUN_0051398f @ 0051398f ==== 
 * signature: undefined1 * __stdcall FUN_0051398f(void)
 * body: 0051398f-005139c5
 */

undefined1 * FUN_0051398f(void)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  undefined1 uStack00000018;
  
  *_uStack00000018 = uStack00000018;
  FUN_00402930(_uStack00000018,'\0');
  uVar2 = 0xffffffff;
  pcVar3 = &DAT_00610600;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(_uStack00000018,(undefined4 *)&DAT_00610600,~uVar2 - 1);
  return _uStack00000018;
}


