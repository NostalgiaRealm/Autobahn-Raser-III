
/* ==== FUN_004dc00c @ 004dc00c ==== 
 * signature: undefined __register FUN_004dc00c(undefined4 * param_1, int param_2, int param_3)
 * body: 004dc00c-004dc10c
 */

void FUN_004dc00c(undefined4 *param_1,int param_2,int param_3)

{
  DWORD DVar1;
  int *in_FS_OFFSET;
  undefined4 **ppuVar2;
  code *pcStack_180;
  code *pcStack_17c;
  undefined1 *puStack_178;
  undefined *local_170;
  WORD local_16c [172];
  undefined4 *local_14;
  int local_10;
  int local_c;
  undefined4 *local_8;
  
  local_170 = (undefined *)0x0;
  local_14 = (undefined4 *)0x0;
  puStack_178 = (undefined1 *)0x4dc032;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404260(param_2);
  puStack_178 = (undefined1 *)0x4dc043;
  FUN_004046d0((int)local_16c,(int)&DAT_004082d4);
  pcStack_17c = thunk_FUN_004038d4;
  pcStack_180 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&pcStack_180;
  ppuVar2 = &local_14;
  puStack_178 = &stack0xfffffffc;
  (**(code **)*local_8)(local_8,local_c,"Davi-Cash directory",ppuVar2,0);
  if (local_14 != (undefined4 *)0x0) {
    FUN_004040f8((int *)&local_170,local_14,(undefined4 *)"\\*.hlp");
    DVar1 = FUN_00409614(local_170,0x20,local_16c);
    if (DVar1 == 0) {
      FUN_0040416c((int *)&local_170,3);
      FUN_00487434(*(int **)(local_10 + 0x30),local_170);
    }
    FUN_00409688((int)local_16c);
  }
  *in_FS_OFFSET = (int)ppuVar2;
  pcStack_180 = FUN_004dc114;
  FUN_00403e30((int *)&local_170);
  FUN_0040479c((int)local_16c,(int)&DAT_004082d4);
  FUN_00403e30((int *)&local_14);
  FUN_00403e30(&local_c);
  return;
}


