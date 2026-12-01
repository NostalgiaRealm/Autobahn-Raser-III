
/* ==== FUN_0048006c @ 0048006c ==== 
 * signature: undefined4 __register FUN_0048006c(int param_1, char * param_2)
 * body: 0048006c-0048008f
 */

undefined4 FUN_0048006c(int param_1,char *param_2)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x44) == '\x01') {
    iVar1 = FUN_004092f4(*(char **)(param_1 + 0x38),param_2);
    if (iVar1 == 0) {
      return 1;
    }
  }
  return 0;
}


