
/* ==== FUN_0049956c @ 0049956c ==== 
 * signature: undefined FUN_0049956c(void)
 * body: 0049956c-004995d8
 */

void FUN_0049956c(int param_1,uint param_2)

{
  *(char *)(param_1 + 0x34c) = (char)param_2;
  FUN_00489f60(*(int **)(*(int *)PTR_DAT_004ab694 + 0xb4),*(int **)(param_1 + 0x318),
               (undefined4 *)&UNK_004995e4,param_2 & 0x7f);
  FUN_00489f60(*(int **)(*(int *)PTR_DAT_004ab694 + 0xb4),*(int **)(param_1 + 0x2dc),
               (undefined4 *)"TUNEUP",(uint)*(byte *)(param_1 + 0x34c));
  FUN_004995fc(param_1);
  FUN_00499838(param_1);
  FUN_00499798(param_1);
  return;
}


