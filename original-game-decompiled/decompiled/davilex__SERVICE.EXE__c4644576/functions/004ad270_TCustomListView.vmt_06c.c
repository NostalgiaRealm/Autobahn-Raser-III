
/* ==== TCustomListView.vmt_06c @ 004ad270 ==== 
 * signature: undefined TCustomListView.vmt_06c(void)
 * body: 004ad270-004ad2ea
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomListView_vmt_06c(int *param_1,uint *param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 extraout_ECX;
  
  if ((((*(byte *)(param_1 + 8) & 0x10) == 0) &&
      (((*param_2 == 0x201 || (*param_2 == 0x203)) &&
       (bVar1 = FUN_00432ce8((int)param_1), param_3 = extraout_ECX, !bVar1)))) &&
     (*(char *)((int)param_1 + 0x4d) == '\x01')) {
    bVar1 = FUN_00435fb8(param_1,param_2);
    if (bVar1) {
      return;
    }
    *(ushort *)(param_1 + 0x11) = *(ushort *)(param_1 + 0x11) | 1;
    (**(code **)(*param_1 + -0x14))(param_1,param_2);
    return;
  }
  if (((*param_2 != 0xf) && (*param_2 != 0x14)) || (*(char *)(param_1[0x83] + 0xc) == '\0')) {
    TWinControl_vmt_06c(param_1,param_2,param_3);
  }
  return;
}


