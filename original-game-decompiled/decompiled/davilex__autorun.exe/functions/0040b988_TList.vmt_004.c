
/* ==== TList.vmt_004 @ 0040b988 ==== 
 * signature: undefined __register TList.vmt_004(undefined4 param_1, byte * param_2, undefined4 param_3)
 * body: 0040b988-0040b9b9
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TList_vmt_004(undefined4 param_1,byte *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_10;
  undefined1 local_c;
  
  FUN_0040b984();
  local_c = 0;
  local_10 = param_3;
  uVar1 = FUN_00408f48((int)&DAT_0040b2a8,'\x01',param_2,0,&local_10);
  FUN_00402e50(uVar1);
  return;
}


