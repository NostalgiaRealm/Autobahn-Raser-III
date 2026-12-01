
/* ==== thunk_FUN_00472fa0 @ 0044cd90 ==== 
 * signature: undefined __fastcall thunk_FUN_00472fa0(undefined4 * param_1)
 * body: 0044cd90-0044cd94
 * thunk to: FUN_00472fa0
 */

void __fastcall thunk_FUN_00472fa0(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_005c9ae4;
  iVar2 = param_1[2];
  if (iVar2 != 0) {
    cVar1 = *(char *)(iVar2 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079((char *)(iVar2 + -1));
    }
    else {
      *(char *)(iVar2 + -1) = cVar1 + -1;
    }
  }
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}


