// ==== StaffJobConfig$$Init @ 1804693c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StaffJobConfig__Init(StaffJobConfig_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  undefined8 *puVar2;
  int32_t iVar3;
  undefined4 uVar4;
  longlong lVar5;
  System_Int32_array *pSVar6;
  System_String_array *pSVar7;
  System_Collections_Generic_Dictionary_int__string____o *pSVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 uVar11;
  uint uVar12;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c33cf == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46660 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46664 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33cf = '\x01';
  }
  pSVar1 = (__this->fields).salary;
  lVar5 = FUN_18010dcc0(char___TypeInfo,1);
  if (lVar5 != 0) {
    if (*(int *)(lVar5 + 0x18) == 0) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    *(undefined2 *)(lVar5 + 0x20) = 0x23;
    if (pSVar1 != (System_String_o *)0x0) {
      lVar5 = System_String__SplitInternal(pSVar1,lVar5,0x7fffffff,0,0);
      if (lVar5 != 0) {
        pSVar6 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,*(undefined4 *)(lVar5 + 0x18));
        (__this->fields).salaryList = pSVar6;
        for (uVar12 = 0; (int)uVar12 < (int)*(uint *)(lVar5 + 0x18); uVar12 = uVar12 + 1) {
          pSVar6 = (__this->fields).salaryList;
          if (*(uint *)(lVar5 + 0x18) <= uVar12) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          uVar11 = *(undefined8 *)(lVar5 + 0x20 + (longlong)(int)uVar12 * 8);
          if ((((System_Convert_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((System_Convert_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          iVar3 = System_Convert__ToInt32(uVar11);
          if (pSVar6 == (System_Int32_array *)0x0) goto LAB_1804697e8;
          if ((uint)pSVar6->max_length <= uVar12) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          pSVar6->m_Items[(int)uVar12] = iVar3;
        }
        pSVar1 = (__this->fields).exp;
        lVar5 = FUN_18010dcc0(char___TypeInfo,1);
        if (lVar5 != 0) {
          if (*(int *)(lVar5 + 0x18) == 0) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          *(undefined2 *)(lVar5 + 0x20) = 0x23;
          if (pSVar1 != (System_String_o *)0x0) {
            lVar5 = System_String__SplitInternal(pSVar1,lVar5,0x7fffffff,0,0);
            if (lVar5 != 0) {
              pSVar6 = (System_Int32_array *)
                       FUN_18010dcc0(int___TypeInfo,*(undefined4 *)(lVar5 + 0x18));
              (__this->fields).expList = pSVar6;
              for (uVar12 = 0; (int)uVar12 < (int)*(uint *)(lVar5 + 0x18); uVar12 = uVar12 + 1) {
                pSVar6 = (__this->fields).expList;
                if (*(uint *)(lVar5 + 0x18) <= uVar12) {
                  uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                uVar11 = *(undefined8 *)(lVar5 + 0x20 + (longlong)(int)uVar12 * 8);
                if ((((System_Convert_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((System_Convert_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                iVar3 = System_Convert__ToInt32(uVar11);
                if (pSVar6 == (System_Int32_array *)0x0) goto LAB_1804697e8;
                if ((uint)pSVar6->max_length <= uVar12) {
                  uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                pSVar6->m_Items[(int)uVar12] = iVar3;
              }
              pSVar1 = (__this->fields).jobTitle;
              lVar5 = FUN_18010dcc0(char___TypeInfo,1);
              if (lVar5 != 0) {
                if (*(int *)(lVar5 + 0x18) == 0) {
                  uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                *(undefined2 *)(lVar5 + 0x20) = 0x23;
                if (pSVar1 != (System_String_o *)0x0) {
                  pSVar7 = (System_String_array *)
                           System_String__SplitInternal(pSVar1,lVar5,0x7fffffff,0,0);
                  (__this->fields).jobTitleList = pSVar7;
                  pSVar8 = (System_Collections_Generic_Dictionary_int__string____o *)
                           FUN_18011e230(
                                        System_Collections_Generic_Dictionary<int,_string[]>_TypeInfo
                                        );
                  if (pSVar8 != (System_Collections_Generic_Dictionary_int__string____o *)0x0) {
                    puVar2 = (undefined8 *)
                             **(undefined8 **)
                               (*(longlong *)
                                 (
                                 Method_System_Collections_Generic_Dictionary<int,_string[]>__ctor__
                                 + 0x18) + 0xc0);
                    (*(code *)*puVar2)(pSVar8,0,0,puVar2);
                    (__this->fields).jobAttDic = pSVar8;
                    pSVar1 = (__this->fields).jobAttrs;
                    lVar5 = FUN_18010dcc0(char___TypeInfo,1);
                    if (lVar5 != 0) {
                      if (*(int *)(lVar5 + 0x18) == 0) {
                        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar11,0);
                      }
                      *(undefined2 *)(lVar5 + 0x20) = 0x3b;
                      if (pSVar1 != (System_String_o *)0x0) {
                        lVar5 = System_String__SplitInternal(pSVar1,lVar5,0x7fffffff,0,0);
                        uVar12 = 0;
                        if (lVar5 != 0) {
                          while( true ) {
                            if ((int)*(uint *)(lVar5 + 0x18) <= (int)uVar12) {
                              return;
                            }
                            if (*(uint *)(lVar5 + 0x18) <= uVar12) {
                              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar11,0);
                            }
                            lVar10 = *(longlong *)(lVar5 + 0x20 + (longlong)(int)uVar12 * 8);
                            lVar9 = FUN_18010dcc0(char___TypeInfo,1);
                            if (lVar9 == 0) break;
                            if (*(int *)(lVar9 + 0x18) == 0) {
                              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar11,0);
                            }
                            *(undefined2 *)(lVar9 + 0x20) = 0x23;
                            if (lVar10 == 0) break;
                            lVar10 = System_String__SplitInternal(lVar10,lVar9,0x7fffffff,0,0);
                            pSVar8 = (__this->fields).jobAttDic;
                            if (lVar10 == 0) break;
                            if (*(int *)(lVar10 + 0x18) == 0) {
                              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar11,0);
                            }
                            uVar11 = *(undefined8 *)(lVar10 + 0x20);
                            if ((((System_Convert_TypeInfo->_2).bitflags2 & 2) != 0) &&
                               ((System_Convert_TypeInfo->_2).cctor_finished == 0)) {
                              FUN_180125050();
                            }
                            uVar4 = System_Convert__ToInt32(uVar11,0);
                            if (pSVar8 == (System_Collections_Generic_Dictionary_int__string____o *)
                                          0x0) break;
                            puVar2 = *(undefined8 **)
                                      (*(longlong *)
                                        (*(longlong *)
                                          (
                                          Method_System_Collections_Generic_Dictionary<int,_string[]>_Add__
                                          + 0x18) + 0xc0) + 0x90);
                            (*(code *)*puVar2)(pSVar8,uVar4,lVar10,2,puVar2);
                            uVar12 = uVar12 + 1;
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
LAB_1804697e8:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


