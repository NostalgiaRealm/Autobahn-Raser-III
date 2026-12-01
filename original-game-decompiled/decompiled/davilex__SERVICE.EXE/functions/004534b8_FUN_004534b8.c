
/* ==== FUN_004534b8 @ 004534b8 ==== 
 * signature: undefined __register FUN_004534b8(int * param_1)
 * body: 004534b8-0045351a
 */

void FUN_004534b8(int *param_1)

{
  char cVar1;
  int *piVar2;
  tagPOINT tStack_10;
  
  if ((char)param_1[0x4c] != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x50))();
    if (cVar1 != '\0') {
      GetCursorPos(&tStack_10);
      piVar2 = FUN_00430010(&tStack_10,'\x01');
      *(bool *)((int)param_1 + 0x131) = param_1 != piVar2;
      if (param_1 != piVar2) {
        FUN_0043250c((int)param_1,0xb014,0,0);
      }
      else {
        FUN_0043250c((int)param_1,0xb013,0,0);
      }
    }
  }
  return;
}


