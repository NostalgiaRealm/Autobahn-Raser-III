
/* ==== FUN_00438b6c @ 00438b6c ==== 
 * signature: bool __register FUN_00438b6c(int * param_1, HWND param_2, int param_3, int param_4)
 * body: 00438b6c-00438bcb
 */

bool FUN_00438b6c(int *param_1,HWND param_2,int param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  
  bVar2 = false;
  bVar1 = FUN_0043cd2c((int)param_1);
  if (bVar1) {
    if (*(char *)((int)param_1 + 0x5e) == '\0') {
      FUN_00438ae0(param_1,param_1[0x1b],param_1[0x19],param_1[0x1a]);
    }
    FUN_00438a14((int)param_1);
    bVar2 = FUN_00438bcc((int)param_1,param_2,param_3,param_4);
    if (bVar2) {
      ShowCursor(0);
    }
  }
  return bVar2;
}


