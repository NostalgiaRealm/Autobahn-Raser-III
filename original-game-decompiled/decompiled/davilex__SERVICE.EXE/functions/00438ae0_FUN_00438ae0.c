
/* ==== FUN_00438ae0 @ 00438ae0 ==== 
 * signature: bool __register FUN_00438ae0(int * param_1, int param_2, int param_3, int param_4)
 * body: 00438ae0-00438b25
 */

bool FUN_00438ae0(int *param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  HIMAGELIST himlTrack;
  
  bVar1 = FUN_0043cd2c((int)param_1);
  if (bVar1) {
    param_1[0x1b] = param_2;
    param_1[0x19] = param_3;
    param_1[0x1a] = param_4;
    himlTrack = (HIMAGELIST)FUN_0043cf00(param_1);
    ImageList_BeginDrag(himlTrack,param_2,param_3,param_4);
    *(undefined1 *)((int)param_1 + 0x5e) = 1;
  }
  return bVar1;
}


