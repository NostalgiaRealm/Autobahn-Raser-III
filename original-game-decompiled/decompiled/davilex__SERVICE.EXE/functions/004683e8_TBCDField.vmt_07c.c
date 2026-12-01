
/* ==== TBCDField.vmt_07c @ 004683e8 ==== 
 * signature: undefined __register TBCDField.vmt_07c(int * param_1, int * param_2, char param_3)
 * body: 004683e8-00468515
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBCDField_vmt_07c(int *param_1,int *param_2,char param_3)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_130;
  code *pcStack_12c;
  code *pcStack_128;
  undefined4 *local_118;
  undefined4 local_114 [64];
  undefined4 local_14 [2];
  undefined *local_c;
  char local_5;
  
  pcStack_128 = (code *)&stack0xfffffffc;
  local_118 = (undefined4 *)0x0;
  local_c = (undefined *)0x0;
  pcStack_12c = thunk_FUN_004038d4;
  uStack_130 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_130;
  local_5 = param_3;
  cVar1 = FUN_00465334(param_1,local_114);
  if (cVar1 == '\0') {
    FUN_00403e30(param_2);
  }
  else {
    cVar1 = (**(code **)(*(int *)param_1[9] + 0x34))((int *)param_1[9],local_114,local_14);
    if (cVar1 == '\0') {
      FUN_00406310((undefined4 *)PTR_PTR_0050a770,param_2);
    }
    else {
      if ((local_5 == '\0') && (param_1[0x33] != 0)) {
        FUN_00403ec8((int *)&local_c,param_1[0x33]);
      }
      else {
        FUN_00403ec8((int *)&local_c,param_1[0x32]);
      }
      if (local_c == (undefined *)0x0) {
        if ((char)param_1[0x34] == '\0') {
          bVar2 = 0;
          uVar3 = 0;
        }
        else {
          if (local_5 == '\0') {
            bVar2 = 2;
          }
          else {
            bVar2 = 4;
          }
          uVar3 = (uint)(byte)*PTR_DAT_0050a6a4;
        }
        FUN_0040a430(bVar2,uVar3,(int *)&local_118);
        FUN_00403e84(param_2,local_118);
      }
      else {
        uStack_130 = local_14[0];
        FUN_0040a508(local_c,(int *)&local_118);
        FUN_00403e84(param_2,local_118);
      }
    }
  }
  *in_FS_OFFSET = uStack_130;
  pcStack_128 = FUN_0046851d;
  pcStack_12c = (code *)0x46850d;
  FUN_00403e30((int *)&local_118);
  pcStack_12c = (code *)0x468515;
  FUN_00403e30((int *)&local_c);
  return;
}


