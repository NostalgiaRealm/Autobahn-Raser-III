
/* ==== FUN_004b71cc @ 004b71cc ==== 
 * signature: undefined FUN_004b71cc(void)
 * body: 004b71cc-004b7215
 */

void FUN_004b71cc(int param_1,int *param_2)

{
  undefined1 auStack_80 [26];
  undefined1 auStack_66 [90];
  int *piStack_c;
  int iStack_8;
  
  piStack_c = param_2;
  iStack_8 = param_1;
  if (*(char *)(*(int *)(param_1 + 4) + 0x2ee) == '\0') {
    FUN_004b689c(param_1,auStack_80);
    FUN_00404120(piStack_c,auStack_66,0x20);
  }
  else {
    FUN_004a7070(*(int *)(param_1 + 0xc),param_2);
  }
  return;
}


