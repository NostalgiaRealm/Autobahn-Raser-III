
/* ==== FUN_0044d9b4 @ 0044d9b4 ==== 
 * signature: undefined4 __register FUN_0044d9b4(int param_1, LPMSG param_2, uint param_3)
 * body: 0044d9b4-0044da4b
 */

undefined4 FUN_0044d9b4(int param_1,LPMSG param_2,uint param_3)

{
  bool bVar1;
  BOOL BVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint local_10;
  
  uVar4 = 0;
  local_10 = param_3;
  BVar2 = PeekMessageA(param_2,(HWND)0x0,0,0,1);
  if (BVar2 != 0) {
    uVar4 = 1;
    if (param_2->message == 0x12) {
      *(undefined1 *)(param_1 + 0x84) = 1;
    }
    else {
      local_10 = local_10 & 0xffffff00;
      if (*(short *)(param_1 + 0xd2) != 0) {
        (**(code **)(param_1 + 0xd0))(*(undefined4 *)(param_1 + 0xd4),param_2,&local_10);
      }
      uVar3 = FUN_0044d918(param_1,param_2);
      if (((char)uVar3 == '\0') && ((char)local_10 == '\0')) {
        bVar1 = FUN_0044d834(param_1,param_2);
        if (!bVar1) {
          uVar3 = FUN_0044d884(param_1,(int *)param_2);
          if ((char)uVar3 == '\0') {
            bVar1 = FUN_0044d7b4(param_1,param_2);
            if (!bVar1) {
              TranslateMessage(param_2);
              DispatchMessageA(param_2);
            }
          }
        }
      }
    }
  }
  return uVar4;
}


