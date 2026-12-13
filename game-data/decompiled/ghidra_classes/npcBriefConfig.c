// ==== npcBriefConfig$$Init @ 18177d5f0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void npcBriefConfig__Init(npcBriefConfig_o *__this,MethodInfo *method)

{
  int iVar1;
  Il2CppClass *pIVar2;
  NPCStroyInfo_c *pNVar3;
  void *pvVar4;
  System_String_o *pSVar5;
  char cVar6;
  NPCStroyInfo_array *pNVar7;
  NPCStroyInfo_o *pNVar8;
  longlong lVar9;
  NPCStroyInfo_o *pNVar10;
  undefined8 uVar11;
  uint uVar12;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826cf3fe == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e110 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e114 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf3fe = '\x01';
  }
  iVar1 = (__this->fields).curtain;
  if (iVar1 < 1) {
    return;
  }
  pNVar7 = (NPCStroyInfo_array *)FUN_18010dcc0(NPCStroyInfo___TypeInfo,iVar1);
  (__this->fields).StroyInfoArray = pNVar7;
  uVar12 = 0;
  if (pNVar7 != (NPCStroyInfo_array *)0x0) {
    do {
      if ((int)pNVar7->max_length <= (int)uVar12) {
        pSVar5 = (__this->fields).Onecurtain;
        lVar9 = FUN_18010dcc0(char___TypeInfo,1);
        if (lVar9 == 0) break;
        if (*(int *)(lVar9 + 0x18) == 0) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        *(undefined2 *)(lVar9 + 0x20) = 0x23;
        if ((pSVar5 == (System_String_o *)0x0) ||
           (lVar9 = System_String__SplitInternal(pSVar5,lVar9,0x7fffffff,0,0), lVar9 == 0)) break;
        if (*(int *)(lVar9 + 0x18) == 3) {
          pNVar7 = (__this->fields).StroyInfoArray;
          if (pNVar7 == (NPCStroyInfo_array *)0x0) break;
          if ((int)pNVar7->max_length == 0) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if (pNVar7->m_Items[0] == (NPCStroyInfo_o *)0x0) break;
          (pNVar7->m_Items[0]->fields).taskid = *(System_String_o **)(lVar9 + 0x20);
          pNVar7 = (__this->fields).StroyInfoArray;
          if (pNVar7 == (NPCStroyInfo_array *)0x0) break;
          if ((int)pNVar7->max_length == 0) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if (*(uint *)(lVar9 + 0x18) < 2) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if (pNVar7->m_Items[0] == (NPCStroyInfo_o *)0x0) break;
          (pNVar7->m_Items[0]->fields).title = *(System_String_o **)(lVar9 + 0x28);
          pNVar7 = (__this->fields).StroyInfoArray;
          if (pNVar7 == (NPCStroyInfo_array *)0x0) break;
          if ((int)pNVar7->max_length == 0) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if (*(uint *)(lVar9 + 0x18) < 3) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if (pNVar7->m_Items[0] == (NPCStroyInfo_o *)0x0) break;
          (pNVar7->m_Items[0]->fields).conten = *(System_String_o **)(lVar9 + 0x30);
        }
        pSVar5 = (__this->fields).Twocurtain;
        lVar9 = FUN_18010dcc0(char___TypeInfo,1);
        if (lVar9 == 0) break;
        if (*(int *)(lVar9 + 0x18) == 0) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        *(undefined2 *)(lVar9 + 0x20) = 0x23;
        if ((pSVar5 == (System_String_o *)0x0) ||
           (lVar9 = System_String__SplitInternal(pSVar5,lVar9,0x7fffffff,0,0), lVar9 == 0)) break;
        if (*(int *)(lVar9 + 0x18) == 3) {
          pNVar7 = (__this->fields).StroyInfoArray;
          if (pNVar7 == (NPCStroyInfo_array *)0x0) break;
          if ((uint)pNVar7->max_length < 2) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if (pNVar7->m_Items[1] == (NPCStroyInfo_o *)0x0) break;
          (pNVar7->m_Items[1]->fields).taskid = *(System_String_o **)(lVar9 + 0x20);
          pNVar7 = (__this->fields).StroyInfoArray;
          if (pNVar7 == (NPCStroyInfo_array *)0x0) break;
          if ((uint)pNVar7->max_length < 2) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if (*(uint *)(lVar9 + 0x18) < 2) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if (pNVar7->m_Items[1] == (NPCStroyInfo_o *)0x0) break;
          (pNVar7->m_Items[1]->fields).title = *(System_String_o **)(lVar9 + 0x28);
          pNVar7 = (__this->fields).StroyInfoArray;
          if (pNVar7 == (NPCStroyInfo_array *)0x0) break;
          if ((uint)pNVar7->max_length < 2) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if (*(uint *)(lVar9 + 0x18) < 3) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if (pNVar7->m_Items[1] == (NPCStroyInfo_o *)0x0) break;
          (pNVar7->m_Items[1]->fields).conten = *(System_String_o **)(lVar9 + 0x30);
        }
        pSVar5 = (__this->fields).threeurtain;
        lVar9 = FUN_18010dcc0(char___TypeInfo,1);
        if (lVar9 == 0) break;
        if (*(int *)(lVar9 + 0x18) == 0) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        *(undefined2 *)(lVar9 + 0x20) = 0x23;
        if ((pSVar5 == (System_String_o *)0x0) ||
           (lVar9 = System_String__SplitInternal(pSVar5,lVar9,0x7fffffff,0,0), lVar9 == 0)) break;
        if (*(int *)(lVar9 + 0x18) == 3) {
          pNVar7 = (__this->fields).StroyInfoArray;
          if (pNVar7 == (NPCStroyInfo_array *)0x0) break;
          if ((uint)pNVar7->max_length < 3) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if (pNVar7->m_Items[2] == (NPCStroyInfo_o *)0x0) break;
          (pNVar7->m_Items[2]->fields).taskid = *(System_String_o **)(lVar9 + 0x20);
          pNVar7 = (__this->fields).StroyInfoArray;
          if (pNVar7 == (NPCStroyInfo_array *)0x0) break;
          if ((uint)pNVar7->max_length < 3) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if (*(uint *)(lVar9 + 0x18) < 2) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if (pNVar7->m_Items[2] == (NPCStroyInfo_o *)0x0) break;
          (pNVar7->m_Items[2]->fields).title = *(System_String_o **)(lVar9 + 0x28);
          pNVar7 = (__this->fields).StroyInfoArray;
          if (pNVar7 == (NPCStroyInfo_array *)0x0) break;
          if ((uint)pNVar7->max_length < 3) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if (*(uint *)(lVar9 + 0x18) < 3) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if (pNVar7->m_Items[2] == (NPCStroyInfo_o *)0x0) break;
          (pNVar7->m_Items[2]->fields).conten = *(System_String_o **)(lVar9 + 0x30);
        }
        pSVar5 = (__this->fields).foururtain;
        lVar9 = FUN_18010dcc0(char___TypeInfo,1);
        if (lVar9 == 0) break;
        if (*(int *)(lVar9 + 0x18) == 0) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        *(undefined2 *)(lVar9 + 0x20) = 0x23;
        if ((pSVar5 == (System_String_o *)0x0) ||
           (lVar9 = System_String__SplitInternal(pSVar5,lVar9,0x7fffffff,0,0), lVar9 == 0)) break;
        if (*(int *)(lVar9 + 0x18) == 3) {
          pNVar7 = (__this->fields).StroyInfoArray;
          if (pNVar7 == (NPCStroyInfo_array *)0x0) break;
          if ((uint)pNVar7->max_length < 4) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if (pNVar7->m_Items[3] == (NPCStroyInfo_o *)0x0) break;
          (pNVar7->m_Items[3]->fields).taskid = *(System_String_o **)(lVar9 + 0x20);
          pNVar7 = (__this->fields).StroyInfoArray;
          if (pNVar7 == (NPCStroyInfo_array *)0x0) break;
          if ((uint)pNVar7->max_length < 4) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if (*(uint *)(lVar9 + 0x18) < 2) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if (pNVar7->m_Items[3] == (NPCStroyInfo_o *)0x0) break;
          (pNVar7->m_Items[3]->fields).title = *(System_String_o **)(lVar9 + 0x28);
          pNVar7 = (__this->fields).StroyInfoArray;
          if (pNVar7 == (NPCStroyInfo_array *)0x0) break;
          if ((uint)pNVar7->max_length < 4) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if (*(uint *)(lVar9 + 0x18) < 3) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if (pNVar7->m_Items[3] == (NPCStroyInfo_o *)0x0) break;
          (pNVar7->m_Items[3]->fields).conten = *(System_String_o **)(lVar9 + 0x30);
        }
        pSVar5 = (__this->fields).fiveurtain;
        lVar9 = FUN_18010dcc0(char___TypeInfo,1);
        if (lVar9 != 0) {
          if (*(int *)(lVar9 + 0x18) == 0) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          *(undefined2 *)(lVar9 + 0x20) = 0x23;
          if ((pSVar5 != (System_String_o *)0x0) &&
             (lVar9 = System_String__SplitInternal(pSVar5,lVar9,0x7fffffff,0,0), lVar9 != 0)) {
            if (*(int *)(lVar9 + 0x18) != 3) {
              return;
            }
            pNVar7 = (__this->fields).StroyInfoArray;
            if (pNVar7 != (NPCStroyInfo_array *)0x0) {
              if ((uint)pNVar7->max_length < 5) {
                uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              if (pNVar7->m_Items[4] != (NPCStroyInfo_o *)0x0) {
                (pNVar7->m_Items[4]->fields).taskid = *(System_String_o **)(lVar9 + 0x20);
                pNVar7 = (__this->fields).StroyInfoArray;
                if (pNVar7 != (NPCStroyInfo_array *)0x0) {
                  if ((uint)pNVar7->max_length < 5) {
                    uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar11,0);
                  }
                  if (*(uint *)(lVar9 + 0x18) < 2) {
                    uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar11,0);
                  }
                  if (pNVar7->m_Items[4] != (NPCStroyInfo_o *)0x0) {
                    (pNVar7->m_Items[4]->fields).title = *(System_String_o **)(lVar9 + 0x28);
                    pNVar7 = (__this->fields).StroyInfoArray;
                    if (pNVar7 != (NPCStroyInfo_array *)0x0) {
                      if ((uint)pNVar7->max_length < 5) {
                        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar11,0);
                      }
                      if (*(uint *)(lVar9 + 0x18) < 3) {
                        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar11,0);
                      }
                      if (pNVar7->m_Items[4] != (NPCStroyInfo_o *)0x0) {
                        (pNVar7->m_Items[4]->fields).conten = *(System_String_o **)(lVar9 + 0x30);
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        break;
      }
      pNVar8 = (NPCStroyInfo_o *)FUN_18011e230(NPCStroyInfo_TypeInfo);
      if (pNVar7 == (NPCStroyInfo_array *)0x0) break;
      if (pNVar8 != (NPCStroyInfo_o *)0x0) {
        pIVar2 = (((pNVar7->obj).klass)->_1).element_class;
        pNVar3 = pNVar8->klass;
        cVar6 = FUN_180110520(pIVar2,pNVar3);
        if (cVar6 == '\0') {
          if (((pNVar3->_2).bitflags2 & 8) == 0) {
LAB_18177dcb7:
            uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if ((((((pIVar2->_2).flags & 0x20) == 0) &&
               (cVar6 = *(char *)((longlong)&(pIVar2->_1).byval_arg.bits + 2), cVar6 != '\x13')) &&
              (cVar6 != '\x1e')) ||
             (((pvVar4 = (pIVar2->_1).interopData, pvVar4 == (void *)0x0 ||
               (*(longlong *)((longlong)pvVar4 + 0x28) == 0)) ||
              (lVar9 = FUN_180137c50(pNVar8), lVar9 == 0)))) {
            pNVar10 = (NPCStroyInfo_o *)0x0;
            if (pIVar2 == DAT_1826be1d8) {
              pNVar10 = pNVar8;
            }
            if (pNVar10 == (NPCStroyInfo_o *)0x0) goto LAB_18177dcb7;
          }
        }
      }
      if ((uint)pNVar7->max_length <= uVar12) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pNVar7->m_Items[(int)uVar12] = pNVar8;
      uVar12 = uVar12 + 1;
      pNVar7 = (__this->fields).StroyInfoArray;
    } while (pNVar7 != (NPCStroyInfo_array *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


