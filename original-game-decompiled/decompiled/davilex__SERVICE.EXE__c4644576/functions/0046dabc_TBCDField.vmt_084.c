
/* ==== TBCDField.vmt_084 @ 0046dabc ==== 
 * signature: undefined __register TBCDField.vmt_084(int * param_1, int * param_2, char param_3)
 * body: 0046dabc-0046dba8;0046dbcc-0046dbee
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBCDField_vmt_084(int *param_1,int *param_2,char param_3)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_48;
  undefined4 uStack_40;
  code *pcStack_3c;
  undefined1 *puStack_38;
  code *local_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 local_14 [2];
  undefined *local_c;
  int *local_8;
  
  puStack_2c = &stack0xfffffffc;
  puStack_38 = &stack0xfffffffc;
  local_1c = (undefined4 *)0x0;
  local_18 = (undefined4 *)0x0;
  local_c = (undefined *)0x0;
  pcStack_30 = thunk_FUN_0040391c;
  local_34 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &local_34;
  pcStack_3c = thunk_FUN_00403794;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  local_8 = param_2;
  cVar1 = FUN_0046a680(param_1,(int)local_14,0);
  if (cVar1 == '\0') {
    FUN_00403ed8(local_8);
  }
  else {
    if ((param_3 == '\0') && (param_1[0x35] != 0)) {
      FUN_00403f70((int *)&local_c,param_1[0x35]);
    }
    else {
      FUN_00403f70((int *)&local_c,param_1[0x34]);
    }
    if (local_c == (undefined *)0x0) {
      if ((char)param_1[0x36] == '\0') {
        bVar2 = 0;
        uVar3 = 0;
      }
      else {
        if (param_3 == '\0') {
          bVar2 = 2;
        }
        else {
          bVar2 = 4;
        }
        uVar3 = (uint)(byte)*PTR_DAT_00524338;
      }
      uStack_48 = local_14[0];
      FUN_0040a914(bVar2,uVar3,(int *)&local_18);
      FUN_00403f2c(local_8,local_18);
    }
    else {
      uStack_48 = local_14[0];
      FUN_0040a9ec(local_c,(int *)&local_1c);
      FUN_00403f2c(local_8,local_1c);
    }
  }
  *in_FS_OFFSET = uStack_48;
  *in_FS_OFFSET = pcStack_3c;
  local_34 = FUN_0046dbf6;
  puStack_38 = (undefined1 *)0x46dbe6;
  FUN_00403efc((int *)&local_1c,2);
  puStack_38 = (undefined1 *)0x46dbee;
  FUN_00403ed8((int *)&local_c);
  return;
}


