
/* ==== FUN_00466c0c @ 00466c0c ==== 
 * signature: undefined __register FUN_00466c0c(int * param_1, uint * param_2, uint param_3)
 * body: 00466c0c-00466c47
 */

void FUN_00466c0c(int *param_1,uint *param_2,uint param_3)

{
  char cVar1;
  uint local_c;
  
  local_c = param_3;
  cVar1 = FUN_00465334(param_1,&local_c);
  if (cVar1 != '\0') {
    if ((char)param_1[0xc] == '\x02') {
      *param_2 = (int)(short)local_c;
    }
    else if ((char)param_1[0xc] == '\x04') {
      *param_2 = local_c & 0xffff;
    }
    else {
      *param_2 = local_c;
    }
  }
  return;
}


