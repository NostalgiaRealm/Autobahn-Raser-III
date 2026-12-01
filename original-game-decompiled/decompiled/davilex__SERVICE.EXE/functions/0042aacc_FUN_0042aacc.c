
/* ==== FUN_0042aacc @ 0042aacc ==== 
 * signature: undefined FUN_0042aacc(void)
 * body: 0042aacc-0042abc1
 */

void FUN_0042aacc(int *param_1,uint *param_2)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  LPARAM lParam;
  tagPOINT tStack_20;
  LONG LStack_18;
  LONG LStack_14;
  
  if (*param_2 == 0x112) {
    tStack_20.x = 0x42aae7;
    (**(code **)(*param_1 + 0x70))(param_1,param_2);
  }
  else {
    if ((0xff < *param_2) && (*param_2 < 0x109)) {
      tStack_20.x = 0x42ab03;
      piVar3 = FUN_00445828(param_1);
      if (piVar3 != (int *)0x0) {
        tStack_20.x = 0x42ab17;
        cVar2 = (**(code **)(*piVar3 + 0xd0))(piVar3,param_1,param_2);
        if (cVar2 != '\0') {
          return;
        }
      }
    }
    tStack_20.x = param_1[0x85];
    (**(code **)(*param_1 + 0xb8))(param_1,param_2,param_1[0x81]);
    uVar1 = *param_2;
    if (uVar1 == 0x30) {
      if (*PTR_DAT_0050a74c != '\0') {
        SendMessageA((HWND)param_1[0x81],0xd3,3,0);
      }
    }
    else if (((uVar1 == 0x201) || (uVar1 == 0x203)) && (*(char *)((int)param_1 + 0x4d) == '\x01')) {
      GetCursorPos(&tStack_20);
      FUN_00431068(param_1,&tStack_20.x,&LStack_18);
      tStack_20.x = LStack_18;
      tStack_20.y = LStack_14;
      lParam = FUN_00407dfc((undefined2 *)&tStack_20);
      SendMessageA((HWND)param_1[0x81],0x202,0,lParam);
      FUN_00431b64(param_1,'\0',-1);
    }
  }
  return;
}


