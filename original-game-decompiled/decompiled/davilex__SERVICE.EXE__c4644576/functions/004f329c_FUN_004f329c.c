
/* ==== FUN_004f329c @ 004f329c ==== 
 * signature: undefined __register FUN_004f329c(undefined4 * param_1, int param_2, int param_3)
 * body: 004f329c-004f3350
 */

void FUN_004f329c(undefined4 *param_1,int param_2,int param_3)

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
  puStack_1c = (undefined1 *)0x4f32b9;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404328(param_2);
  pcStack_20 = thunk_FUN_0040391c;
  pcStack_24 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&pcStack_24;
  puStack_1c = &stack0xfffffffc;
  FUN_004f2cd8(local_8,local_c,local_10);
  (**(code **)(**(int **)(local_10 + 0x2c) + 0x6c))(*(int **)(local_10 + 0x2c),&local_14);
  if (local_14 == 0) {
    FUN_004908c8(*(int **)(local_10 + 0x2c),"5.1.0");
  }
  FUN_004908c8(*(int **)(local_10 + 0x20),"Davi-Adres 5");
  FUN_004908c8(*(int **)(local_10 + 0x1c),
               "http://www.davilex.nl/cgi-davilex/frames/produkt_inlog.cgi?set=davadr&item=hlpdsk");
  iVar1 = local_10;
  FUN_004f1340(0x4f33f8,0x4f33ec,local_8,local_10,local_c);
  *in_FS_OFFSET = iVar1;
  pcStack_24 = FUN_004f3358;
  FUN_00403ed8(&local_14);
  FUN_00403ed8(&local_c);
  return;
}


