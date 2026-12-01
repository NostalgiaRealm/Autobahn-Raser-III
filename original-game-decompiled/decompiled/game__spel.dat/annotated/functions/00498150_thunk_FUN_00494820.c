
/* ==== thunk_FUN_00494820 @ 00498150 ==== 
 * signature: undefined __fastcall thunk_FUN_00494820(undefined4 * param_1)
 * body: 00498150-00498154
 * thunk to: FUN_00494820
 */

void __fastcall thunk_FUN_00494820(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_005ca0bc;
  iVar2 = param_1[3];
  if (iVar2 != 0) {
    cVar1 = *(char *)(iVar2 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079((char *)(iVar2 + -1));
    }
    else {
      *(char *)(iVar2 + -1) = cVar1 + -1;
    }
  }
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}


