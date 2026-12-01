
/* ==== FUN_00434c78 @ 00434c78 ==== 
 * signature: bool __register FUN_00434c78(int * param_1, undefined4 * param_2)
 * body: 00434c78-00434d03
 */

bool FUN_00434c78(int *param_1,undefined4 *param_2)

{
  HWND pHVar1;
  HWND pHVar2;
  int *piVar3;
  undefined4 uVar4;
  int local_1c;
  int local_18;
  int local_14 [2];
  
  pHVar1 = (HWND)FUN_0043726c(param_1);
  pHVar2 = GetCapture();
  if (pHVar1 == pHVar2) {
    piVar3 = (int *)0x0;
    if ((DAT_00507810 != (int *)0x0) && (param_1 == (int *)DAT_00507810[9])) {
      piVar3 = DAT_00507810;
    }
  }
  else {
    FUN_00407de8(param_2[2],local_14);
    piVar3 = FUN_00434bb4((int)param_1,local_14,'\0');
  }
  if (piVar3 != (int *)0x0) {
    local_1c = (int)*(short *)(param_2 + 2) - piVar3[0xc];
    local_18 = (int)*(short *)((int)param_2 + 10) - piVar3[0xd];
    uVar4 = FUN_00407dfc((undefined2 *)&local_1c);
    FUN_0043250c((int)piVar3,*param_2,param_2[1],uVar4);
  }
  return piVar3 != (int *)0x0;
}


