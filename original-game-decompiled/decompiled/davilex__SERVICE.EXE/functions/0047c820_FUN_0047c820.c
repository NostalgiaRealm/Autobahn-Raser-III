
/* ==== FUN_0047c820 @ 0047c820 ==== 
 * signature: undefined4 __register FUN_0047c820(undefined4 param_1, char * param_2)
 * body: 0047c820-0047c99a
 */

undefined4 FUN_0047c820(undefined4 param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = FUN_00408f34(param_2,"UPPER");
  if (iVar1 != 0) {
    iVar1 = FUN_00408f34(param_2,"LOWER");
    if (iVar1 != 0) {
      iVar1 = FUN_00408f34(param_2,"SUBSTRING");
      if (iVar1 != 0) {
        iVar1 = FUN_00408f34(param_2,"TRIM");
        if (iVar1 != 0) {
          iVar1 = FUN_00408f34(param_2,"TRIMLEFT");
          if (iVar1 != 0) {
            iVar1 = FUN_00408f34(param_2,"TRIMRIGHT");
            if (iVar1 != 0) {
              iVar1 = FUN_00408f34(param_2,"YEAR");
              if (iVar1 != 0) {
                iVar1 = FUN_00408f34(param_2,"MONTH");
                if (iVar1 != 0) {
                  iVar1 = FUN_00408f34(param_2,"DAY");
                  if (iVar1 != 0) {
                    iVar1 = FUN_00408f34(param_2,"HOUR");
                    if (iVar1 != 0) {
                      iVar1 = FUN_00408f34(param_2,"MINUTE");
                      if (iVar1 != 0) {
                        iVar1 = FUN_00408f34(param_2,"SECOND");
                        if (iVar1 != 0) {
                          iVar1 = FUN_00408f34(param_2,"GETDATE");
                          if (iVar1 != 0) {
                            iVar1 = FUN_00408f34(param_2,"DATE");
                            if (iVar1 != 0) {
                              iVar1 = FUN_00408f34(param_2,"TIME");
                              if (iVar1 != 0) {
                                iVar1 = FUN_00408f34(param_2,"SUM");
                                if (iVar1 != 0) {
                                  iVar1 = FUN_00408f34(param_2,"MIN");
                                  if (iVar1 != 0) {
                                    iVar1 = FUN_00408f34(param_2,"MAX");
                                    if (iVar1 != 0) {
                                      iVar1 = FUN_00408f34(param_2,"AVG");
                                      if (iVar1 != 0) {
                                        iVar1 = FUN_00408f34(param_2,"COUNT");
                                        if (iVar1 != 0) {
                                          return 0;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 1;
}


