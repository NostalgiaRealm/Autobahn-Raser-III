
/* ==== FUN_0051377d @ 0051377d ==== 
 * signature: undefined1 * __stdcall FUN_0051377d(void)
 * body: 0051377d-005137b3
 */

undefined1 * FUN_0051377d(void)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  undefined1 uStack00000018;
  
  *_uStack00000018 = uStack00000018;
  FUN_00402930(_uStack00000018,'\0');
  uVar2 = 0xffffffff;
  pcVar3 = s_CAST_D_>I_00610650;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(_uStack00000018,(undefined4 *)s_CAST_D_>I_00610650,~uVar2 - 1);
  return _uStack00000018;
}


