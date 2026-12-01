
/* ==== FUN_00432c20 @ 00432c20 ==== 
 * signature: undefined __register FUN_00432c20(int * param_1, char param_2, int param_3)
 * body: 00432c20-00432ce1
 */

void FUN_00432c20(int *param_1,char param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  tagPOINT tStack_1c;
  LONG LStack_14;
  LONG LStack_10;
  
  uVar1 = FUN_00403334(param_1,(int)&PTR_TWinControl_vmt_000_004469bc);
  if (((char)uVar1 != '\0') && (*(char *)((int)param_1 + 0x8b) != '\x01')) {
    piVar2 = FUN_0040cf20((int *)&DAT_00410938,'\x01',(undefined4 *)PTR_PTR_0052455c);
    FUN_00403954(piVar2);
  }
  FUN_004335b4(param_1);
  if ((DAT_0052575c == 0) || (DAT_0052575c == -1)) {
    DAT_0052575c = 0;
    if ((*(byte *)(param_1 + 0x11) & 1) != 0) {
      GetCursorPos(&tStack_1c);
      FUN_00432150(param_1,&tStack_1c.x,&LStack_14);
      tStack_1c.x = LStack_14;
      tStack_1c.y = LStack_10;
      uVar1 = FUN_00408118((undefined2 *)&tStack_1c);
      FUN_00433580((int)param_1,0x202,0,uVar1);
    }
    if (param_3 < 0) {
      param_3 = *(int *)(DAT_0052574c + 8);
    }
    if (DAT_0052575c != -1) {
      FUN_00430b2c(param_1,param_2,param_3);
    }
  }
  return;
}


