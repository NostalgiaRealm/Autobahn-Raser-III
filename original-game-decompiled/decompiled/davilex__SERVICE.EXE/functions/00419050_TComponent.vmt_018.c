
/* ==== TComponent.vmt_018 @ 00419050 ==== 
 * signature: undefined __register TComponent.vmt_018(int * param_1, uint * param_2)
 * body: 00419050-0041910a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TComponent_vmt_018(int *param_1,uint *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  bool bVar3;
  uint **ppuVar4;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  byte *local_10;
  uint *local_c;
  undefined1 local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_10 = (byte *)0x0;
  bVar3 = true;
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  FUN_004041bc((uint *)param_1[2],param_2);
  if (!bVar3) {
    if (param_2 != (uint *)0x0) {
      uVar2 = FUN_004091f0((char *)param_2);
      if ((char)uVar2 == '\0') {
        local_8 = 0xb;
        ppuVar4 = &local_c;
        uVar2 = 0;
        local_c = param_2;
        FUN_00406310((undefined4 *)PTR_PTR_0050a7a0,(int *)&local_10);
        uVar2 = FUN_0040c95c((int)&DAT_00410274,'\x01',local_10,uVar2,ppuVar4);
        FUN_0040390c(uVar2);
      }
    }
    piVar1 = (int *)param_1[1];
    if (piVar1 == (int *)0x0) {
      (**(code **)(*param_1 + 0x20))(param_1,0,param_1[2],param_2);
    }
    else {
      (**(code **)(*piVar1 + 0x20))(piVar1,param_1,param_1[2],param_2);
    }
    FUN_00419240((int)param_1,'\0');
    FUN_0041911c((int)param_1,param_2);
    FUN_00419240((int)param_1,'\x01');
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00419112;
  pcStack_24 = (code *)0x41910a;
  FUN_00403e30((int *)&local_10);
  return;
}


