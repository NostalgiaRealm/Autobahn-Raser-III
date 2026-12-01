
/* ==== FUN_00513958 @ 00513958 ==== 
 * signature: undefined1 * __stdcall FUN_00513958(void)
 * body: 00513958-0051398e
 */

undefined1 * FUN_00513958(void)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  undefined1 uStack00000018;
  
  *_uStack00000018 = uStack00000018;
  FUN_00402930(_uStack00000018,'\0');
  uVar2 = 0xffffffff;
  pcVar3 = &DAT_00610604;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(_uStack00000018,(undefined4 *)&DAT_00610604,~uVar2 - 1);
  return _uStack00000018;
}


