
/* ==== FUN_004accbd @ 004accbd ==== 
 * signature: undefined __stdcall FUN_004accbd(int param_1)
 * body: 004accbd-004acd3a
 */

void FUN_004accbd(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_00795e80 + param_1 * 0xa9;
  if (*(int *)(iVar1 + 0xa5) == 0) {
    if (*(char *)(iVar1 + 0x90) != '\0') {
      FUN_004c12a0(iVar1);
    }
  }
  else {
    (&DAT_007708d8)[DAT_00770bf8] = param_1;
    DAT_00770bf8 = DAT_00770bf8 + 1;
    if (199 < DAT_00770bf8) {
      FUN_004d9360((byte *)s__s___d__num_alphaobjects_>_max___00604f60);
      DAT_00770bf8 = 199;
      return;
    }
  }
  return;
}


