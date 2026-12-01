
/* ==== FUN_00450183 @ 00450183 ==== 
 * signature: undefined __stdcall FUN_00450183(void)
 * body: 00450183-00450201
 */

void FUN_00450183(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *local_18 [4];
  char *local_8;
  char *local_4;
  
  local_18[0] = s_SOFT_CAR_HIT1_005f7f10;
  local_18[1] = s_SOFT_CAR_HIT2_005f7f20;
  local_18[2] = s_MID_CAR_HIT1_005f7f30;
  local_18[3] = s_MID_CAR_HIT2_005f7f40;
  local_8 = s_HARD_CAR_HIT1_005f7f50;
  local_4 = s_HARD_CAR_HIT2_005f7f60;
  DAT_007567d4 = FUN_00450de0(s_SCHUUR_005f7f70);
  iVar2 = 0;
  do {
    iVar3 = 2;
    do {
      iVar1 = FUN_00450de0(*(char **)((int)local_18 + iVar2));
      *(int *)((int)&DAT_00756750 + iVar2) = iVar1;
      iVar2 = iVar2 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  } while (iVar2 < 0x18);
  return;
}


