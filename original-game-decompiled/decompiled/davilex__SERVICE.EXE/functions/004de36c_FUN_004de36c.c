
/* ==== FUN_004de36c @ 004de36c ==== 
 * signature: undefined FUN_004de36c(void)
 * body: 004de36c-004de406
 */

void FUN_004de36c(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  undefined4 *puStack_8;
  
  iStack_14 = 0;
  pcStack_1c = (code *)0x4de389;
  iStack_10 = param_3;
  iStack_c = param_2;
  puStack_8 = param_1;
  FUN_00404260(param_2);
  pcStack_20 = thunk_FUN_004038d4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_1c = (code *)&stack0xfffffffc;
  FUN_004dd8b4(puStack_8,iStack_c,iStack_10);
  (**(code **)(**(int **)(iStack_10 + 0x2c) + 0x6c))(*(int **)(iStack_10 + 0x2c),&iStack_14);
  if (iStack_14 == 0) {
    FUN_00487434(*(int **)(iStack_10 + 0x2c),"7.1.2 UK");
  }
  FUN_00487434(*(int **)(iStack_10 + 0x20),"Davi-Music 98");
  FUN_00487434(*(int **)(iStack_10 + 0x1c),"http://www.davilex.nl/uk/music_uk.htm");
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004de40e;
  pcStack_20 = (code *)0x4de3fe;
  FUN_00403e30(&iStack_14);
  pcStack_20 = (code *)0x4de406;
  FUN_00403e30(&iStack_c);
  return;
}


