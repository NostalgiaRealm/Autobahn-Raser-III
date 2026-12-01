
/* ==== FUN_004d2a88 @ 004d2a88 ==== 
 * signature: undefined __register FUN_004d2a88(undefined4 param_1, uint param_2, int * param_3, int * param_4)
 * body: 004d2a88-004d2b37
 */

void FUN_004d2a88(undefined4 param_1,uint param_2,int *param_3,int *param_4)

{
  if (((((param_2 & 0x800) == 0) && ((param_2 & 0x80) == 0)) && ((param_2 & 8) == 0)) &&
     ((((param_2 & 4) == 0 && ((param_2 & 0x40) == 0)) && ((param_2 & 0x400) == 0)))) {
    FUN_004065fc(&PTR_DAT_004d2a60,param_3);
  }
  else {
    FUN_004065fc(&PTR_DAT_004d2a68,param_3);
  }
  if ((((param_2 & 0x800) == 0) && ((param_2 & 0x200) == 0)) &&
     (((param_2 & 0x100) == 0 && ((param_2 & 0x400) == 0)))) {
    if (((((param_2 & 0x80) == 0) && ((param_2 & 0x20) == 0)) && ((param_2 & 0x10) == 0)) &&
       ((param_2 & 0x40) == 0)) {
      FUN_004065fc(&PTR_DAT_004d2a70,param_4);
    }
    else {
      FUN_004065fc(&PTR_DAT_004d2a78,param_4);
    }
  }
  else {
    FUN_004065fc(&PTR_DAT_004d2a80,param_4);
  }
  return;
}


