
/* ==== TReader.vmt_010 @ 004154f8 ==== 
 * signature: int __register TReader.vmt_010(int param_1, int * param_2, undefined4 * param_3)
 * body: 004154f8-0041555d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int TReader_vmt_010(int param_1,int *param_2,undefined4 *param_3)

{
  int local_114;
  char local_110 [4];
  byte local_10c [256];
  
  FUN_00404088(local_10c,param_3,0xff);
  local_114 = FUN_00403480(*param_2,local_10c);
  local_110[0] = local_114 == 0;
  if (*(short *)(param_1 + 0x36) != 0) {
    (**(code **)(param_1 + 0x34))
              (*(undefined4 *)(param_1 + 0x38),param_1,param_3,local_110,&local_114);
  }
  if (local_110[0] != '\0') {
    FUN_004152ac();
  }
  return local_114;
}


