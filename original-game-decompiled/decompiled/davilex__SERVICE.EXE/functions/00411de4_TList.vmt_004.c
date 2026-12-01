
/* ==== TList.vmt_004 @ 00411de4 ==== 
 * signature: undefined __register TList.vmt_004(undefined4 param_1, byte * param_2, undefined4 param_3)
 * body: 00411de4-00411e15
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TList_vmt_004(undefined4 param_1,byte *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_10;
  undefined1 local_c;
  
  FUN_00411de0();
  local_c = 0;
  local_10 = param_3;
  uVar1 = FUN_0040c95c((int)&DAT_00410164,'\x01',param_2,0,&local_10);
  FUN_0040390c(uVar1);
  return;
}


