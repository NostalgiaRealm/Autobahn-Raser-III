
/* ==== TCustomMemo.vmt_090 @ 0042afd4 ==== 
 * signature: undefined __register TCustomMemo.vmt_090(int * param_1, int * param_2)
 * body: 0042afd4-0042b037
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomMemo_vmt_090(int *param_1,int *param_2)

{
  uint uVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  TCustomEdit_vmt_090(param_1,param_2);
  uVar1 = FUN_00403398(param_1,extraout_EDX,extraout_ECX);
  param_2[1] = *(uint *)(&DAT_005206e8 + (uint)*(byte *)(param_1 + 0x83) * 4 + (uVar1 & 0x7f) * 0xc)
               | param_2[1] & ~*(uint *)(&DAT_00520710 + (uint)*(byte *)((int)param_1 + 0x20e) * 4)
                 | 4 | *(uint *)(&DAT_00520700 + (uint)*(byte *)((int)param_1 + 0x20d) * 4);
  return;
}


