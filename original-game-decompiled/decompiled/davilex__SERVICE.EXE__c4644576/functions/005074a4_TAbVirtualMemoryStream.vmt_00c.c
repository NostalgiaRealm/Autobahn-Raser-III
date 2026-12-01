
/* ==== TAbVirtualMemoryStream.vmt_00c @ 005074a4 ==== 
 * signature: undefined TAbVirtualMemoryStream.vmt_00c(void)
 * body: 005074a4-005074e4
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TAbVirtualMemoryStream_vmt_00c(int param_1,int param_2,ushort param_3)

{
  undefined4 uVar1;
  
  if (param_3 == 0) {
    *(int *)(param_1 + 0x18) = param_2;
  }
  else if (param_3 == 1) {
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + param_2;
  }
  else if (param_3 == 2) {
    *(int *)(param_1 + 0x18) = param_2 + *(int *)(param_1 + 0x1c);
  }
  else {
    uVar1 = FUN_005030b0((int *)&DAT_00502840,'\x01',(uint)param_3);
    param_1 = FUN_00403954(uVar1);
  }
  return *(undefined4 *)(param_1 + 0x18);
}


