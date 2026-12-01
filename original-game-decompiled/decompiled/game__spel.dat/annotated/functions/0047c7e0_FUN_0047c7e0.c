
/* ==== FUN_0047c7e0 @ 0047c7e0 ==== 
 * signature: undefined __fastcall FUN_0047c7e0(undefined4 * param_1)
 * body: 0047c7e0-0047c823
 */

void __fastcall FUN_0047c7e0(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_005c9b60;
  iVar2 = param_1[0xe];
  if (iVar2 != 0) {
    cVar1 = *(char *)(iVar2 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079((char *)(iVar2 + -1));
    }
    else {
      *(char *)(iVar2 + -1) = cVar1 + -1;
    }
  }
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  return;
}


