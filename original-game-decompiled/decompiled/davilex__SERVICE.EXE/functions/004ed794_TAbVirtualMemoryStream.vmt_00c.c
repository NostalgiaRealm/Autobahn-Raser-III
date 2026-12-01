
/* ==== TAbVirtualMemoryStream.vmt_00c @ 004ed794 ==== 
 * signature: undefined TAbVirtualMemoryStream.vmt_00c(void)
 * body: 004ed794-004ed7d4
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
    uVar1 = FUN_004eb00c((int *)&DAT_004ea79c,'\x01',(uint)param_3);
    param_1 = FUN_0040390c(uVar1);
  }
  return *(undefined4 *)(param_1 + 0x18);
}


