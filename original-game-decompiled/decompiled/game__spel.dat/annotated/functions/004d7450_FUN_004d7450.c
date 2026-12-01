
/* ==== FUN_004d7450 @ 004d7450 ==== 
 * signature: undefined __fastcall FUN_004d7450(int * param_1)
 * body: 004d7450-004d74c2
 */

void __fastcall FUN_004d7450(int *param_1)

{
  int iVar1;
  
  if (param_1[3] == 1) {
    FUN_004d9360((byte *)s_T_ARRAY___deleting___16_16s___16_00604b14);
    iVar1 = *param_1;
    if (iVar1 != 0) {
      FUN_005a7d05(iVar1,0x1d8,*(int *)(iVar1 + -4),FUN_004d6b60);
      FUN_00599079((LPVOID)(iVar1 + -4));
    }
  }
  if (param_1[3] != 0) {
    FUN_00599079((LPVOID)param_1[4]);
    param_1[3] = 0;
  }
  FUN_004d9360((byte *)s___done_deleting_T_ARRAY_00604af8);
  return;
}


