
/* ==== FUN_00422200 @ 00422200 ==== 
 * signature: undefined __register FUN_00422200(int * param_1, int param_2)
 * body: 00422200-0042224c
 */

void FUN_00422200(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != param_1[9]) {
    if (param_2 == 0x20000000) {
      *(undefined1 *)(param_1 + 10) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 10) = 1;
    }
    param_1[9] = param_2;
    iVar1 = param_1[6];
    if (1 < *(int *)(iVar1 + 4)) {
      FUN_00421548((int)param_1);
      FUN_00420fec((int)param_1,*(HBITMAP *)(iVar1 + 8),*(HPALETTE *)(iVar1 + 0x10),
                   (undefined4 *)(iVar1 + 0x18));
    }
    (**(code **)(*param_1 + 0x10))(param_1,param_1);
  }
  return;
}


