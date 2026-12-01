
/* ==== FUN_1000_1308 @ 1000:1308 ==== 
 * signature: undefined __cdecl16near FUN_1000_1308(int param_1, undefined2 param_2)
 * body: 1000:1308-1000:1375
 */

void __cdecl16near FUN_1000_1308(int param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined1 local_90 [136];
  char *local_8;
  undefined2 local_6;
  int local_4;
  
  uVar4 = param_2;
  GETWINDOWSDIRECTORY(unaff_CS,0x100,param_1);
  local_4 = 0;
  uVar3 = param_2;
  iVar1 = LSTRLEN(0x1020,param_1);
  local_8 = (char *)(iVar1 + param_1) + -1;
  local_6 = param_2;
  iVar2 = local_4;
  if (*local_8 != '\\') {
    local_8 = (char *)(iVar1 + param_1);
  }
  do {
    _WSPRINTF(0x1020,local_8,local_6,0x296e,0x1000,iVar2,uVar3,uVar4);
    iVar1 = OPENFILE(0x1020,0x4000,local_90,unaff_SS,param_1);
    iVar2 = iVar2 + 1;
  } while (iVar1 != -1);
  return;
}


