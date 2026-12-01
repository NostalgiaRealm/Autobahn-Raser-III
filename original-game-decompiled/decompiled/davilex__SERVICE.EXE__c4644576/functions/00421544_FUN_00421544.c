
/* ==== FUN_00421544 @ 00421544 ==== 
 * signature: int __register FUN_00421544(int * param_1)
 * body: 00421544-00421582
 */

int FUN_00421544(int *param_1)

{
  int *piVar1;
  
  if (param_1[9] == 0) {
    FUN_004216fc((int)param_1);
    piVar1 = FUN_00420344((int *)&PTR_TPersistent_vmt_000_004201cc,'\x01',(int)param_1);
    param_1[9] = (int)piVar1;
    piVar1[0xb] = (int)param_1;
    piVar1[10] = *(int *)(*param_1 + 0x10);
    piVar1[0xd] = (int)param_1;
    piVar1[0xc] = (int)FUN_0042122c;
  }
  return param_1[9];
}


