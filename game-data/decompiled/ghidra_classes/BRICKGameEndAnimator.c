// ==== BRICKGameEndAnimator$$Init @ 180a57010

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BRICKGameEndAnimator__Init(BRICKGameEndAnimator_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  Il2CppClass *pIVar2;
  UnityEngine_Animator_c *pUVar3;
  void *pvVar4;
  char cVar5;
  System_Collections_Generic_List_Animator__o *pSVar6;
  UnityEngine_Animator_array *pUVar7;
  System_Collections_Generic_List_UnityAction__o *pSVar8;
  code *pcVar9;
  longlong lVar10;
  UnityEngine_Animator_o *pUVar11;
  UnityEngine_Animator_o *pUVar12;
  undefined8 uVar13;
  UnityEngine_Transform_array *pUVar14;
  uint uVar15;
  undefined8 local_38;
  ulonglong local_30;
  undefined8 local_28;
  
  if (DAT_1826c565e == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb0b0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb0b4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c565e = '\x01';
  }
  pSVar6 = (System_Collections_Generic_List_Animator__o *)
           FUN_18011e230(System_Collections_Generic_List<Animator>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar6,Method_System_Collections_Generic_List<Animator>__ctor__);
  (__this->fields).plays = pSVar6;
  pUVar14 = (__this->fields).EndAnimTrans;
  if (pUVar14 != (UnityEngine_Transform_array *)0x0) {
    pUVar7 = (UnityEngine_Animator_array *)
             FUN_18010dcc0(UnityEngine_Animator___TypeInfo,(int)pUVar14->max_length);
    (__this->fields).EndAnimators = pUVar7;
    pSVar8 = (System_Collections_Generic_List_UnityAction__o *)
             FUN_18011e230(System_Collections_Generic_List<UnityAction>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor
              (pSVar8,Method_System_Collections_Generic_List<UnityAction>__ctor__);
    (__this->fields).eventAction = pSVar8;
    (__this->fields).isUpdate = false;
    pUVar14 = (__this->fields).EndAnimTrans;
    if (pUVar14 != (UnityEngine_Transform_array *)0x0) {
      if ((int)pUVar14->max_length == 0) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      pUVar1 = pUVar14->m_Items[0];
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        local_38 = 0;
        local_30 = local_30 & 0xffffffff00000000;
        if (DAT_1826cb250 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar9 == (code *)0x0) {
            uVar13 = FUN_180116240(
                                  "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826cb250 = pcVar9;
        }
        (*DAT_1826cb250)(pUVar1);
        (__this->fields).h = local_38._4_4_;
        uVar15 = 0;
        pUVar14 = (__this->fields).EndAnimTrans;
        if (pUVar14 != (UnityEngine_Transform_array *)0x0) {
          while( true ) {
            if ((int)pUVar14->max_length <= (int)uVar15) {
              return;
            }
            pUVar7 = (__this->fields).EndAnimators;
            if (pUVar14 == (UnityEngine_Transform_array *)0x0) break;
            if ((uint)pUVar14->max_length <= uVar15) {
              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            pUVar1 = pUVar14->m_Items[(int)uVar15];
            if (pUVar1 == (UnityEngine_Transform_o *)0x0) break;
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar9 == (code *)0x0) {
                uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826cda70 = pcVar9;
            }
            lVar10 = (*DAT_1826cda70)(pUVar1);
            if ((lVar10 == 0) ||
               (pUVar11 = (UnityEngine_Animator_o *)
                          UnityEngine_GameObject__GetComponent<Renderer>
                                    (lVar10,Method_UnityEngine_GameObject_GetComponent<Animator>__),
               pUVar7 == (UnityEngine_Animator_array *)0x0)) break;
            if (pUVar11 != (UnityEngine_Animator_o *)0x0) {
              pIVar2 = (((pUVar7->obj).klass)->_1).element_class;
              pUVar3 = pUVar11->klass;
              cVar5 = FUN_180110520(pIVar2,pUVar3);
              if (cVar5 == '\0') {
                if (((pUVar3->_2).bitflags2 & 8) == 0) {
LAB_180a5735d:
                  uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar13,0);
                }
                if ((((((pIVar2->_2).flags & 0x20) == 0) &&
                     (cVar5 = *(char *)((longlong)&(pIVar2->_1).byval_arg.bits + 2), cVar5 != '\x13'
                     )) && (cVar5 != '\x1e')) ||
                   (((pvVar4 = (pIVar2->_1).interopData, pvVar4 == (void *)0x0 ||
                     (*(longlong *)((longlong)pvVar4 + 0x28) == 0)) ||
                    (lVar10 = FUN_180137c50(pUVar11), lVar10 == 0)))) {
                  pUVar12 = (UnityEngine_Animator_o *)0x0;
                  if (pIVar2 == DAT_1826be1d8) {
                    pUVar12 = pUVar11;
                  }
                  if (pUVar12 == (UnityEngine_Animator_o *)0x0) goto LAB_180a5735d;
                }
              }
            }
            if ((uint)pUVar7->max_length <= uVar15) {
              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            pUVar7->m_Items[(int)uVar15] = pUVar11;
            pUVar7 = (__this->fields).EndAnimators;
            if (pUVar7 == (UnityEngine_Animator_array *)0x0) break;
            if ((uint)pUVar7->max_length <= uVar15) {
              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            pUVar11 = pUVar7->m_Items[(int)uVar15];
            if (pUVar11 == (UnityEngine_Animator_o *)0x0) break;
            if (DAT_1826cdea0 == (code *)0x0) {
              pcVar9 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
              if (pcVar9 == (code *)0x0) {
                uVar13 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826cdea0 = pcVar9;
            }
            (*DAT_1826cdea0)(pUVar11,0);
            uVar15 = uVar15 + 1;
            pUVar14 = (__this->fields).EndAnimTrans;
            if (pUVar14 == (UnityEngine_Transform_array *)0x0) break;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BRICKGameEndAnimator$$ShowEndAnimator @ 180a573b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BRICKGameEndAnimator__ShowEndAnimator
               (BRICKGameEndAnimator_o *__this,int32_t cnt,UnityEngine_Events_UnityAction_o *action,
               MethodInfo *method)

{
  System_Collections_Generic_List_UnityAction__o *pSVar1;
  System_Collections_Generic_List_Animator__o *pSVar2;
  UnityEngine_Animator_array *pUVar3;
  UnityEngine_Animator_o *pUVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c565b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb0c0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb0c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c565b = '\x01';
  }
  pSVar1 = (__this->fields).eventAction;
  if (pSVar1 != (System_Collections_Generic_List_UnityAction__o *)0x0) {
    System_Collections_Generic_List<lossItemInfo>__Add
              (pSVar1,action,Method_System_Collections_Generic_List<UnityAction>_Add__);
    pSVar2 = (__this->fields).plays;
    pUVar3 = (__this->fields).EndAnimators;
    if (pUVar3 != (UnityEngine_Animator_array *)0x0) {
      if ((uint)pUVar3->max_length <= (uint)cnt) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if (pSVar2 != (System_Collections_Generic_List_Animator__o *)0x0) {
        System_Collections_Generic_List<lossItemInfo>__Add
                  (pSVar2,pUVar3->m_Items[cnt],
                   Method_System_Collections_Generic_List<Animator>_Add__);
        pUVar3 = (__this->fields).EndAnimators;
        if (pUVar3 != (UnityEngine_Animator_array *)0x0) {
          if ((uint)pUVar3->max_length <= (uint)cnt) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          pUVar4 = pUVar3->m_Items[cnt];
          if (pUVar4 != (UnityEngine_Animator_o *)0x0) {
            if (DAT_1826cdea0 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
              if (pcVar5 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826cdea0 = pcVar5;
            }
            (*DAT_1826cdea0)(pUVar4,1);
            pUVar3 = (__this->fields).EndAnimators;
            if (pUVar3 != (UnityEngine_Animator_array *)0x0) {
              if ((uint)pUVar3->max_length <= (uint)cnt) {
                uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar6,0);
              }
              if (pUVar3->m_Items[cnt] != (UnityEngine_Animator_o *)0x0) {
                UnityEngine_Animator__Play(pUVar3->m_Items[cnt],STR__270fd88,0,0,0);
                (__this->fields).isUpdate = true;
                return;
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BRICKGameEndAnimator$$Update @ 180a57570

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BRICKGameEndAnimator__Update(BRICKGameEndAnimator_o *__this,MethodInfo *method)

{
  if ((__this->fields).isUpdate == false) {
    return;
  }
  BRICKGameEndAnimator__Loading(__this,(MethodInfo *)0x0);
  return;
}


// ==== BRICKGameEndAnimator$$Loading @ 180a57580

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BRICKGameEndAnimator__Loading(BRICKGameEndAnimator_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Animator__o *pSVar1;
  UnityEngine_Animator_o *pUVar2;
  System_Collections_Generic_List_UnityAction__o *pSVar3;
  FrameWork_TimerCallback_o *__this_00;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  int32_t local_18;
  
  if (DAT_1826c5668 == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb0b8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb0bc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5668 = '\x01';
  }
  pSVar1 = (__this->fields).plays;
  if (pSVar1 != (System_Collections_Generic_List_Animator__o *)0x0) {
    if ((pSVar1->fields)._size == 0) {
LAB_180a5789d:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pUVar2 = ((pSVar1->fields)._items)->m_Items[0];
    if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
      local_38 = 0;
      uStack_30 = 0;
      local_28 = 0;
      uStack_20 = 0;
      local_18 = 0;
      if (DAT_1826d1998 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.Animator::GetAnimatorStateInfo(System.Int32,UnityEngine.StateInfoIndex,UnityEngine.AnimatorStateInfo&)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240(
                               "UnityEngine.Animator::GetAnimatorStateInfo(System.Int32,UnityEngine.StateInfoIndex,UnityEngine.AnimatorStateInfo&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826d1998 = pcVar4;
      }
      (*DAT_1826d1998)(pUVar2,0,0,&local_38);
      (__this->fields).stateinfo.fields.m_Name = (undefined4)local_38;
      (__this->fields).stateinfo.fields.m_Path = local_38._4_4_;
      (__this->fields).stateinfo.fields.m_FullPath = (undefined4)uStack_30;
      (__this->fields).stateinfo.fields.m_NormalizedTime = (float)uStack_30._4_4_;
      (__this->fields).stateinfo.fields.m_Length = (float)local_28;
      (__this->fields).stateinfo.fields.m_Speed = local_28._4_4_;
      (__this->fields).stateinfo.fields.m_SpeedMultiplier = (float)uStack_20;
      (__this->fields).stateinfo.fields.m_Tag = uStack_20._4_4_;
      (__this->fields).stateinfo.fields.m_Loop = local_18;
      if ((__this->fields).stateinfo.fields.m_NormalizedTime < DAT_182365f50) {
        return;
      }
      pSVar1 = (__this->fields).plays;
      if (pSVar1 != (System_Collections_Generic_List_Animator__o *)0x0) {
        if ((pSVar1->fields)._size == 0) goto LAB_180a5789d;
        pUVar2 = ((pSVar1->fields)._items)->m_Items[0];
        if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
          if (DAT_1826cdea0 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cdea0 = pcVar4;
          }
          (*DAT_1826cdea0)(pUVar2,0);
          pSVar1 = (__this->fields).plays;
          if (pSVar1 != (System_Collections_Generic_List_Animator__o *)0x0) {
            if ((pSVar1->fields)._size == 0) goto LAB_180a5789d;
            pUVar2 = ((pSVar1->fields)._items)->m_Items[0];
            if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar4 == (code *)0x0) {
                  uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826cdc30 = pcVar4;
              }
              lVar5 = (*DAT_1826cdc30)(pUVar2);
              if (lVar5 != 0) {
                local_48 = 0;
                local_40 = 0;
                if (DAT_1826cb250 == (code *)0x0) {
                  pcVar4 = (code *)FUN_180117fa0(
                                                "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar4 == (code *)0x0) {
                    uVar6 = FUN_180116240(
                                         "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar6,0);
                  }
                  DAT_1826cb250 = pcVar4;
                }
                (*DAT_1826cb250)(lVar5,&local_48);
                pSVar1 = (__this->fields).plays;
                if (pSVar1 != (System_Collections_Generic_List_Animator__o *)0x0) {
                  if ((pSVar1->fields)._size == 0) goto LAB_180a5789d;
                  pUVar2 = ((pSVar1->fields)._items)->m_Items[0];
                  if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
                    if (DAT_1826cdc30 == (code *)0x0) {
                      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                      if (pcVar4 == (code *)0x0) {
                        uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar6,0);
                      }
                      DAT_1826cdc30 = pcVar4;
                    }
                    lVar5 = (*DAT_1826cdc30)(pUVar2);
                    if (lVar5 != 0) {
                      local_38 = CONCAT44((__this->fields).h,(int)local_48);
                      uStack_30 = CONCAT44(uStack_30._4_4_,local_40);
                      if (DAT_1826ca9c0 == (code *)0x0) {
                        pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                        if (pcVar4 == (code *)0x0) {
                          uVar6 = FUN_180116240(
                                               "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                               );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar6,0);
                        }
                        DAT_1826ca9c0 = pcVar4;
                      }
                      (*DAT_1826ca9c0)(lVar5);
                      pSVar1 = (__this->fields).plays;
                      if (pSVar1 != (System_Collections_Generic_List_Animator__o *)0x0) {
                        System_Collections_Generic_List<SerieData>__RemoveAt
                                  (pSVar1,0,
                                   Method_System_Collections_Generic_List<Animator>_RemoveAt__);
                        pSVar3 = (__this->fields).eventAction;
                        if (pSVar3 != (System_Collections_Generic_List_UnityAction__o *)0x0) {
                          if ((pSVar3->fields)._size == 0) goto LAB_180a5789d;
                          __this_00 = (FrameWork_TimerCallback_o *)
                                      ((pSVar3->fields)._items)->m_Items[0];
                          if (__this_00 != (FrameWork_TimerCallback_o *)0x0) {
                            FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
                            pSVar3 = (__this->fields).eventAction;
                            if (pSVar3 != (System_Collections_Generic_List_UnityAction__o *)0x0) {
                              System_Collections_Generic_List<SerieData>__RemoveAt
                                        (pSVar3,0,
                                         Method_System_Collections_Generic_List<UnityAction>_RemoveAt__
                                        );
                              pSVar1 = (__this->fields).plays;
                              if (pSVar1 != (System_Collections_Generic_List_Animator__o *)0x0) {
                                if ((pSVar1->fields)._size < 1) {
                                  (__this->fields).isUpdate = false;
                                  return;
                                }
                                return;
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


