
/* ==== FUN_005ba3e0 @ 005ba3e0 ==== 
 * signature: uint * __cdecl FUN_005ba3e0(uint * param_1)
 * body: 005ba3e0-005ba47d
 */

uint * __cdecl FUN_005ba3e0(uint *param_1)

{
  char cVar1;
  size_t _Size;
  int iVar2;
  uint *puVar3;
  LPWSTR local_8;
  
  local_8 = (LPWSTR)0x0;
  if (DAT_007a8a94 == 0) {
    cVar1 = (char)*param_1;
    puVar3 = param_1;
    while (cVar1 != '\0') {
      cVar1 = (char)*puVar3;
      if (('`' < cVar1) && (cVar1 < '{')) {
        *(char *)puVar3 = cVar1 + -0x20;
      }
      puVar3 = (uint *)((int)puVar3 + 1);
      cVar1 = *(char *)puVar3;
    }
  }
  else {
    _Size = FUN_005abda5(DAT_007a8a94,0x200,(char *)param_1,-1,(LPWSTR)0x0,0,0,1);
    if (((_Size != 0) && (local_8 = _malloc(_Size), local_8 != (LPWSTR)0x0)) &&
       (iVar2 = FUN_005abda5(DAT_007a8a94,0x200,(char *)param_1,-1,local_8,_Size,0,1), iVar2 != 0))
    {
      FUN_005aeb30(param_1,(uint *)local_8);
    }
    FUN_005a95cc(local_8);
  }
  return param_1;
}


