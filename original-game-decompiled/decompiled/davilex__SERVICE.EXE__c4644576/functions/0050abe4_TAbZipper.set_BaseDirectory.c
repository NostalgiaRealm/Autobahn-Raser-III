
/* ==== TAbZipper.set_BaseDirectory @ 0050abe4 ==== 
 * signature: undefined __register TAbZipper.set_BaseDirectory(int param_1, char * param_2)
 * body: 0050abe4-0050ac15
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TAbZipper_set_BaseDirectory(int param_1,char *param_2)

{
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_00506660(*(int *)(param_1 + 0x24),param_2);
    FUN_00403f2c((int *)(param_1 + 0x34),*(undefined4 **)(*(int *)(param_1 + 0x24) + 0xc));
    return;
  }
  FUN_00403f2c((int *)(param_1 + 0x34),(undefined4 *)param_2);
  return;
}


