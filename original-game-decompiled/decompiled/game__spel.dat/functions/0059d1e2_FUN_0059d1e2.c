
/* ==== FUN_0059d1e2 @ 0059d1e2 ==== 
 * signature: int __cdecl FUN_0059d1e2(LPSTR param_1, undefined4 * param_2, uint param_3)
 * body: 0059d1e2-0059d2c9
 */

int __cdecl FUN_0059d1e2(LPSTR param_1,undefined4 *param_2,uint param_3)

{
  LPSTR pCVar1;
  int iVar2;
  uint uVar3;
  WCHAR *pWVar4;
  LPSTR local_c;
  int local_8;
  
  pWVar4 = (WCHAR *)*param_2;
  local_8 = 0;
  pCVar1 = param_1;
  if (param_1 == (LPSTR)0x0) {
    iVar2 = FUN_0059d145((LPSTR)((int)&param_1 + 2),*pWVar4,0,(int *)0x0);
    while (0 < iVar2) {
      if (*(char *)((int)&param_1 + iVar2 + 1) == '\0') {
        return iVar2 + -1 + local_8;
      }
      local_8 = local_8 + iVar2;
      pWVar4 = pWVar4 + 1;
      iVar2 = FUN_0059d145((LPSTR)((int)&param_1 + 2),*pWVar4,0,(int *)0x0);
    }
    local_8 = -1;
  }
  else {
    for (; param_3 != 0; param_3 = param_3 - uVar3) {
      local_c = pCVar1;
      if (param_3 < DAT_00623128) {
        local_c = (LPSTR)((int)&param_1 + 2);
      }
      uVar3 = FUN_0059d145(local_c,*pWVar4,0,(int *)0x0);
      if ((int)uVar3 < 1) {
        local_8 = -1;
        break;
      }
      if (pCVar1 != local_c) {
        if (param_3 < uVar3) break;
        FUN_005ab040((undefined4 *)pCVar1,(undefined4 *)((int)&param_1 + 2),uVar3);
      }
      if (pCVar1[uVar3 - 1] == '\0') {
        *param_2 = 0;
        return (uVar3 - 1) + local_8;
      }
      local_8 = local_8 + uVar3;
      pWVar4 = pWVar4 + 1;
      pCVar1 = pCVar1 + uVar3;
    }
    *param_2 = pWVar4;
  }
  return local_8;
}


