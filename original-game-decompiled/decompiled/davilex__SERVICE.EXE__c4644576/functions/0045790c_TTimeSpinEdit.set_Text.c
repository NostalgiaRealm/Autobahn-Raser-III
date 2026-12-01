
/* ==== TTimeSpinEdit.set_Text @ 0045790c ==== 
 * signature: undefined __register TTimeSpinEdit.set_Text(int * param_1, uint * param_2)
 * body: 0045790c-00457a01
 * note: Name source: Delphi RTTI property accessor
 */

/* WARNING: Type propagation algorithm not settling */
/* Name source: Delphi RTTI property accessor */

void TTimeSpinEdit_set_Text(int *param_1,uint *param_2)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  int *piVar4;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  int local_14;
  int local_10 [2];
  uint *local_8;
  
  puStack_20 = &stack0xfffffffc;
  local_8 = (uint *)0x0;
  local_10[1] = 0;
  local_10[0] = 0;
  local_14 = 0;
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  bVar1 = FUN_00457b2c((int)param_1);
  if (bVar1) {
    FUN_00403f70((int *)&local_8,(int)param_2);
    if ((char)param_1[0x85] == '\0') {
      FUN_004588f0((int)param_1,local_8,CONCAT31((int3)((uint)extraout_ECX >> 8),1),&local_14);
      piVar4 = (int *)0x457995;
      FUN_00403f70((int *)&local_8,local_14);
    }
    else {
      piVar4 = local_10;
      FUN_00457398((undefined *)param_1[0x82],local_8,(char)param_1[0x83],piVar4);
      FUN_00403f70((int *)&local_8,local_10[0]);
    }
    if ((((*(byte *)((int)param_1 + 0x215) & 4) == 0) && ((*(byte *)(param_1 + 8) & 0x10) != 0)) &&
       ((*(byte *)(param_1 + 8) & 1) == 0)) {
      cVar2 = (**(code **)(*param_1 + 0xdc))(param_1,local_8,local_10 + 1);
      if (cVar2 == '\0') {
        piVar3 = FUN_0040cf20((int *)&DAT_00456a6c,'\x01',(undefined4 *)PTR_PTR_005241e0);
        FUN_00403954(piVar3);
      }
    }
    FUN_004577fc(param_1,local_8);
  }
  else {
    piVar4 = (int *)0x45793d;
    TGroupBox_set_Caption((int)param_1,param_2);
  }
  *in_FS_OFFSET = piVar4;
  pcStack_24 = FUN_00457a09;
  uStack_28 = 0x4579f9;
  FUN_00403efc(&local_14,2);
  uStack_28 = 0x457a01;
  FUN_00403ed8((int *)&local_8);
  return;
}


