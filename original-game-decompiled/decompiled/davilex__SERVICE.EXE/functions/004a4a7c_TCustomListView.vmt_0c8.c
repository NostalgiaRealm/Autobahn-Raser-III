
/* ==== TCustomListView.vmt_0c8 @ 004a4a7c ==== 
 * signature: undefined __register TCustomListView.vmt_0c8(int param_1, int param_2, LONG * param_3, undefined1 param_4)
 * body: 004a4a7c-004a4af2
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomListView_vmt_0c8(int param_1,int param_2,LONG *param_3,undefined1 param_4)

{
  int iVar1;
  RECT *pRVar2;
  RECT local_14;
  
  pRVar2 = &local_14;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    pRVar2->left = *param_3;
    param_3 = param_3 + 1;
    pRVar2 = (RECT *)&pRVar2->top;
  }
  FUN_00430354(*(int *)(param_1 + 0x1ec));
  if (*(short *)(param_1 + 0x2c6) == 0) {
    FUN_0041c548(*(int **)(param_1 + 0x1ec),&local_14);
    FUN_0041c814(*(int **)(param_1 + 0x1ec),local_14.left + 2,local_14.top,
                 *(undefined **)(param_2 + 0x24));
  }
  else {
    (**(code **)(param_1 + 0x2c4))
              (*(undefined4 *)(param_1 + 0x2c8),param_1,param_2,
               CONCAT31((int3)((uint)&local_14 >> 8),param_4),&local_14);
  }
  return;
}


