
/* ==== TTimeSpinEdit.set_Text @ 00454bd4 ==== 
 * signature: undefined __register TTimeSpinEdit.set_Text(int * param_1, uint * param_2)
 * body: 00454bd4-00454cce
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TTimeSpinEdit_set_Text(int *param_1,uint *param_2)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar4;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  undefined4 *local_10;
  undefined4 local_c;
  uint *local_8;
  
  puStack_1c = &stack0xfffffffc;
  local_8 = (uint *)0x0;
  local_c = 0;
  local_10 = (undefined4 *)0x0;
  pcStack_20 = thunk_FUN_004038d4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  bVar1 = FUN_00454df8((int)param_1);
  if (bVar1) {
    FUN_00403ec8((int *)&local_8,(int)param_2);
    if ((char)param_1[0x84] == '\0') {
      FUN_00455b90((int)param_1,(int)local_8,'\x01',(int *)&local_10);
      ppuVar4 = (undefined4 **)0x454c5d;
      FUN_00403ec8((int *)&local_8,(int)local_10);
    }
    else {
      ppuVar4 = &local_10;
      FUN_00454670((undefined *)param_1[0x81],(int)local_8,(char)param_1[0x82],(int *)ppuVar4);
      FUN_00403ec8((int *)&local_8,(int)local_10);
    }
    if ((((*(byte *)((int)param_1 + 0x211) & 4) == 0) && ((*(byte *)(param_1 + 8) & 0x10) != 0)) &&
       ((*(byte *)(param_1 + 8) & 1) == 0)) {
      cVar2 = (**(code **)(*param_1 + 0xe0))(param_1,local_8,&local_c);
      if (cVar2 == '\0') {
        FUN_00406310((undefined4 *)PTR_PTR_0050a544,(int *)&local_10);
        piVar3 = FUN_0040c920((int *)&DAT_00453d4c,'\x01',local_10);
        FUN_0040390c(piVar3);
      }
    }
    FUN_00454acc(param_1,local_8);
  }
  else {
    ppuVar4 = (undefined4 **)0x454c05;
    TLabel_set_Caption((int)param_1,param_2);
  }
  *in_FS_OFFSET = ppuVar4;
  pcStack_20 = FUN_00454cd6;
  uStack_24 = 0x454cc6;
  FUN_00403e30((int *)&local_10);
  uStack_24 = 0x454cce;
  FUN_00403e30((int *)&local_8);
  return;
}


