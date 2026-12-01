
/* ==== FUN_004b70ec @ 004b70ec ==== 
 * signature: undefined __register FUN_004b70ec(undefined4 param_1, uint param_2, int * param_3, int * param_4)
 * body: 004b70ec-004b719b
 */

void FUN_004b70ec(undefined4 param_1,uint param_2,int *param_3,int *param_4)

{
  if (((((param_2 & 0x800) == 0) && ((param_2 & 0x80) == 0)) && ((param_2 & 8) == 0)) &&
     ((((param_2 & 4) == 0 && ((param_2 & 0x40) == 0)) && ((param_2 & 0x400) == 0)))) {
    FUN_00406310(&PTR_DAT_004b70c4,param_3);
  }
  else {
    FUN_00406310(&PTR_DAT_004b70cc,param_3);
  }
  if ((((param_2 & 0x800) == 0) && ((param_2 & 0x200) == 0)) &&
     (((param_2 & 0x100) == 0 && ((param_2 & 0x400) == 0)))) {
    if (((((param_2 & 0x80) == 0) && ((param_2 & 0x20) == 0)) && ((param_2 & 0x10) == 0)) &&
       ((param_2 & 0x40) == 0)) {
      FUN_00406310(&PTR_DAT_004b70d4,param_4);
    }
    else {
      FUN_00406310(&PTR_DAT_004b70dc,param_4);
    }
  }
  else {
    FUN_00406310(&PTR_DAT_004b70e4,param_4);
  }
  return;
}


