
/* ==== FUN_0042bc4c @ 0042bc4c ==== 
 * signature: undefined FUN_0042bc4c(void)
 * body: 0042bc4c-0042bd41
 */

void FUN_0042bc4c(int *param_1,uint *param_2)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  LPARAM lParam;
  tagPOINT tStack_20;
  LONG LStack_18;
  LONG LStack_14;
  
  if (*param_2 == 0x112) {
    tStack_20.x = 0x42bc67;
    (**(code **)(*param_1 + 0x6c))(param_1,param_2);
  }
  else {
    if ((0xff < *param_2) && (*param_2 < 0x109)) {
      tStack_20.x = 0x42bc83;
      piVar3 = FUN_0044831c(param_1);
      if (piVar3 != (int *)0x0) {
        tStack_20.x = 0x42bc97;
        cVar2 = (**(code **)(*piVar3 + 0xdc))(piVar3,param_1,param_2);
        if (cVar2 != '\0') {
          return;
        }
      }
    }
    tStack_20.x = param_1[0x86];
    (**(code **)(*param_1 + 0xb4))(param_1,param_2,param_1[0x82]);
    uVar1 = *param_2;
    if (uVar1 == 0x30) {
      if (*PTR_DAT_005243e0 != '\0') {
        SendMessageA((HWND)param_1[0x82],0xd3,3,0);
      }
    }
    else if (((uVar1 == 0x201) || (uVar1 == 0x203)) && (*(char *)((int)param_1 + 0x4d) == '\x01')) {
      GetCursorPos(&tStack_20);
      FUN_00432150(param_1,&tStack_20.x,&LStack_18);
      tStack_20.x = LStack_18;
      tStack_20.y = LStack_14;
      lParam = FUN_00408118((undefined2 *)&tStack_20);
      SendMessageA((HWND)param_1[0x82],0x202,0,lParam);
      FUN_00432c20(param_1,'\0',-1);
    }
  }
  return;
}


