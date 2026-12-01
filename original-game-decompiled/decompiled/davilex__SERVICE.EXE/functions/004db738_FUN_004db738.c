
/* ==== FUN_004db738 @ 004db738 ==== 
 * signature: undefined __register FUN_004db738(undefined4 * param_1, int param_2, int param_3)
 * body: 004db738-004db7ec
 */

void FUN_004db738(undefined4 *param_1,int param_2,int param_3)

{
  int *in_FS_OFFSET;
  int iVar1;
  code *pcStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  int local_14;
  int local_10;
  int local_c;
  undefined4 *local_8;
  
  local_14 = 0;
  puStack_1c = (undefined1 *)0x4db755;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404260(param_2);
  pcStack_20 = thunk_FUN_004038d4;
  pcStack_24 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&pcStack_24;
  puStack_1c = &stack0xfffffffc;
  FUN_004db174(local_8,local_c,local_10);
  (**(code **)(**(int **)(local_10 + 0x2c) + 0x6c))(*(int **)(local_10 + 0x2c),&local_14);
  if (local_14 == 0) {
    FUN_00487434(*(int **)(local_10 + 0x2c),"5.1.0");
  }
  FUN_00487434(*(int **)(local_10 + 0x20),"Davi-Adres 5");
  FUN_00487434(*(int **)(local_10 + 0x1c),
               "http://www.davilex.nl/cgi-davilex/frames/produkt_inlog.cgi?set=davadr&item=hlpdsk");
  iVar1 = local_10;
  FUN_004d97fc(0x4db894,0x4db888,local_8,local_10,local_c);
  *in_FS_OFFSET = iVar1;
  pcStack_24 = FUN_004db7f4;
  FUN_00403e30(&local_14);
  FUN_00403e30(&local_c);
  return;
}


