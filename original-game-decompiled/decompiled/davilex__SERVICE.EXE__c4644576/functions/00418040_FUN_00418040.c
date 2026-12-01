
/* ==== FUN_00418040 @ 00418040 ==== 
 * signature: undefined __register FUN_00418040(int param_1, undefined4 param_2, undefined4 param_3, uint param_4, int param_5)
 * body: 00418040-00418096
 */

void FUN_00418040(int param_1,undefined4 param_2,undefined4 param_3,uint param_4,int param_5)

{
  if (param_5 == -1) {
    if (param_4 < 0x80000000) goto LAB_0041807a;
  }
  else if (param_5 < -1) goto LAB_0041807a;
  if (param_5 == 0) {
    if (param_4 < 0x80000000) {
LAB_0041806c:
      FUN_00417fcc(param_1,param_4,param_3);
      return;
    }
  }
  else if (param_5 < 1) goto LAB_0041806c;
LAB_0041807a:
  FUN_00419100(param_1,0x13,param_3);
  FUN_0041781c(param_1,&param_4,8);
  return;
}


