
/* ==== TCustomListView.vmt_0c8 @ 004ae30c ==== 
 * signature: undefined __register TCustomListView.vmt_0c8(int param_1, int param_2, LONG * param_3, undefined2 param_4)
 * body: 004ae30c-004ae383
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomListView_vmt_0c8(int param_1,int param_2,LONG *param_3,undefined2 param_4)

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
  FUN_00431358(*(int *)(param_1 + 0x1f0));
  if (*(short *)(param_1 + 0x30a) == 0) {
    FUN_0041cbc0(*(int **)(param_1 + 0x1f0),&local_14);
    FUN_0041ce8c(*(int **)(param_1 + 0x1f0),local_14.left + 2,local_14.top,
                 *(undefined **)(param_2 + 0x24));
  }
  else {
    (**(code **)(param_1 + 0x308))
              (*(undefined4 *)(param_1 + 0x30c),param_1,param_2,
               CONCAT22((short)((uint)&local_14 >> 0x10),param_4),&local_14);
  }
  return;
}


