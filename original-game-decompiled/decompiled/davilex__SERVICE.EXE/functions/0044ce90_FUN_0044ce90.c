
/* ==== FUN_0044ce90 @ 0044ce90 ==== 
 * signature: undefined4 __register FUN_0044ce90(int param_1, int * param_2)
 * body: 0044ce90-0044cede
 */

undefined4 FUN_0044ce90(int param_1,int *param_2)

{
  if (*param_2 == 0x1a) {
    if (*(char *)(param_1 + 0x41) != '\0') {
      SetThreadLocale(0x400);
      FUN_0040d844();
    }
    if (*(char *)(param_1 + 0x42) != '\0') {
      FUN_0044c0b8(DAT_0050b7b4);
      if (*(char *)(param_1 + 0x70) != '\0') {
        FUN_0044e0d0(param_1,'\0');
        FUN_0044e0d0(param_1,'\x01');
      }
    }
  }
  return 0;
}


