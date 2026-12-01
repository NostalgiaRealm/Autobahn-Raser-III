
/* ==== FUN_004b7520 @ 004b7520 ==== 
 * signature: undefined FUN_004b7520(void)
 * body: 004b7520-004b7561
 */

uint FUN_004b7520(int param_1)

{
  undefined1 auStack_80 [96];
  uint uStack_20;
  uint uStack_c;
  int iStack_8;
  
  if (*(char *)(*(int *)(param_1 + 4) + 0x2ee) == '\0') {
    iStack_8 = param_1;
    FUN_004b689c(param_1,auStack_80);
    uStack_c = uStack_20;
    if ((int)uStack_20 < 0) {
      uStack_c = thunk_FUN_00402868(uStack_20);
    }
  }
  else {
    uStack_c = 0x1fffffff;
  }
  return uStack_c;
}


