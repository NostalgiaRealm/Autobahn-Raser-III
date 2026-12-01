
/* ==== FUN_0044fa54 @ 0044fa54 ==== 
 * signature: undefined4 __register FUN_0044fa54(int param_1, int * param_2)
 * body: 0044fa54-0044faa2
 */

undefined4 FUN_0044fa54(int param_1,int *param_2)

{
  if (*param_2 == 0x1a) {
    if (*(char *)(param_1 + 0x49) != '\0') {
      SetThreadLocale(0x400);
      FUN_0040dde0();
    }
    if (*(char *)(param_1 + 0x4a) != '\0') {
      FUN_0044ebb8(DAT_005257d8);
      if (*(char *)(param_1 + 0x78) != '\0') {
        FUN_00450d64(param_1,'\0');
        FUN_00450d64(param_1,'\x01');
      }
    }
  }
  return 0;
}


