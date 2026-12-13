// ==== HeroSelect$$Start @ 1807b6d20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HeroSelect__Start(HeroSelect_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  int32_t iVar2;
  System_Collections_Generic_List_HeroData__o *pSVar3;
  System_Collections_Generic_Dictionary_HeroData__GameObject__o *pSVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c46ae == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27548 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2754c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46ae = '\x01';
  }
  pSVar3 = (System_Collections_Generic_List_HeroData__o *)
           FUN_18011e230(System_Collections_Generic_List<HeroData>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar3,Method_System_Collections_Generic_List<HeroData>__ctor__);
  (__this->fields).banHeroList = pSVar3;
  pSVar4 = (System_Collections_Generic_Dictionary_HeroData__GameObject__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<HeroData,_GameObject>_TypeInfo);
  if (pSVar4 == (System_Collections_Generic_Dictionary_HeroData__GameObject__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar1 = (undefined8 *)
           **(undefined8 **)
             (*(longlong *)
               (Method_System_Collections_Generic_Dictionary<HeroData,_GameObject>__ctor__ + 0x18) +
             0xc0);
  (*(code *)*puVar1)(pSVar4,0,0,puVar1);
  (__this->fields).heroList = pSVar4;
  (__this->fields).selectedHeroType = 0;
  (__this->fields).selectedHero = (LOLMini_HeroData_o *)0x0;
  pSVar3 = (System_Collections_Generic_List_HeroData__o *)
           FUN_18011e230(System_Collections_Generic_List<HeroData>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar3,Method_System_Collections_Generic_List<HeroData>__ctor__);
  (__this->fields).selectedHeroList = pSVar3;
  if (DAT_1826cef00 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
    if (pcVar5 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cef00 = pcVar5;
  }
  iVar2 = (*DAT_1826cef00)(0);
  (__this->fields).selfPos = iVar2;
  HeroSelect__InitPlayers(__this,(MethodInfo *)0x0);
  HeroSelect__InitBanHero(__this,(MethodInfo *)0x0);
  HeroSelect__InitHeroType(__this,(MethodInfo *)0x0);
  HeroSelect__StartHeroSelect(__this,(MethodInfo *)0x0);
  return;
}


// ==== HeroSelect$$StartHeroSelect @ 1807b6eb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HeroSelect__StartHeroSelect(HeroSelect_o *__this,MethodInfo *method)

{
  uint uVar1;
  int32_t iVar2;
  UnityEngine_GameObject_array *pUVar3;
  System_Int32_array *pSVar4;
  UnityEngine_GameObject_o *pUVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  undefined8 uVar10;
  Il2CppObject *pIVar11;
  System_String_o *pSVar12;
  longlong lVar13;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c46d5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27590 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27594 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46d5 = '\x01';
  }
  (__this->fields).currentPlayerIndex = 0;
  (__this->fields).sectionTime = 0.0;
  (__this->fields).showTime = 10;
  pUVar3 = (__this->fields).playerArr;
  pSVar4 = (__this->fields).playerSequence;
  if (pSVar4 != (System_Int32_array *)0x0) {
    if ((int)pSVar4->max_length == 0) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if (pUVar3 != (UnityEngine_GameObject_array *)0x0) {
      if ((uint)pUVar3->max_length <= (uint)pSVar4->m_Items[0]) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      pUVar5 = pUVar3->m_Items[pSVar4->m_Items[0]];
      if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar6 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cbf40 = pcVar6;
        }
        lVar7 = (*DAT_1826cbf40)(pUVar5);
        if (lVar7 != 0) {
          lVar7 = UnityEngine_Transform__Find(lVar7,STR_countdown_2720ad8,0);
          if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          puVar8 = (undefined8 *)UnityEngine_Vector3__get_one(&local_28,0);
          if (lVar7 != 0) {
            local_38 = *puVar8;
            local_30 = *(undefined4 *)(puVar8 + 1);
            if (DAT_1826cae70 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar6 == (code *)0x0) {
                uVar10 = FUN_180116240(
                                      "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar10,0);
              }
              DAT_1826cae70 = pcVar6;
            }
            (*DAT_1826cae70)(lVar7,&local_38);
            pUVar3 = (__this->fields).playerArr;
            pSVar4 = (__this->fields).playerSequence;
            if (pSVar4 != (System_Int32_array *)0x0) {
              uVar1 = (__this->fields).currentPlayerIndex;
              if ((uint)pSVar4->max_length <= uVar1) {
                uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              if (pUVar3 != (UnityEngine_GameObject_array *)0x0) {
                if ((uint)pUVar3->max_length <= (uint)pSVar4->m_Items[(int)uVar1]) {
                  uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                pUVar5 = pUVar3->m_Items[pSVar4->m_Items[(int)uVar1]];
                if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
                  if (DAT_1826cbf40 == (code *)0x0) {
                    pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                    if (pcVar6 == (code *)0x0) {
                      uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar10,0);
                    }
                    DAT_1826cbf40 = pcVar6;
                  }
                  lVar7 = (*DAT_1826cbf40)(pUVar5);
                  if (lVar7 != 0) {
                    lVar7 = UnityEngine_Transform__Find(lVar7,STR_countdown_num_27202f8,0);
                    if (lVar7 != 0) {
                      plVar9 = (longlong *)
                               UnityEngine_Component__GetComponent<Renderer>
                                         (lVar7,Method_UnityEngine_Component_GetComponent<Text>__);
                      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
                      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                      iVar2 = (__this->fields).showTime;
                      uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                      pIVar11 = (Il2CppObject *)System_Number__FormatInt32(iVar2,0,uVar10,0);
                      if (pars != (System_Object_array *)0x0) {
                        if (pIVar11 != (Il2CppObject *)0x0) {
                          lVar7 = FUN_18011e180(pIVar11,(((pars->obj).klass)->_1).element_class);
                          if (lVar7 == 0) {
                            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar10,0);
                          }
                        }
                        if ((int)pars->max_length == 0) {
                          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar10,0);
                        }
                        pars->m_Items[0] = pIVar11;
                        if (__this_00 != (LanguageTools_o *)0x0) {
                          pSVar12 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
                          if (plVar9 != (longlong *)0x0) {
                            (**(code **)(*plVar9 + 0x5e0))
                                      (plVar9,pSVar12,*(undefined8 *)(*plVar9 + 0x5e8));
                            pUVar5 = (__this->fields).banTitle;
                            if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
                              if (DAT_1826ccce0 == (code *)0x0) {
                                pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                if (pcVar6 == (code *)0x0) {
                                  uVar10 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar10,0);
                                }
                                DAT_1826ccce0 = pcVar6;
                              }
                              (*DAT_1826ccce0)(pUVar5,1);
                              pSVar4 = (__this->fields).playerSequence;
                              if (pSVar4 != (System_Int32_array *)0x0) {
                                uVar1 = (__this->fields).currentPlayerIndex;
                                if ((uint)pSVar4->max_length <= uVar1) {
                                  uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar10,0);
                                }
                                if (pSVar4->m_Items[(int)uVar1] == (__this->fields).selfPos) {
                                  pUVar5 = (__this->fields).banButton;
                                  if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto LAB_1807b763d;
                                  if (DAT_1826ccce0 == (code *)0x0) {
                                    pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                    if (pcVar6 == (code *)0x0) {
                                      uVar10 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar10,0);
                                    }
                                    DAT_1826ccce0 = pcVar6;
                                  }
                                  (*DAT_1826ccce0)(pUVar5,1);
                                }
                                pUVar5 = (__this->fields).leftPlayerBigBorder;
                                if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
                                  if (DAT_1826ccce0 == (code *)0x0) {
                                    pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                    if (pcVar6 == (code *)0x0) {
                                      uVar10 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar10,0);
                                    }
                                    DAT_1826ccce0 = pcVar6;
                                  }
                                  (*DAT_1826ccce0)(pUVar5,1);
                                  pUVar5 = (__this->fields).leftPlayerSmallBorder;
                                  if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
                                    if (DAT_1826ccce0 == (code *)0x0) {
                                      pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                      if (pcVar6 == (code *)0x0) {
                                        uVar10 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar10,0);
                                      }
                                      DAT_1826ccce0 = pcVar6;
                                    }
                                    (*DAT_1826ccce0)(pUVar5,1);
                                    pUVar5 = (__this->fields).leftPlayerBigBorder;
                                    if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
                                      if (DAT_1826cbf40 == (code *)0x0) {
                                        pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                        if (pcVar6 == (code *)0x0) {
                                          uVar10 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar10,0);
                                        }
                                        DAT_1826cbf40 = pcVar6;
                                      }
                                      lVar7 = (*DAT_1826cbf40)(pUVar5);
                                      pUVar3 = (__this->fields).playerArr;
                                      pSVar4 = (__this->fields).playerSequence;
                                      if (pSVar4 != (System_Int32_array *)0x0) {
                                        uVar1 = (__this->fields).currentPlayerIndex;
                                        if ((uint)pSVar4->max_length <= uVar1) {
                                          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                          FUN_18015bcd0(uVar10,0);
                                        }
                                        if (pUVar3 != (UnityEngine_GameObject_array *)0x0) {
                                          if ((uint)pUVar3->max_length <=
                                              (uint)pSVar4->m_Items[(int)uVar1]) {
                                            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar10,0);
                                          }
                                          pUVar5 = pUVar3->m_Items[pSVar4->m_Items[(int)uVar1]];
                                          if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
                                            if (DAT_1826cbf40 == (code *)0x0) {
                                              pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                              if (pcVar6 == (code *)0x0) {
                                                uVar10 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                FUN_180114c40(uVar10,0);
                                              }
                                              DAT_1826cbf40 = pcVar6;
                                            }
                                            uVar10 = (*DAT_1826cbf40)(pUVar5);
                                            if (lVar7 != 0) {
                                              if (DAT_1826cb658 == (code *)0x0) {
                                                pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                                  );
                                                if (pcVar6 == (code *)0x0) {
                                                  uVar10 = FUN_180116240(
                                                  "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar10,0);
                                                }
                                                DAT_1826cb658 = pcVar6;
                                              }
                                              (*DAT_1826cb658)(lVar7,uVar10,1);
                                              pUVar5 = (__this->fields).leftPlayerBigBorder;
                                              if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
                                                if (DAT_1826cbf40 == (code *)0x0) {
                                                  pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar6 == (code *)0x0) {
                                                    uVar10 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar10,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar6;
                                                }
                                                lVar7 = (*DAT_1826cbf40)(pUVar5);
                                                if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 &
                                                     2) != 0) &&
                                                   ((UnityEngine_Vector3_TypeInfo->_2).
                                                    cctor_finished == 0)) {
                                                  FUN_180125050();
                                                }
                                                puVar8 = (undefined8 *)
                                                         UnityEngine_Vector3__get_zero(&local_28,0);
                                                if (lVar7 != 0) {
                                                  local_38 = *puVar8;
                                                  local_30 = *(undefined4 *)(puVar8 + 1);
                                                  if (DAT_1826ca9c0 == (code *)0x0) {
                                                    pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                                                  if (pcVar6 == (code *)0x0) {
                                                    uVar10 = FUN_180116240(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar10,0);
                                                  }
                                                  DAT_1826ca9c0 = pcVar6;
                                                  }
                                                  (*DAT_1826ca9c0)(lVar7,&local_38);
                                                  pUVar5 = (__this->fields).leftPlayerSmallBorder;
                                                  if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
                                                    if (DAT_1826cbf40 == (code *)0x0) {
                                                      pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar6 == (code *)0x0) {
                                                    uVar10 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar10,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar6;
                                                  }
                                                  lVar7 = (*DAT_1826cbf40)(pUVar5);
                                                  pUVar3 = (__this->fields).playerArr;
                                                  pSVar4 = (__this->fields).playerSequence;
                                                  if (pSVar4 != (System_Int32_array *)0x0) {
                                                    uVar1 = (__this->fields).currentPlayerIndex;
                                                    if ((uint)pSVar4->max_length <= uVar1) {
                                                      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar10,0);
                                                    }
                                                    if (pUVar3 != (UnityEngine_GameObject_array *)
                                                                  0x0) {
                                                      if ((uint)pUVar3->max_length <=
                                                          (uint)pSVar4->m_Items[(int)uVar1]) {
                                                        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                        FUN_18015bcd0(uVar10,0);
                                                      }
                                                      pUVar5 = pUVar3->m_Items
                                                               [pSVar4->m_Items[(int)uVar1]];
                                                      if (pUVar5 != (UnityEngine_GameObject_o *)0x0)
                                                      {
                                                        if (DAT_1826cbf40 == (code *)0x0) {
                                                          pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar6 == (code *)0x0) {
                                                    uVar10 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar10,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar6;
                                                  }
                                                  lVar13 = (*DAT_1826cbf40)(pUVar5);
                                                  if (lVar13 != 0) {
                                                    uVar10 = UnityEngine_Transform__Find
                                                                       (lVar13,STR_iconbg_2720a58,0)
                                                    ;
                                                    if (lVar7 != 0) {
                                                      if (DAT_1826cb658 == (code *)0x0) {
                                                        pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                                  );
                                                  if (pcVar6 == (code *)0x0) {
                                                    uVar10 = FUN_180116240(
                                                  "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar10,0);
                                                  }
                                                  DAT_1826cb658 = pcVar6;
                                                  }
                                                  (*DAT_1826cb658)(lVar7,uVar10,1);
                                                  pUVar5 = (__this->fields).leftPlayerSmallBorder;
                                                  if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
                                                    if (DAT_1826cbf40 == (code *)0x0) {
                                                      pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar6 == (code *)0x0) {
                                                    uVar10 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar10,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar6;
                                                  }
                                                  lVar7 = (*DAT_1826cbf40)(pUVar5);
                                                  puVar8 = (undefined8 *)
                                                           UnityEngine_Vector3__get_zero
                                                                     (&local_28,0);
                                                  if (lVar7 != 0) {
                                                    local_38 = *puVar8;
                                                    local_30 = *(undefined4 *)(puVar8 + 1);
                                                    if (DAT_1826ca9c0 == (code *)0x0) {
                                                      pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                                                  if (pcVar6 == (code *)0x0) {
                                                    uVar10 = FUN_180116240(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar10,0);
                                                  }
                                                  DAT_1826ca9c0 = pcVar6;
                                                  }
                                                  (*DAT_1826ca9c0)(lVar7,&local_38);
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
LAB_1807b763d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== HeroSelect$$SetHeroIcon @ 1807b7870

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HeroSelect__SetHeroIcon
               (HeroSelect_o *__this,UnityEngine_GameObject_o *heroIconGo,int32_t heroId,
               MethodInfo *method)

{
  LOLMini_SmallDota2DGamePanel_o *__this_00;
  intptr_t *piVar1;
  Il2CppObject *pIVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  System_String_o *spriteName;
  UnityEngine_Events_UnityAction_Sprite__o *action;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c46b0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27588 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2758c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46b0 = '\x01';
  }
  pIVar2 = (Il2CppObject *)FUN_18011e230(HeroSelect_<>c__DisplayClass30_0_TypeInfo);
  if (pIVar2 != (Il2CppObject *)0x0) {
    pIVar2[1].klass = (Il2CppClass *)heroIconGo;
    uVar4 = STR_D2_27207b0;
    __this_00 = LOLMini_SmallDota2DGamePanel_TypeInfo->static_fields->Instance;
    uVar3 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar4 = System_Number__FormatInt32(heroId,uVar4,uVar3);
    spriteName = (System_String_o *)System_String__Concat(STR_moba_tx_27200c8,uVar4,0);
    action = (UnityEngine_Events_UnityAction_Sprite__o *)
             FUN_18011e230(UnityEngine_Events_UnityAction<Sprite>_TypeInfo);
    piVar1 = Method_HeroSelect_<>c__DisplayClass30_0_<SetHeroIcon>b__0__;
    (action->fields).super.super.method_ptr =
         *Method_HeroSelect_<>c__DisplayClass30_0_<SetHeroIcon>b__0__;
    (action->fields).super.super.method = (intptr_t)piVar1;
    (action->fields).super.super.m_target = pIVar2;
    if (__this_00 != (LOLMini_SmallDota2DGamePanel_o *)0x0) {
      LOLMini_SmallDota2DGamePanel__LoadSprite(__this_00,spriteName,action,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== HeroSelect$$OnClickBan @ 1807b7990

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HeroSelect__OnClickBan(HeroSelect_o *__this,MethodInfo *method)

{
  uint uVar1;
  LOLMini_HeroData_o *pLVar2;
  System_Collections_Generic_List_HeroData__o *pSVar3;
  UnityEngine_GameObject_array *pUVar4;
  System_Int32_array *pSVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 *puVar8;
  UnityEngine_GameObject_o *pUVar9;
  undefined8 uVar10;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c46aa == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27560 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27564 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46aa = '\x01';
  }
  pLVar2 = (__this->fields).selectedHero;
  if (pLVar2 == (LOLMini_HeroData_o *)0x0) {
    return;
  }
  pSVar3 = (__this->fields).banHeroList;
  if (pSVar3 == (System_Collections_Generic_List_HeroData__o *)0x0) goto LAB_1807b7f78;
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar3,pLVar2,Method_System_Collections_Generic_List<HeroData>_Add__);
  pUVar4 = (__this->fields).playerArr;
  pSVar5 = (__this->fields).playerSequence;
  if (pSVar5 == (System_Int32_array *)0x0) goto LAB_1807b7f78;
  uVar1 = (__this->fields).currentPlayerIndex;
  if ((uint)pSVar5->max_length <= uVar1) {
    uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar10,0);
  }
  if (pUVar4 == (UnityEngine_GameObject_array *)0x0) goto LAB_1807b7f78;
  if ((uint)pUVar4->max_length <= (uint)pSVar5->m_Items[(int)uVar1]) {
    uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar10,0);
  }
  pUVar9 = pUVar4->m_Items[pSVar5->m_Items[(int)uVar1]];
  if (pUVar9 == (UnityEngine_GameObject_o *)0x0) goto LAB_1807b7f78;
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar6 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826cbf40 = pcVar6;
  }
  lVar7 = (*DAT_1826cbf40)(pUVar9);
  if (lVar7 == 0) goto LAB_1807b7f78;
  lVar7 = UnityEngine_Transform__Find(lVar7,STR_countdown_2720ad8);
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar8 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
  if (lVar7 == 0) goto LAB_1807b7f78;
  local_38 = *puVar8;
  local_30 = *(undefined4 *)(puVar8 + 1);
  if (DAT_1826cae70 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar6 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)")
      ;
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826cae70 = pcVar6;
  }
  (*DAT_1826cae70)(lVar7,&local_38);
  pSVar5 = (__this->fields).playerSequence;
  if (pSVar5 == (System_Int32_array *)0x0) goto LAB_1807b7f78;
  uVar1 = (__this->fields).currentPlayerIndex;
  if ((uint)pSVar5->max_length <= uVar1) {
    uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar10,0);
  }
  if (pSVar5->m_Items[(int)uVar1] == 4) {
    pUVar9 = (__this->fields).leftBanHero;
    if (pUVar9 == (UnityEngine_GameObject_o *)0x0) goto LAB_1807b7f78;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar6 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cbf40 = pcVar6;
    }
    lVar7 = (*DAT_1826cbf40)(pUVar9);
    if (lVar7 == 0) goto LAB_1807b7f78;
    lVar7 = UnityEngine_Transform__Find(lVar7,STR_BanIcon_2720968,0);
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    puVar8 = (undefined8 *)UnityEngine_Vector3__get_one(&local_28,0);
    if (lVar7 == 0) goto LAB_1807b7f78;
    local_38 = *puVar8;
    local_30 = *(undefined4 *)(puVar8 + 1);
    if (DAT_1826cae70 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar6 == (code *)0x0) {
        uVar10 = FUN_180116240(
                              "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cae70 = pcVar6;
    }
    (*DAT_1826cae70)(lVar7,&local_38);
    pUVar9 = (__this->fields).leftBanHero;
    if (pUVar9 == (UnityEngine_GameObject_o *)0x0) goto LAB_1807b7f78;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar6 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cbf40 = pcVar6;
    }
    lVar7 = (*DAT_1826cbf40)(pUVar9);
    if (lVar7 == 0) goto LAB_1807b7f78;
    lVar7 = UnityEngine_Transform__Find(lVar7,STR_Ban_27200c0,0);
    puVar8 = (undefined8 *)UnityEngine_Vector3__get_one(&local_28,0);
    if (lVar7 == 0) goto LAB_1807b7f78;
    local_38 = *puVar8;
    local_30 = *(undefined4 *)(puVar8 + 1);
    if (DAT_1826cae70 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar6 == (code *)0x0) {
        uVar10 = FUN_180116240(
                              "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cae70 = pcVar6;
    }
    (*DAT_1826cae70)(lVar7,&local_38);
    pUVar9 = (__this->fields).leftBanHero;
    if (pUVar9 == (UnityEngine_GameObject_o *)0x0) goto LAB_1807b7f78;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar6 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cbf40 = pcVar6;
    }
    lVar7 = (*DAT_1826cbf40)(pUVar9);
    if ((lVar7 == 0) ||
       (lVar7 = UnityEngine_Transform__Find(lVar7,STR_BanIcon_2720968,0), lVar7 == 0))
    goto LAB_1807b7f78;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar6 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cda70 = pcVar6;
    }
    pUVar9 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar7);
LAB_1807b7edc:
    pLVar2 = (__this->fields).selectedHero;
    if (pLVar2 == (LOLMini_HeroData_o *)0x0) goto LAB_1807b7f78;
    HeroSelect__SetHeroIcon(__this,pUVar9,(pLVar2->fields).id,(MethodInfo *)0x0);
  }
  else if (pSVar5->m_Items[(int)uVar1] == 9) {
    pUVar9 = (__this->fields).rightBanHero;
    if ((pUVar9 == (UnityEngine_GameObject_o *)0x0) ||
       (lVar7 = UnityEngine_GameObject__get_transform(pUVar9,0), lVar7 == 0)) goto LAB_1807b7f78;
    lVar7 = UnityEngine_Transform__Find(lVar7,STR_BanIcon_2720968,0);
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    puVar8 = (undefined8 *)UnityEngine_Vector3__get_one(&local_28,0);
    if (lVar7 == 0) goto LAB_1807b7f78;
    local_38 = *puVar8;
    local_30 = *(undefined4 *)(puVar8 + 1);
    if (DAT_1826cae70 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar6 == (code *)0x0) {
        uVar10 = FUN_180116240(
                              "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cae70 = pcVar6;
    }
    (*DAT_1826cae70)(lVar7,&local_38);
    pUVar9 = (__this->fields).rightBanHero;
    if ((pUVar9 == (UnityEngine_GameObject_o *)0x0) ||
       (lVar7 = UnityEngine_GameObject__get_transform(pUVar9,0), lVar7 == 0)) goto LAB_1807b7f78;
    lVar7 = UnityEngine_Transform__Find(lVar7,STR_Ban_27200c0,0);
    puVar8 = (undefined8 *)UnityEngine_Vector3__get_one(&local_28,0);
    if (lVar7 == 0) goto LAB_1807b7f78;
    local_38 = *puVar8;
    local_30 = *(undefined4 *)(puVar8 + 1);
    if (DAT_1826cae70 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar6 == (code *)0x0) {
        uVar10 = FUN_180116240(
                              "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cae70 = pcVar6;
    }
    (*DAT_1826cae70)(lVar7,&local_38);
    pUVar9 = (__this->fields).rightBanHero;
    if (((pUVar9 == (UnityEngine_GameObject_o *)0x0) ||
        (lVar7 = UnityEngine_GameObject__get_transform(pUVar9,0), lVar7 == 0)) ||
       (lVar7 = UnityEngine_Transform__Find(lVar7,STR_BanIcon_2720968,0), lVar7 == 0))
    goto LAB_1807b7f78;
    pUVar9 = (UnityEngine_GameObject_o *)
             UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar7,0);
    goto LAB_1807b7edc;
  }
  HeroSelect__RefreshHeroList(__this,(__this->fields).selectedHeroType,(MethodInfo *)0x0);
  pUVar9 = (__this->fields).banButton;
  if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar6 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826ccce0 = pcVar6;
    }
    (*DAT_1826ccce0)(pUVar9,0);
    (__this->fields).showTime = 0;
    return;
  }
LAB_1807b7f78:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== HeroSelect$$OnClickSelect @ 1807b80a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HeroSelect__OnClickSelect(HeroSelect_o *__this,MethodInfo *method)

{
  uint uVar1;
  LOLMini_HeroData_o *pLVar2;
  System_Collections_Generic_List_HeroData__o *pSVar3;
  UnityEngine_GameObject_array *pUVar4;
  System_Int32_array *pSVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 *puVar8;
  UnityEngine_GameObject_o *pUVar9;
  undefined8 uVar10;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c46e7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27568 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2756c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46e7 = '\x01';
  }
  pLVar2 = (__this->fields).selectedHero;
  if (pLVar2 == (LOLMini_HeroData_o *)0x0) {
    return;
  }
  pSVar3 = (__this->fields).selectedHeroList;
  if (pSVar3 != (System_Collections_Generic_List_HeroData__o *)0x0) {
    System_Collections_Generic_List<lossItemInfo>__Add
              (pSVar3,pLVar2,Method_System_Collections_Generic_List<HeroData>_Add__);
    pUVar4 = (__this->fields).playerArr;
    pSVar5 = (__this->fields).playerSequence;
    if (pSVar5 != (System_Int32_array *)0x0) {
      uVar1 = (__this->fields).currentPlayerIndex;
      if ((uint)pSVar5->max_length <= uVar1) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if (pUVar4 != (UnityEngine_GameObject_array *)0x0) {
        if ((uint)pUVar4->max_length <= (uint)pSVar5->m_Items[(int)uVar1]) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        pUVar9 = pUVar4->m_Items[pSVar5->m_Items[(int)uVar1]];
        if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar6 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cbf40 = pcVar6;
          }
          lVar7 = (*DAT_1826cbf40)(pUVar9);
          if (lVar7 != 0) {
            lVar7 = UnityEngine_Transform__Find(lVar7,STR_countdown_2720ad8,0);
            if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            puVar8 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
            if (lVar7 != 0) {
              local_38 = *puVar8;
              local_30 = *(undefined4 *)(puVar8 + 1);
              if (DAT_1826cae70 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar6 == (code *)0x0) {
                  uVar10 = FUN_180116240(
                                        "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar10,0);
                }
                DAT_1826cae70 = pcVar6;
              }
              (*DAT_1826cae70)(lVar7,&local_38);
              pUVar4 = (__this->fields).playerArr;
              pSVar5 = (__this->fields).playerSequence;
              if (pSVar5 != (System_Int32_array *)0x0) {
                uVar1 = (__this->fields).currentPlayerIndex;
                if ((uint)pSVar5->max_length <= uVar1) {
                  uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                if (pUVar4 != (UnityEngine_GameObject_array *)0x0) {
                  if ((uint)pUVar4->max_length <= (uint)pSVar5->m_Items[(int)uVar1]) {
                    uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar10,0);
                  }
                  pUVar9 = pUVar4->m_Items[pSVar5->m_Items[(int)uVar1]];
                  if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
                    if (DAT_1826cbf40 == (code *)0x0) {
                      pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                      if (pcVar6 == (code *)0x0) {
                        uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar10,0);
                      }
                      DAT_1826cbf40 = pcVar6;
                    }
                    lVar7 = (*DAT_1826cbf40)(pUVar9);
                    if (lVar7 != 0) {
                      lVar7 = UnityEngine_Transform__Find(lVar7,STR_ready_27205e0,0);
                      puVar8 = (undefined8 *)UnityEngine_Vector3__get_one(&local_28,0);
                      if (lVar7 != 0) {
                        local_38 = *puVar8;
                        local_30 = *(undefined4 *)(puVar8 + 1);
                        if (DAT_1826cae70 == (code *)0x0) {
                          pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                          if (pcVar6 == (code *)0x0) {
                            uVar10 = FUN_180116240(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar10,0);
                          }
                          DAT_1826cae70 = pcVar6;
                        }
                        (*DAT_1826cae70)(lVar7,&local_38);
                        pUVar4 = (__this->fields).playerArr;
                        pSVar5 = (__this->fields).playerSequence;
                        if (pSVar5 != (System_Int32_array *)0x0) {
                          uVar1 = (__this->fields).currentPlayerIndex;
                          if ((uint)pSVar5->max_length <= uVar1) {
                            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar10,0);
                          }
                          if (pUVar4 != (UnityEngine_GameObject_array *)0x0) {
                            if ((uint)pUVar4->max_length <= (uint)pSVar5->m_Items[(int)uVar1]) {
                              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar10,0);
                            }
                            pUVar9 = pUVar4->m_Items[pSVar5->m_Items[(int)uVar1]];
                            if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
                              if (DAT_1826cbf40 == (code *)0x0) {
                                pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                if (pcVar6 == (code *)0x0) {
                                  uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar10,0);
                                }
                                DAT_1826cbf40 = pcVar6;
                              }
                              lVar7 = (*DAT_1826cbf40)(pUVar9);
                              if (lVar7 != 0) {
                                lVar7 = UnityEngine_Transform__Find(lVar7,STR_iconbg_icon_2720038,0)
                                ;
                                puVar8 = (undefined8 *)UnityEngine_Vector3__get_one(&local_28,0);
                                if (lVar7 != 0) {
                                  local_38 = *puVar8;
                                  local_30 = *(undefined4 *)(puVar8 + 1);
                                  if (DAT_1826cae70 == (code *)0x0) {
                                    pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                                    if (pcVar6 == (code *)0x0) {
                                      uVar10 = FUN_180116240(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar10,0);
                                    }
                                    DAT_1826cae70 = pcVar6;
                                  }
                                  (*DAT_1826cae70)(lVar7,&local_38);
                                  pUVar4 = (__this->fields).playerArr;
                                  pSVar5 = (__this->fields).playerSequence;
                                  if (pSVar5 != (System_Int32_array *)0x0) {
                                    uVar1 = (__this->fields).currentPlayerIndex;
                                    if ((uint)pSVar5->max_length <= uVar1) {
                                      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bcd0(uVar10,0);
                                    }
                                    if (pUVar4 != (UnityEngine_GameObject_array *)0x0) {
                                      if ((uint)pUVar4->max_length <=
                                          (uint)pSVar5->m_Items[(int)uVar1]) {
                                        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar10,0);
                                      }
                                      pUVar9 = pUVar4->m_Items[pSVar5->m_Items[(int)uVar1]];
                                      if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
                                        if (DAT_1826cbf40 == (code *)0x0) {
                                          pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                          if (pcVar6 == (code *)0x0) {
                                            uVar10 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                            FUN_180114c40(uVar10,0);
                                          }
                                          DAT_1826cbf40 = pcVar6;
                                        }
                                        lVar7 = (*DAT_1826cbf40)(pUVar9);
                                        if ((lVar7 != 0) &&
                                           (lVar7 = UnityEngine_Transform__Find
                                                              (lVar7,STR_iconbg_icon_2720038,0),
                                           lVar7 != 0)) {
                                          if (DAT_1826cda70 == (code *)0x0) {
                                            pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                            if (pcVar6 == (code *)0x0) {
                                              uVar10 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                              FUN_180114c40(uVar10,0);
                                            }
                                            DAT_1826cda70 = pcVar6;
                                          }
                                          pUVar9 = (UnityEngine_GameObject_o *)
                                                   (*DAT_1826cda70)(lVar7);
                                          pLVar2 = (__this->fields).selectedHero;
                                          if (pLVar2 != (LOLMini_HeroData_o *)0x0) {
                                            HeroSelect__SetHeroIcon
                                                      (__this,pUVar9,(pLVar2->fields).id,
                                                       (MethodInfo *)0x0);
                                            HeroSelect__RefreshHeroList
                                                      (__this,(__this->fields).selectedHeroType,
                                                       (MethodInfo *)0x0);
                                            pUVar9 = (__this->fields).selectButton;
                                            if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
                                              if (DAT_1826ccce0 == (code *)0x0) {
                                                pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                if (pcVar6 == (code *)0x0) {
                                                  uVar10 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar10,0);
                                                }
                                                DAT_1826ccce0 = pcVar6;
                                              }
                                              (*DAT_1826ccce0)(pUVar9,0);
                                              (__this->fields).showTime = 0;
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


// ==== HeroSelect$$InitData @ 1807b86c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HeroSelect__InitData(HeroSelect_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  int32_t iVar2;
  System_Collections_Generic_List_HeroData__o *pSVar3;
  System_Collections_Generic_Dictionary_HeroData__GameObject__o *pSVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c46ae == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27548 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2754c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46ae = '\x01';
  }
  pSVar3 = (System_Collections_Generic_List_HeroData__o *)
           FUN_18011e230(System_Collections_Generic_List<HeroData>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar3,Method_System_Collections_Generic_List<HeroData>__ctor__);
  (__this->fields).banHeroList = pSVar3;
  pSVar4 = (System_Collections_Generic_Dictionary_HeroData__GameObject__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<HeroData,_GameObject>_TypeInfo);
  if (pSVar4 == (System_Collections_Generic_Dictionary_HeroData__GameObject__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar1 = (undefined8 *)
           **(undefined8 **)
             (*(longlong *)
               (Method_System_Collections_Generic_Dictionary<HeroData,_GameObject>__ctor__ + 0x18) +
             0xc0);
  (*(code *)*puVar1)(pSVar4,0,0,puVar1);
  (__this->fields).heroList = pSVar4;
  (__this->fields).selectedHeroType = 0;
  (__this->fields).selectedHero = (LOLMini_HeroData_o *)0x0;
  pSVar3 = (System_Collections_Generic_List_HeroData__o *)
           FUN_18011e230(System_Collections_Generic_List<HeroData>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar3,Method_System_Collections_Generic_List<HeroData>__ctor__);
  (__this->fields).selectedHeroList = pSVar3;
  if (DAT_1826cef00 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
    if (pcVar5 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cef00 = pcVar5;
  }
  iVar2 = (*DAT_1826cef00)(0,10);
  (__this->fields).selfPos = iVar2;
  return;
}


// ==== HeroSelect$$InitPlayers @ 1807b8830

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HeroSelect__InitPlayers(HeroSelect_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_string__o *pSVar2;
  UnityEngine_GameObject_o *pUVar3;
  Il2CppObject *pIVar4;
  char cVar5;
  uint uVar6;
  longlong lVar7;
  code *pcVar8;
  longlong lVar9;
  undefined8 *puVar10;
  longlong *plVar11;
  LanguageTools_o *pLVar12;
  System_Object_array *pSVar13;
  System_String_o *pSVar14;
  undefined8 uVar15;
  UnityEngine_GameObject_array *pUVar16;
  int iVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  longlong local_res18;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined1 local_88 [16];
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  uVar18 = 0;
  if (DAT_1826c4706 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27558 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2755c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4706 = '\x01';
  }
  pUVar16 = (__this->fields).playerArr;
  if (pUVar16 != (UnityEngine_GameObject_array *)0x0) {
    if ((((LOLMini_VirtualPlayerNick_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LOLMini_VirtualPlayerNick_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    iVar1 = (int)pUVar16->max_length;
    if (DAT_1826c792b == '\0') {
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57030 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57034 + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c792b = '\x01';
    }
    lVar7 = FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor
              (lVar7,Method_System_Collections_Generic_List<string>__ctor__);
    if (0 < iVar1) {
      if ((((LOLMini_VirtualPlayerNick_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LOLMini_VirtualPlayerNick_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pSVar2 = LOLMini_VirtualPlayerNick_TypeInfo->static_fields->nicks;
      if (pSVar2 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_1807b90fc;
      if (iVar1 <= (pSVar2->fields)._size) {
        iVar17 = 0;
        do {
          do {
            if ((((LOLMini_VirtualPlayerNick_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LOLMini_VirtualPlayerNick_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pSVar2 = LOLMini_VirtualPlayerNick_TypeInfo->static_fields->nicks;
            if (pSVar2 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_1807b90fc;
            uVar6 = UnityEngine_Random__RandomRangeInt(0,(pSVar2->fields)._size,0);
            if ((uint)(pSVar2->fields)._size <= uVar6) goto LAB_1807b918e;
            pSVar14 = ((pSVar2->fields)._items)->m_Items[(int)uVar6];
            if (lVar7 == 0) goto LAB_1807b90fc;
            cVar5 = System_Collections_Generic_List<Node>__Contains(lVar7,pSVar14);
          } while (cVar5 != '\0');
          System_Collections_Generic_List<lossItemInfo>__Add(lVar7,pSVar14);
          iVar17 = iVar17 + 1;
        } while (iVar17 < iVar1);
      }
    }
    pUVar16 = (__this->fields).playerArr;
    if (pUVar16 != (UnityEngine_GameObject_array *)0x0) {
      local_res18 = 0x20;
      while ((int)uVar18 < (int)pUVar16->max_length) {
        if (pUVar16 == (UnityEngine_GameObject_array *)0x0) goto LAB_1807b90fc;
        if ((uint)pUVar16->max_length <= uVar18) {
          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        pUVar3 = pUVar16->m_Items[(int)uVar18];
        if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto LAB_1807b90fc;
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar8 == (code *)0x0) {
            uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar15,0);
          }
          DAT_1826cbf40 = pcVar8;
        }
        lVar9 = (*DAT_1826cbf40)(pUVar3);
        if (lVar9 == 0) goto LAB_1807b90fc;
        lVar9 = UnityEngine_Transform__Find(lVar9,STR_iconbg_icon_2720038);
        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        puVar10 = (undefined8 *)UnityEngine_Vector3__get_zero(local_88,0);
        if (lVar9 == 0) goto LAB_1807b90fc;
        local_b8 = *puVar10;
        local_b0 = *(undefined4 *)(puVar10 + 1);
        if (DAT_1826cae70 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar8 == (code *)0x0) {
            uVar15 = FUN_180116240(
                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar15,0);
          }
          DAT_1826cae70 = pcVar8;
        }
        (*DAT_1826cae70)(lVar9,&local_b8);
        pUVar16 = (__this->fields).playerArr;
        if (pUVar16 == (UnityEngine_GameObject_array *)0x0) goto LAB_1807b90fc;
        if ((uint)pUVar16->max_length <= uVar18) {
          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        if ((pUVar16->m_Items[(int)uVar18] == (UnityEngine_GameObject_o *)0x0) ||
           (lVar9 = UnityEngine_GameObject__get_transform(pUVar16->m_Items[(int)uVar18],0),
           lVar9 == 0)) goto LAB_1807b90fc;
        lVar9 = UnityEngine_Transform__Find(lVar9,STR_ready_27205e0);
        puVar10 = (undefined8 *)UnityEngine_Vector3__get_zero(local_78,0);
        if (lVar9 == 0) goto LAB_1807b90fc;
        local_a8 = *puVar10;
        local_a0 = *(undefined4 *)(puVar10 + 1);
        if (DAT_1826cae70 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar8 == (code *)0x0) {
            uVar15 = FUN_180116240(
                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar15,0);
          }
          DAT_1826cae70 = pcVar8;
        }
        (*DAT_1826cae70)(lVar9,&local_a8);
        pUVar16 = (__this->fields).playerArr;
        if (pUVar16 == (UnityEngine_GameObject_array *)0x0) goto LAB_1807b90fc;
        if ((uint)pUVar16->max_length <= uVar18) {
          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        if ((pUVar16->m_Items[(int)uVar18] == (UnityEngine_GameObject_o *)0x0) ||
           (lVar9 = UnityEngine_GameObject__get_transform(pUVar16->m_Items[(int)uVar18],0),
           lVar9 == 0)) goto LAB_1807b90fc;
        lVar9 = UnityEngine_Transform__Find(lVar9,STR_countdown_2720ad8);
        puVar10 = (undefined8 *)UnityEngine_Vector3__get_zero(local_68,0);
        if (lVar9 == 0) goto LAB_1807b90fc;
        local_98 = *puVar10;
        local_90 = *(undefined4 *)(puVar10 + 1);
        if (DAT_1826cae70 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar8 == (code *)0x0) {
            uVar15 = FUN_180116240(
                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar15,0);
          }
          DAT_1826cae70 = pcVar8;
        }
        (*DAT_1826cae70)(lVar9,&local_98);
        pUVar16 = (__this->fields).playerArr;
        if ((__this->fields).selfPos == uVar18) {
          if (pUVar16 == (UnityEngine_GameObject_array *)0x0) goto LAB_1807b90fc;
          if ((uint)pUVar16->max_length <= uVar18) {
            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          if (((pUVar16->m_Items[(int)uVar18] == (UnityEngine_GameObject_o *)0x0) ||
              (lVar9 = UnityEngine_GameObject__get_transform(pUVar16->m_Items[(int)uVar18],0),
              lVar9 == 0)) ||
             (lVar9 = UnityEngine_Transform__Find(lVar9,STR_name_270a400), lVar9 == 0))
          goto LAB_1807b90fc;
          plVar11 = (longlong *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (lVar9,Method_UnityEngine_Component_GetComponent<Text>__);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar13 == (System_Object_array *)0x0) goto LAB_1807b90fc;
          if ((STR_____27208c8 != (Il2CppObject *)0x0) &&
             (lVar9 = FUN_18011e180(STR_____27208c8,(((pSVar13->obj).klass)->_1).element_class),
             lVar9 == 0)) {
            uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          if ((int)pSVar13->max_length == 0) {
            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          pSVar13->m_Items[0] = STR_____27208c8;
          if ((pLVar12 == (LanguageTools_o *)0x0) ||
             (pSVar14 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0),
             plVar11 == (longlong *)0x0)) goto LAB_1807b90fc;
          (**(code **)(*plVar11 + 0x5e0))(plVar11,pSVar14,*(undefined8 *)(*plVar11 + 0x5e8));
          pUVar16 = (__this->fields).playerArr;
          if (pUVar16 == (UnityEngine_GameObject_array *)0x0) goto LAB_1807b90fc;
          if ((uint)pUVar16->max_length <= uVar18) {
            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          if ((((pUVar16->m_Items[(int)uVar18] == (UnityEngine_GameObject_o *)0x0) ||
               (lVar9 = UnityEngine_GameObject__get_transform(pUVar16->m_Items[(int)uVar18],0),
               lVar9 == 0)) ||
              (lVar9 = UnityEngine_Transform__Find(lVar9,STR_name_270a400,0), lVar9 == 0)) ||
             (plVar11 = (longlong *)
                        UnityEngine_Component__GetComponent<Renderer>
                                  (lVar9,Method_UnityEngine_Component_GetComponent<Text>__),
             plVar11 == (longlong *)0x0)) goto LAB_1807b90fc;
          uVar19 = _DAT_182367000;
          uVar20 = _UNK_182367004;
          uVar21 = _UNK_182367008;
          uVar22 = _UNK_18236700c;
        }
        else {
          if (pUVar16 == (UnityEngine_GameObject_array *)0x0) goto LAB_1807b90fc;
          if ((uint)pUVar16->max_length <= uVar18) {
            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          if (((pUVar16->m_Items[(int)uVar18] == (UnityEngine_GameObject_o *)0x0) ||
              (lVar9 = UnityEngine_GameObject__get_transform(pUVar16->m_Items[(int)uVar18],0),
              lVar9 == 0)) ||
             (lVar9 = UnityEngine_Transform__Find(lVar9,STR_name_270a400), lVar9 == 0))
          goto LAB_1807b90fc;
          plVar11 = (longlong *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (lVar9,Method_UnityEngine_Component_GetComponent<Text>__);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (lVar7 == 0) goto LAB_1807b90fc;
          if (*(uint *)(lVar7 + 0x18) <= uVar18) {
LAB_1807b918e:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          pIVar4 = *(Il2CppObject **)(local_res18 + *(longlong *)(lVar7 + 0x10));
          if (pSVar13 == (System_Object_array *)0x0) goto LAB_1807b90fc;
          if ((pIVar4 != (Il2CppObject *)0x0) &&
             (lVar9 = FUN_18011e180(pIVar4,(((pSVar13->obj).klass)->_1).element_class), lVar9 == 0))
          {
            uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          if ((int)pSVar13->max_length == 0) {
            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          pSVar13->m_Items[0] = pIVar4;
          if ((pLVar12 == (LanguageTools_o *)0x0) ||
             (pSVar14 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0),
             plVar11 == (longlong *)0x0)) goto LAB_1807b90fc;
          (**(code **)(*plVar11 + 0x5e0))(plVar11,pSVar14,*(undefined8 *)(*plVar11 + 0x5e8));
          pUVar16 = (__this->fields).playerArr;
          if (pUVar16 == (UnityEngine_GameObject_array *)0x0) goto LAB_1807b90fc;
          if ((uint)pUVar16->max_length <= uVar18) {
            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          if ((((pUVar16->m_Items[(int)uVar18] == (UnityEngine_GameObject_o *)0x0) ||
               (lVar9 = UnityEngine_GameObject__get_transform(pUVar16->m_Items[(int)uVar18],0),
               lVar9 == 0)) ||
              (lVar9 = UnityEngine_Transform__Find(lVar9,STR_name_270a400,0), lVar9 == 0)) ||
             (plVar11 = (longlong *)
                        UnityEngine_Component__GetComponent<Renderer>
                                  (lVar9,Method_UnityEngine_Component_GetComponent<Text>__),
             uVar19 = _DAT_182367630, uVar20 = _UNK_182367634, uVar21 = _UNK_182367638,
             uVar22 = _UNK_18236763c, plVar11 == (longlong *)0x0)) goto LAB_1807b90fc;
        }
        local_58 = CONCAT44(uVar20,uVar19);
        uStack_50 = CONCAT44(uVar22,uVar21);
        (**(code **)(*plVar11 + 0x2a0))(plVar11,&local_58);
        uVar18 = uVar18 + 1;
        local_res18 = local_res18 + 8;
        pUVar16 = (__this->fields).playerArr;
        if (pUVar16 == (UnityEngine_GameObject_array *)0x0) goto LAB_1807b90fc;
      }
      pUVar3 = (__this->fields).leftPlayerBigBorder;
      if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar8 == (code *)0x0) {
            uVar15 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar15,0);
          }
          DAT_1826ccce0 = pcVar8;
        }
        (*DAT_1826ccce0)(pUVar3,0);
        pUVar3 = (__this->fields).leftPlayerSmallBorder;
        if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar8 == (code *)0x0) {
              uVar15 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar15,0);
            }
            DAT_1826ccce0 = pcVar8;
          }
          (*DAT_1826ccce0)(pUVar3,0);
          pUVar3 = (__this->fields).rightPlayerBigBorder;
          if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar8 == (code *)0x0) {
                uVar15 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar15,0);
              }
              DAT_1826ccce0 = pcVar8;
            }
            (*DAT_1826ccce0)(pUVar3,0);
            pUVar3 = (__this->fields).rightPlayerSmallBorder;
            if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar8 == (code *)0x0) {
                  uVar15 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar15,0);
                }
                DAT_1826ccce0 = pcVar8;
              }
                    /* WARNING: Could not recover jumptable at 0x0001807b90e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*DAT_1826ccce0)(pUVar3,0);
              return;
            }
          }
        }
      }
    }
  }
LAB_1807b90fc:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== HeroSelect$$InitBanHero @ 1807b9260

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HeroSelect__InitBanHero(HeroSelect_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4701 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27540 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27544 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4701 = '\x01';
  }
  pUVar1 = (__this->fields).banTitle;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826ccce0 = pcVar2;
    }
    (*DAT_1826ccce0)(pUVar1,0);
    pUVar1 = (__this->fields).selectTitle;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
      (*DAT_1826ccce0)(pUVar1,0);
      pUVar1 = (__this->fields).leftBanHero;
      if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar2 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cbf40 = pcVar2;
        }
        lVar3 = (*DAT_1826cbf40)(pUVar1);
        if (lVar3 != 0) {
          lVar3 = UnityEngine_Transform__Find(lVar3,STR_BanIcon_2720968,0);
          if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          puVar4 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
          if (lVar3 != 0) {
            local_38 = *puVar4;
            local_30 = *(undefined4 *)(puVar4 + 1);
            if (DAT_1826cae70 == (code *)0x0) {
              pcVar2 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar2 == (code *)0x0) {
                uVar5 = FUN_180116240(
                                     "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar5,0);
              }
              DAT_1826cae70 = pcVar2;
            }
            (*DAT_1826cae70)(lVar3,&local_38);
            pUVar1 = (__this->fields).leftBanHero;
            if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar2 == (code *)0x0) {
                  uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar5,0);
                }
                DAT_1826cbf40 = pcVar2;
              }
              lVar3 = (*DAT_1826cbf40)(pUVar1);
              if (lVar3 != 0) {
                lVar3 = UnityEngine_Transform__Find(lVar3,STR_Ban_27200c0,0);
                puVar4 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
                if (lVar3 != 0) {
                  local_38 = *puVar4;
                  local_30 = *(undefined4 *)(puVar4 + 1);
                  if (DAT_1826cae70 == (code *)0x0) {
                    pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar2 == (code *)0x0) {
                      uVar5 = FUN_180116240(
                                           "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar5,0);
                    }
                    DAT_1826cae70 = pcVar2;
                  }
                  (*DAT_1826cae70)(lVar3,&local_38);
                  pUVar1 = (__this->fields).rightBanHero;
                  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
                    if (DAT_1826cbf40 == (code *)0x0) {
                      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                      if (pcVar2 == (code *)0x0) {
                        uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar5,0);
                      }
                      DAT_1826cbf40 = pcVar2;
                    }
                    lVar3 = (*DAT_1826cbf40)(pUVar1);
                    if (lVar3 != 0) {
                      lVar3 = UnityEngine_Transform__Find(lVar3,STR_BanIcon_2720968,0);
                      puVar4 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
                      if (lVar3 != 0) {
                        local_38 = *puVar4;
                        local_30 = *(undefined4 *)(puVar4 + 1);
                        if (DAT_1826cae70 == (code *)0x0) {
                          pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                          if (pcVar2 == (code *)0x0) {
                            uVar5 = FUN_180116240(
                                                 "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                 );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar5,0);
                          }
                          DAT_1826cae70 = pcVar2;
                        }
                        (*DAT_1826cae70)(lVar3,&local_38);
                        pUVar1 = (__this->fields).rightBanHero;
                        if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
                          if (DAT_1826cbf40 == (code *)0x0) {
                            pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()"
                                                          );
                            if (pcVar2 == (code *)0x0) {
                              uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar5,0);
                            }
                            DAT_1826cbf40 = pcVar2;
                          }
                          lVar3 = (*DAT_1826cbf40)(pUVar1);
                          if (lVar3 != 0) {
                            lVar3 = UnityEngine_Transform__Find(lVar3,STR_Ban_27200c0,0);
                            puVar4 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
                            if (lVar3 != 0) {
                              local_38 = *puVar4;
                              local_30 = *(undefined4 *)(puVar4 + 1);
                              if (DAT_1826cae70 == (code *)0x0) {
                                pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                                if (pcVar2 == (code *)0x0) {
                                  uVar5 = FUN_180116240(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar5,0);
                                }
                                DAT_1826cae70 = pcVar2;
                              }
                              (*DAT_1826cae70)(lVar3,&local_38);
                              pUVar1 = (__this->fields).banButton;
                              if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
                                if (DAT_1826ccce0 == (code *)0x0) {
                                  pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                  if (pcVar2 == (code *)0x0) {
                                    uVar5 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar5,0);
                                  }
                                  DAT_1826ccce0 = pcVar2;
                                }
                                (*DAT_1826ccce0)(pUVar1,0);
                                pUVar1 = (__this->fields).selectButton;
                                if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
                                  if (DAT_1826ccce0 == (code *)0x0) {
                                    pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                    if (pcVar2 == (code *)0x0) {
                                      uVar5 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar5,0);
                                    }
                                    DAT_1826ccce0 = pcVar2;
                                  }
                    /* WARNING: Could not recover jumptable at 0x0001807b969a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                  (*DAT_1826ccce0)(pUVar1,0);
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
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== HeroSelect$$InitHeroType @ 1807b97c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HeroSelect__InitHeroType(HeroSelect_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  UnityEngine_UI_Toggle_array *pUVar6;
  uint uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar7 = 0;
  if (DAT_1826c46c2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27550 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27554 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46c2 = '\x01';
  }
  pUVar6 = (__this->fields).heroType;
  if (pUVar6 != (UnityEngine_UI_Toggle_array *)0x0) {
    do {
      if ((int)pUVar6->max_length <= (int)uVar7) {
        if ((int)pUVar6->max_length == 0) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        if (pUVar6->m_Items[0] != (UnityEngine_UI_Toggle_o *)0x0) {
          UnityEngine_UI_Toggle__Set(pUVar6->m_Items[0],1,1,0);
          HeroSelect__RefreshHeroList(__this,(__this->fields).selectedHeroType,(MethodInfo *)0x0);
          return;
        }
        break;
      }
      lVar3 = FUN_18011e230(HeroSelect_<>c__DisplayClass36_0_TypeInfo);
      if (lVar3 == 0) break;
      *(HeroSelect_o **)(lVar3 + 0x18) = __this;
      *(uint *)(lVar3 + 0x10) = uVar7;
      pUVar6 = (__this->fields).heroType;
      if (pUVar6 == (UnityEngine_UI_Toggle_array *)0x0) break;
      if ((uint)pUVar6->max_length <= uVar7) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      if (pUVar6->m_Items[(int)uVar7] == (UnityEngine_UI_Toggle_o *)0x0) break;
      pUVar1 = (pUVar6->m_Items[(int)uVar7]->fields).onValueChanged;
      lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
      puVar2 = Method_HeroSelect_<>c__DisplayClass36_0_<InitHeroType>b__0__;
      *(undefined8 *)(lVar4 + 0x10) = *Method_HeroSelect_<>c__DisplayClass36_0_<InitHeroType>b__0__;
      *(undefined8 **)(lVar4 + 0x28) = puVar2;
      *(longlong *)(lVar4 + 0x20) = lVar3;
      if (pUVar1 == (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0) break;
      puVar2 = (undefined8 *)
               **(undefined8 **)
                 (*(longlong *)(Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18) +
                 0xc0);
      uVar5 = (*(code *)*puVar2)(lVar4,puVar2);
      UnityEngine_Events_UnityEventBase__AddCall(pUVar1,uVar5,0);
      uVar7 = uVar7 + 1;
      pUVar6 = (__this->fields).heroType;
    } while (pUVar6 != (UnityEngine_UI_Toggle_array *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== HeroSelect$$RefreshHeroList @ 1807b9970

/* WARNING: Removing unreachable block (ram,0x0001807baa3a) */
/* WARNING: Removing unreachable block (ram,0x0001807baa0e) */
/* WARNING: Removing unreachable block (ram,0x0001807ba9f8) */
/* WARNING: Removing unreachable block (ram,0x0001807baa24) */
/* WARNING: Removing unreachable block (ram,0x0001807baa50) */
/* WARNING: Removing unreachable block (ram,0x0001807ba9e2) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffffffffffeb8 : 0x0001807ba0b3 */
/* WARNING: Removing unreachable block (ram,0x0001807ba0c2) */
/* WARNING: Removing unreachable block (ram,0x0001807ba1d2) */
/* WARNING: Removing unreachable block (ram,0x0001807ba2e2) */
/* WARNING: Removing unreachable block (ram,0x0001807ba3f2) */
/* WARNING: Removing unreachable block (ram,0x0001807ba502) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HeroSelect__RefreshHeroList(HeroSelect_o *__this,int32_t selectType,MethodInfo *method)

{
  UnityEngine_RectTransform_o *pUVar1;
  UnityEngine_UI_ScrollRect_o *pUVar2;
  System_Collections_Generic_Dictionary_int__HeroData__o *pSVar3;
  System_Collections_Generic_List_HeroData__o *pSVar4;
  char cVar5;
  int iVar6;
  code *pcVar7;
  longlong lVar8;
  undefined8 *puVar9;
  longlong *plVar10;
  longlong lVar11;
  longlong lVar12;
  UnityEngine_GameObject_o *pUVar13;
  longlong lVar14;
  undefined8 uVar15;
  UnityEngine_UI_ScrollRect_o **ppUVar16;
  longlong lVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 local_148 [8];
  System_Collections_Generic_Dictionary_int__HeroData__o *local_128;
  uint uStack_120;
  undefined4 uStack_11c;
  undefined8 local_108;
  undefined1 local_100 [24];
  longlong local_e8;
  undefined4 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  longlong lStack_c0;
  undefined8 local_b8;
  undefined4 *local_a8;
  undefined4 local_a0;
  UnityEngine_UI_ScrollRect_o **local_98;
  undefined4 local_90;
  System_Collections_Generic_Dictionary_HeroData__GameObject__o **local_88;
  undefined1 local_48 [16];
  
  if (DAT_1826c46ec == '\0') {
    local_d8 = (System_Collections_Generic_Dictionary_int__HeroData__o *)0x0;
    uStack_d0 = 0;
    local_c8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27580 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27584 + DAT_1826bf490),&local_d8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46ec = '\x01';
  }
  local_a8 = local_148;
  local_88 = &(__this->fields).heroList;
  if (*local_88 != (System_Collections_Generic_Dictionary_HeroData__GameObject__o *)0x0) {
    System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
              (*local_88,Method_System_Collections_Generic_Dictionary<HeroData,_GameObject>_Clear__)
    ;
    (__this->fields).selectedHero = (LOLMini_HeroData_o *)0x0;
    pUVar13 = (__this->fields).heroSelect;
    if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar7 == (code *)0x0) {
          uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826cbf40 = pcVar7;
      }
      lVar8 = (*DAT_1826cbf40)(pUVar13);
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      puVar9 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_e8,0);
      if (lVar8 != 0) {
        local_98 = (UnityEngine_UI_ScrollRect_o **)*puVar9;
        local_90 = *(undefined4 *)(puVar9 + 1);
        if (DAT_1826cae70 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar7 == (code *)0x0) {
            uVar15 = FUN_180116240(
                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar15,0);
          }
          DAT_1826cae70 = pcVar7;
        }
        (*DAT_1826cae70)(lVar8,&local_98);
        local_98 = &(__this->fields).heroScroll;
        if ((*local_98 != (UnityEngine_UI_ScrollRect_o *)0x0) &&
           (pUVar1 = ((*local_98)->fields).m_Content, pUVar1 != (UnityEngine_RectTransform_o *)0x0))
        {
          if (DAT_1826ca918 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
            if (pcVar7 == (code *)0x0) {
              uVar15 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar15,0);
            }
            DAT_1826ca918 = pcVar7;
          }
          iVar6 = (*DAT_1826ca918)(pUVar1);
          while (iVar6 = iVar6 + -1, -1 < iVar6) {
            if ((*local_98 == (UnityEngine_UI_ScrollRect_o *)0x0) ||
               (pUVar1 = ((*local_98)->fields).m_Content,
               pUVar1 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_1807baa5b;
            if (DAT_1826cac48 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
              if (pcVar7 == (code *)0x0) {
                uVar15 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar15,0);
              }
              DAT_1826cac48 = pcVar7;
            }
            lVar8 = (*DAT_1826cac48)(pUVar1,iVar6);
            if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            plVar10 = (longlong *)UnityEngine_Vector3__get_zero(local_100,0);
            if (lVar8 == 0) goto LAB_1807baa5b;
            local_e8 = *plVar10;
            local_e0 = (undefined4)plVar10[1];
            if (DAT_1826cae70 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar7 == (code *)0x0) {
                uVar15 = FUN_180116240(
                                      "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar15,0);
              }
              DAT_1826cae70 = pcVar7;
            }
            (*DAT_1826cae70)(lVar8,&local_e8);
            if ((*local_98 == (UnityEngine_UI_ScrollRect_o *)0x0) ||
               (pUVar1 = ((*local_98)->fields).m_Content,
               pUVar1 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_1807baa5b;
            lVar8 = UnityEngine_Transform__GetChild(pUVar1,iVar6,0);
            pUVar13 = (__this->fields).heroPool;
            if ((pUVar13 == (UnityEngine_GameObject_o *)0x0) ||
               (UnityEngine_GameObject__get_transform(pUVar13,0), lVar8 == 0)) goto LAB_1807baa5b;
            UnityEngine_Transform__SetParent(lVar8);
          }
          pUVar2 = *local_98;
          if (pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0) {
            (*(pUVar2->klass->vtable)._49_SetNormalizedPosition.methodPtr)(pUVar2,DAT_182365f50,1);
            lVar8 = FUN_18011e230(System_Collections_Generic_List<HeroData>_TypeInfo);
            System_Collections_Generic_List<npcBriefConfig>___ctor
                      (lVar8,Method_System_Collections_Generic_List<HeroData>__ctor__);
            local_e8 = lVar8;
            switch(selectType) {
            case 0:
              if ((((LOLMini_DataManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LOLMini_DataManager_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050(LOLMini_DataManager_TypeInfo);
              }
              pSVar3 = LOLMini_DataManager_TypeInfo->static_fields->heroData;
              if (pSVar3 == (System_Collections_Generic_Dictionary_int__HeroData__o *)0x0)
              goto LAB_1807baa5b;
              local_108 = 2;
              uStack_120 = (pSVar3->fields).version;
              uStack_11c = 0;
              uStack_d0 = (ulonglong)uStack_120;
              local_c8 = 0;
              lStack_c0 = 0;
              local_b8 = 2;
              local_128 = pSVar3;
              local_d8 = pSVar3;
              while (cVar5 = FUN_180c828a0(&local_d8,
                                           Method_System_Collections_Generic_Dictionary_Enumerator<int,_HeroData>_MoveNext__
                                          ), cVar5 != '\0') {
                if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                System_Collections_Generic_List<lossItemInfo>__Add(lVar8,lStack_c0);
              }
              local_148[0] = 0x2e1;
              break;
            case 1:
              if ((((LOLMini_DataManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LOLMini_DataManager_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050(LOLMini_DataManager_TypeInfo);
              }
              pSVar3 = LOLMini_DataManager_TypeInfo->static_fields->heroData;
              if (pSVar3 == (System_Collections_Generic_Dictionary_int__HeroData__o *)0x0)
              goto LAB_1807baa5b;
              local_108 = 2;
              uStack_120 = (pSVar3->fields).version;
              uStack_11c = 0;
              uStack_d0 = (ulonglong)uStack_120;
              local_c8 = 0;
              lStack_c0 = 0;
              local_b8 = 2;
              local_128 = pSVar3;
              local_d8 = pSVar3;
              while (cVar5 = FUN_180c828a0(&local_d8,
                                           Method_System_Collections_Generic_Dictionary_Enumerator<int,_HeroData>_MoveNext__
                                          ), cVar5 != '\0') {
                if (lStack_c0 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                if (*(int *)(lStack_c0 + 0x14) == 0x3f5) {
                  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  System_Collections_Generic_List<lossItemInfo>__Add
                            (lVar8,lStack_c0,Method_System_Collections_Generic_List<HeroData>_Add__)
                  ;
                }
              }
              local_148[0] = 0x2e1;
              break;
            case 2:
              if ((((LOLMini_DataManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LOLMini_DataManager_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050(LOLMini_DataManager_TypeInfo);
              }
              pSVar3 = LOLMini_DataManager_TypeInfo->static_fields->heroData;
              if (pSVar3 == (System_Collections_Generic_Dictionary_int__HeroData__o *)0x0)
              goto LAB_1807baa5b;
              local_108 = 2;
              uStack_120 = (pSVar3->fields).version;
              uStack_11c = 0;
              uStack_d0 = (ulonglong)uStack_120;
              local_c8 = 0;
              lStack_c0 = 0;
              local_b8 = 2;
              local_128 = pSVar3;
              local_d8 = pSVar3;
              while (cVar5 = FUN_180c828a0(&local_d8,
                                           Method_System_Collections_Generic_Dictionary_Enumerator<int,_HeroData>_MoveNext__
                                          ), cVar5 != '\0') {
                if (lStack_c0 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                if (*(int *)(lStack_c0 + 0x14) == 0x3f0) {
                  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  System_Collections_Generic_List<lossItemInfo>__Add
                            (lVar8,lStack_c0,Method_System_Collections_Generic_List<HeroData>_Add__)
                  ;
                }
              }
              local_148[0] = 0x2e1;
              break;
            case 3:
              if ((((LOLMini_DataManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LOLMini_DataManager_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050(LOLMini_DataManager_TypeInfo);
              }
              pSVar3 = LOLMini_DataManager_TypeInfo->static_fields->heroData;
              if (pSVar3 == (System_Collections_Generic_Dictionary_int__HeroData__o *)0x0)
              goto LAB_1807baa5b;
              local_108 = 2;
              uStack_120 = (pSVar3->fields).version;
              uStack_11c = 0;
              uStack_d0 = (ulonglong)uStack_120;
              local_c8 = 0;
              lStack_c0 = 0;
              local_b8 = 2;
              local_128 = pSVar3;
              local_d8 = pSVar3;
              while (cVar5 = FUN_180c828a0(&local_d8,
                                           Method_System_Collections_Generic_Dictionary_Enumerator<int,_HeroData>_MoveNext__
                                          ), cVar5 != '\0') {
                if (lStack_c0 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                if (*(int *)(lStack_c0 + 0x14) == 0x3f3) {
                  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  System_Collections_Generic_List<lossItemInfo>__Add
                            (lVar8,lStack_c0,Method_System_Collections_Generic_List<HeroData>_Add__)
                  ;
                }
              }
              local_148[0] = 0x2e1;
              break;
            case 4:
              if ((((LOLMini_DataManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LOLMini_DataManager_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050(LOLMini_DataManager_TypeInfo);
              }
              pSVar3 = LOLMini_DataManager_TypeInfo->static_fields->heroData;
              if (pSVar3 == (System_Collections_Generic_Dictionary_int__HeroData__o *)0x0)
              goto LAB_1807baa5b;
              local_108 = 2;
              uStack_120 = (pSVar3->fields).version;
              uStack_11c = 0;
              uStack_d0 = (ulonglong)uStack_120;
              local_c8 = 0;
              lStack_c0 = 0;
              local_b8 = 2;
              local_128 = pSVar3;
              local_d8 = pSVar3;
              while (cVar5 = FUN_180c828a0(&local_d8,
                                           Method_System_Collections_Generic_Dictionary_Enumerator<int,_HeroData>_MoveNext__
                                          ), cVar5 != '\0') {
                if (lStack_c0 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                if (*(int *)(lStack_c0 + 0x14) == 0x3f1) {
                  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  System_Collections_Generic_List<lossItemInfo>__Add
                            (lVar8,lStack_c0,Method_System_Collections_Generic_List<HeroData>_Add__)
                  ;
                }
              }
              local_148[0] = 0x2e1;
              break;
            case 5:
              if ((((LOLMini_DataManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LOLMini_DataManager_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050(LOLMini_DataManager_TypeInfo);
              }
              pSVar3 = LOLMini_DataManager_TypeInfo->static_fields->heroData;
              if (pSVar3 == (System_Collections_Generic_Dictionary_int__HeroData__o *)0x0)
              goto LAB_1807baa5b;
              local_108 = 2;
              uStack_120 = (pSVar3->fields).version;
              uStack_11c = 0;
              uStack_d0 = (ulonglong)uStack_120;
              local_c8 = 0;
              lStack_c0 = 0;
              local_b8 = 2;
              local_128 = pSVar3;
              local_d8 = pSVar3;
              while (cVar5 = FUN_180c828a0(&local_d8,
                                           Method_System_Collections_Generic_Dictionary_Enumerator<int,_HeroData>_MoveNext__
                                          ), cVar5 != '\0') {
                if (lStack_c0 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                if (*(int *)(lStack_c0 + 0x14) == 0x3f2) {
                  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  System_Collections_Generic_List<lossItemInfo>__Add
                            (lVar8,lStack_c0,Method_System_Collections_Generic_List<HeroData>_Add__)
                  ;
                }
              }
              local_148[0] = 0x2e1;
              break;
            case 6:
              if ((((LOLMini_DataManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LOLMini_DataManager_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050(LOLMini_DataManager_TypeInfo);
              }
              pSVar3 = LOLMini_DataManager_TypeInfo->static_fields->heroData;
              if (pSVar3 == (System_Collections_Generic_Dictionary_int__HeroData__o *)0x0)
              goto LAB_1807baa5b;
              local_108 = 2;
              uStack_120 = (pSVar3->fields).version;
              uStack_11c = 0;
              uStack_d0 = (ulonglong)uStack_120;
              local_c8 = 0;
              lStack_c0 = 0;
              local_b8 = 2;
              local_128 = pSVar3;
              local_d8 = pSVar3;
              while (cVar5 = FUN_180c828a0(&local_d8,
                                           Method_System_Collections_Generic_Dictionary_Enumerator<int,_HeroData>_MoveNext__
                                          ), cVar5 != '\0') {
                if (lStack_c0 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                if (*(int *)(lStack_c0 + 0x14) == 0x3f4) {
                  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  System_Collections_Generic_List<lossItemInfo>__Add
                            (lVar8,lStack_c0,Method_System_Collections_Generic_List<HeroData>_Add__)
                  ;
                }
              }
              local_148[0] = 0x2e1;
            }
            if (lVar8 != 0) {
              if (0 < *(int *)(lVar8 + 0x18)) {
                lVar17 = 0x20;
                ppUVar16 = local_98;
                for (uVar18 = 0; (int)uVar18 < *(int *)(lVar8 + 0x18); uVar18 = uVar18 + 1) {
                  lVar11 = FUN_18011e230(HeroSelect_<>c__DisplayClass37_0_TypeInfo);
                  if (lVar11 == 0) goto LAB_1807baa5b;
                  *(HeroSelect_o **)(lVar11 + 0x20) = __this;
                  if (*(uint *)(lVar8 + 0x18) <= uVar18) {
                    /* WARNING: Subroutine does not return */
                    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                  }
                  *(undefined8 *)(lVar11 + 0x10) =
                       *(undefined8 *)(*(longlong *)(lVar8 + 0x10) + lVar17);
                  pUVar13 = (__this->fields).heroPool;
                  if (pUVar13 == (UnityEngine_GameObject_o *)0x0) goto LAB_1807baa5b;
                  if (DAT_1826cbf40 == (code *)0x0) {
                    pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                    if (pcVar7 == (code *)0x0) {
                      uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar15,0);
                    }
                    DAT_1826cbf40 = pcVar7;
                  }
                  lVar12 = (*DAT_1826cbf40)(pUVar13);
                  if (lVar12 == 0) goto LAB_1807baa5b;
                  if (DAT_1826ca918 == (code *)0x0) {
                    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
                    if (pcVar7 == (code *)0x0) {
                      uVar15 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar15,0);
                    }
                    DAT_1826ca918 = pcVar7;
                  }
                  iVar6 = (*DAT_1826ca918)(lVar12);
                  if (iVar6 < 1) {
                    pUVar13 = (__this->fields).heroSample;
                    if (*local_98 == (UnityEngine_UI_ScrollRect_o *)0x0) goto LAB_1807baa5b;
                    pUVar1 = ((*local_98)->fields).m_Content;
                    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    lVar12 = UnityEngine_Object__Instantiate<object>
                                       (pUVar13,pUVar1,
                                        Method_UnityEngine_Object_Instantiate<GameObject>__);
                    *(longlong *)(lVar11 + 0x18) = lVar12;
                    if (lVar12 == 0) goto LAB_1807baa5b;
                    lVar12 = UnityEngine_GameObject__get_transform(lVar12,0);
                    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    plVar10 = (longlong *)UnityEngine_Vector3__get_one(local_100,0);
                    if (lVar12 == 0) goto LAB_1807baa5b;
                    local_a8 = (undefined4 *)*plVar10;
                    local_a0 = (undefined4)plVar10[1];
                    if (DAT_1826cae70 == (code *)0x0) {
                      pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                      if (pcVar7 == (code *)0x0) {
                        uVar15 = FUN_180116240(
                                              "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                              );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar15,0);
                      }
                      DAT_1826cae70 = pcVar7;
                    }
                    (*DAT_1826cae70)(lVar12,&local_a8);
                    ppUVar16 = local_98;
                  }
                  else {
                    pUVar13 = (__this->fields).heroPool;
                    if (((pUVar13 == (UnityEngine_GameObject_o *)0x0) ||
                        (lVar12 = UnityEngine_GameObject__get_transform(pUVar13,0), lVar12 == 0)) ||
                       (lVar12 = UnityEngine_Transform__GetChild(lVar12,0,0), lVar12 == 0))
                    goto LAB_1807baa5b;
                    lVar12 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                       (lVar12,0);
                    *(longlong *)(lVar11 + 0x18) = lVar12;
                    if (lVar12 == 0) goto LAB_1807baa5b;
                    lVar12 = UnityEngine_GameObject__get_transform(lVar12,0);
                    if ((*ppUVar16 == (UnityEngine_UI_ScrollRect_o *)0x0) || (lVar12 == 0))
                    goto LAB_1807baa5b;
                    UnityEngine_Transform__SetParent(lVar12,((*ppUVar16)->fields).m_Content,0);
                    if (*(longlong *)(lVar11 + 0x18) == 0) goto LAB_1807baa5b;
                    lVar12 = UnityEngine_GameObject__get_transform(*(longlong *)(lVar11 + 0x18),0);
                    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    plVar10 = (longlong *)UnityEngine_Vector3__get_one(local_48,0);
                    if (lVar12 == 0) goto LAB_1807baa5b;
                    local_e8 = *plVar10;
                    local_e0 = (undefined4)plVar10[1];
                    if (DAT_1826cae70 == (code *)0x0) {
                      pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                      if (pcVar7 == (code *)0x0) {
                        uVar15 = FUN_180116240(
                                              "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                              );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar15,0);
                      }
                      DAT_1826cae70 = pcVar7;
                    }
                    (*DAT_1826cae70)(lVar12,&local_e8);
                  }
                  if (((*(longlong *)(lVar11 + 0x18) == 0) ||
                      (lVar12 = UnityEngine_GameObject__get_transform
                                          (*(longlong *)(lVar11 + 0x18),0), lVar12 == 0)) ||
                     (lVar12 = UnityEngine_Transform__Find(lVar12,STR_icon_2709078,0), lVar12 == 0))
                  goto LAB_1807baa5b;
                  pUVar13 = (UnityEngine_GameObject_o *)
                            UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                      (lVar12,0);
                  if (*(longlong *)(lVar11 + 0x10) == 0) goto LAB_1807baa5b;
                  HeroSelect__SetHeroIcon
                            (__this,pUVar13,*(int32_t *)(*(longlong *)(lVar11 + 0x10) + 0x10),
                             (MethodInfo *)0x0);
                  pSVar4 = (__this->fields).banHeroList;
                  if (pSVar4 == (System_Collections_Generic_List_HeroData__o *)0x0)
                  goto LAB_1807baa5b;
                  cVar5 = System_Collections_Generic_List<Node>__Contains
                                    (pSVar4,*(undefined8 *)(lVar11 + 0x10),
                                     Method_System_Collections_Generic_List<HeroData>_Contains__);
                  if (cVar5 == '\0') {
                    pSVar4 = (__this->fields).selectedHeroList;
                    if (pSVar4 == (System_Collections_Generic_List_HeroData__o *)0x0)
                    goto LAB_1807baa5b;
                    cVar5 = System_Collections_Generic_List<Node>__Contains
                                      (pSVar4,*(undefined8 *)(lVar11 + 0x10),
                                       Method_System_Collections_Generic_List<HeroData>_Contains__);
                    if (cVar5 != '\0') goto LAB_1807ba7df;
                    if (((*(longlong *)(lVar11 + 0x18) == 0) ||
                        (lVar12 = UnityEngine_GameObject__get_transform
                                            (*(longlong *)(lVar11 + 0x18),0), lVar12 == 0)) ||
                       ((lVar12 = UnityEngine_Transform__Find(lVar12,STR_icon_2709078,0),
                        lVar12 == 0 ||
                        (plVar10 = (longlong *)
                                   UnityEngine_Component__GetComponent<Renderer>
                                             (lVar12,
                                              Method_UnityEngine_Component_GetComponent<Image>__),
                        uVar19 = _DAT_182367630, uVar20 = _UNK_182367634, uVar21 = _UNK_182367638,
                        uVar22 = _UNK_18236763c, plVar10 == (longlong *)0x0)))) goto LAB_1807baa5b;
                  }
                  else {
LAB_1807ba7df:
                    if (((*(longlong *)(lVar11 + 0x18) == 0) ||
                        (lVar12 = UnityEngine_GameObject__get_transform
                                            (*(longlong *)(lVar11 + 0x18),0), lVar12 == 0)) ||
                       ((lVar12 = UnityEngine_Transform__Find(lVar12,STR_icon_2709078,0),
                        lVar12 == 0 ||
                        (plVar10 = (longlong *)
                                   UnityEngine_Component__GetComponent<Renderer>
                                             (lVar12,
                                              Method_UnityEngine_Component_GetComponent<Image>__),
                        plVar10 == (longlong *)0x0)))) goto LAB_1807baa5b;
                    uVar19 = _DAT_182366dc0;
                    uVar20 = _UNK_182366dc4;
                    uVar21 = _UNK_182366dc8;
                    uVar22 = _UNK_182366dcc;
                  }
                  local_d8 = (System_Collections_Generic_Dictionary_int__HeroData__o *)
                             CONCAT44(uVar20,uVar19);
                  uStack_d0 = CONCAT44(uVar22,uVar21);
                  (**(code **)(*plVar10 + 0x2a0))
                            (plVar10,&local_d8,*(undefined8 *)(*plVar10 + 0x2a8));
                  if (*local_88 ==
                      (System_Collections_Generic_Dictionary_HeroData__GameObject__o *)0x0)
                  goto LAB_1807baa5b;
                  puVar9 = *(undefined8 **)
                            (*(longlong *)
                              (*(longlong *)
                                (
                                Method_System_Collections_Generic_Dictionary<HeroData,_GameObject>_Add__
                                + 0x18) + 0xc0) + 0x90);
                  (*(code *)*puVar9)(*local_88,*(undefined8 *)(lVar11 + 0x10),
                                     *(undefined8 *)(lVar11 + 0x18),2,puVar9);
                  if (((*(longlong *)(lVar11 + 0x18) == 0) ||
                      (lVar12 = UnityEngine_GameObject__GetComponent<Renderer>
                                          (*(longlong *)(lVar11 + 0x18),
                                           Method_UnityEngine_GameObject_GetComponent<Button>__),
                      lVar12 == 0)) || (*(longlong *)(lVar12 + 0xf8) == 0)) goto LAB_1807baa5b;
                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                            (*(longlong *)(lVar12 + 0xf8),0);
                  if ((*(longlong *)(lVar11 + 0x18) == 0) ||
                     (lVar12 = UnityEngine_GameObject__GetComponent<Renderer>
                                         (*(longlong *)(lVar11 + 0x18),
                                          Method_UnityEngine_GameObject_GetComponent<Button>__),
                     lVar12 == 0)) goto LAB_1807baa5b;
                  lVar12 = *(longlong *)(lVar12 + 0xf8);
                  lVar14 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                  puVar9 = Method_HeroSelect_<>c__DisplayClass37_0_<RefreshHeroList>b__0__;
                  *(undefined8 *)(lVar14 + 0x10) =
                       *Method_HeroSelect_<>c__DisplayClass37_0_<RefreshHeroList>b__0__;
                  *(undefined8 **)(lVar14 + 0x28) = puVar9;
                  *(longlong *)(lVar14 + 0x20) = lVar11;
                  if (lVar12 == 0) goto LAB_1807baa5b;
                  UnityEngine_Events_UnityEvent__AddListener(lVar12,lVar14);
                  lVar17 = lVar17 + 8;
                }
              }
              return;
            }
          }
        }
      }
    }
  }
LAB_1807baa5b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== HeroSelect$$��������� @ 1807baaf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HeroSelect___________(HeroSelect_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_HeroData__o *pSVar1;
  undefined8 *puVar2;
  LOLMini_HeroData_array *pLVar3;
  LOLMini_HeroData_o *pLVar4;
  char cVar5;
  longlong *plVar6;
  undefined8 uVar7;
  uint uVar8;
  System_Collections_Generic_Dictionary_int__HeroData__o *local_90;
  LOLMini_HeroData_o *pLStack_88;
  undefined8 local_80;
  undefined8 local_70;
  System_Collections_Generic_Dictionary_int__HeroData__o *local_68;
  LOLMini_HeroData_o *pLStack_60;
  System_Collections_Generic_Dictionary_int__HeroData__o *local_58;
  LOLMini_HeroData_o *pLStack_50;
  undefined8 local_48;
  
  if (DAT_1826c46fb == '\0') {
    local_90 = (System_Collections_Generic_Dictionary_int__HeroData__o *)0x0;
    pLStack_88 = (LOLMini_HeroData_o *)0x0;
    local_80 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27570 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27574 + DAT_1826bf490),&local_90);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46fb = '\x01';
  }
  if ((__this->fields).selectedHero == (LOLMini_HeroData_o *)0x0) {
    if ((((LOLMini_DataManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LOLMini_DataManager_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(LOLMini_DataManager_TypeInfo);
    }
    local_68 = LOLMini_DataManager_TypeInfo->static_fields->heroData;
    if (local_68 == (System_Collections_Generic_Dictionary_int__HeroData__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_70 = 2;
    pLStack_88 = (LOLMini_HeroData_o *)(ulonglong)(uint)(local_68->fields).version;
    pLStack_60 = pLStack_88;
    local_58 = (System_Collections_Generic_Dictionary_int__HeroData__o *)0x0;
    pLStack_50 = (LOLMini_HeroData_o *)0x0;
    local_48 = 2;
    local_90 = local_68;
LAB_1807bac00:
    cVar5 = FUN_180c828a0(&local_68);
    pLVar4 = pLStack_50;
    if (cVar5 != '\0') {
      local_90 = local_58;
      pLStack_88 = pLStack_50;
      pSVar1 = (__this->fields).banHeroList;
      if (pSVar1 == (System_Collections_Generic_List_HeroData__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (pLStack_50 == (LOLMini_HeroData_o *)0x0) {
        for (uVar8 = 0; (int)uVar8 < (pSVar1->fields)._size; uVar8 = uVar8 + 1) {
          pLVar3 = (pSVar1->fields)._items;
          if (pLVar3 == (LOLMini_HeroData_array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((uint)pLVar3->max_length <= uVar8) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          if (pLVar3->m_Items[(int)uVar8] == (LOLMini_HeroData_o *)0x0) goto LAB_1807bac00;
        }
      }
      else {
        puVar2 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_List<HeroData>_Contains__ + 0x18) + 0xc0) +
                  0x88);
        plVar6 = (longlong *)(*(code *)*puVar2)(puVar2);
        for (uVar8 = 0; (int)uVar8 < (pSVar1->fields)._size; uVar8 = uVar8 + 1) {
          pLVar3 = (pSVar1->fields)._items;
          if (pLVar3 == (LOLMini_HeroData_array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((uint)pLVar3->max_length <= uVar8) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          if (plVar6 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          cVar5 = (**(code **)(*plVar6 + 0x1b0))
                            (plVar6,pLVar3->m_Items[(int)uVar8],pLVar4,
                             *(undefined8 *)(*plVar6 + 0x1b8));
          if (cVar5 != '\0') goto LAB_1807bac00;
        }
      }
      (__this->fields).selectedHero = pLStack_88;
      goto LAB_1807bac00;
    }
  }
  HeroSelect__OnClickBan(__this,(MethodInfo *)0x0);
  return;
}


// ==== HeroSelect$$RandomHero @ 1807bad70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HeroSelect__RandomHero(HeroSelect_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_HeroData__o *pSVar1;
  undefined8 *puVar2;
  LOLMini_HeroData_array *pLVar3;
  LOLMini_HeroData_o *pLVar4;
  char cVar5;
  longlong *plVar6;
  undefined8 uVar7;
  uint uVar8;
  System_Collections_Generic_Dictionary_int__HeroData__o *local_90;
  LOLMini_HeroData_o *pLStack_88;
  undefined8 local_80;
  undefined8 local_70;
  System_Collections_Generic_Dictionary_int__HeroData__o *local_68;
  LOLMini_HeroData_o *pLStack_60;
  System_Collections_Generic_Dictionary_int__HeroData__o *local_58;
  LOLMini_HeroData_o *pLStack_50;
  undefined8 local_48;
  
  if (DAT_1826c4694 == '\0') {
    local_90 = (System_Collections_Generic_Dictionary_int__HeroData__o *)0x0;
    pLStack_88 = (LOLMini_HeroData_o *)0x0;
    local_80 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27578 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2757c + DAT_1826bf490),&local_90);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4694 = '\x01';
  }
  if ((__this->fields).selectedHero == (LOLMini_HeroData_o *)0x0) {
    if ((((LOLMini_DataManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LOLMini_DataManager_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(LOLMini_DataManager_TypeInfo);
    }
    local_68 = LOLMini_DataManager_TypeInfo->static_fields->heroData;
    if (local_68 == (System_Collections_Generic_Dictionary_int__HeroData__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_70 = 2;
    pLStack_88 = (LOLMini_HeroData_o *)(ulonglong)(uint)(local_68->fields).version;
    pLStack_60 = pLStack_88;
    local_58 = (System_Collections_Generic_Dictionary_int__HeroData__o *)0x0;
    pLStack_50 = (LOLMini_HeroData_o *)0x0;
    local_48 = 2;
    local_90 = local_68;
LAB_1807bae80:
    cVar5 = FUN_180c828a0(&local_68);
    pLVar4 = pLStack_50;
    if (cVar5 != '\0') {
      local_90 = local_58;
      pLStack_88 = pLStack_50;
      pSVar1 = (__this->fields).selectedHeroList;
      if (pSVar1 == (System_Collections_Generic_List_HeroData__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (pLStack_50 == (LOLMini_HeroData_o *)0x0) {
        for (uVar8 = 0; (int)uVar8 < (pSVar1->fields)._size; uVar8 = uVar8 + 1) {
          pLVar3 = (pSVar1->fields)._items;
          if (pLVar3 == (LOLMini_HeroData_array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((uint)pLVar3->max_length <= uVar8) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          if (pLVar3->m_Items[(int)uVar8] == (LOLMini_HeroData_o *)0x0) goto LAB_1807bae80;
        }
      }
      else {
        puVar2 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_List<HeroData>_Contains__ + 0x18) + 0xc0) +
                  0x88);
        plVar6 = (longlong *)(*(code *)*puVar2)(puVar2);
        for (uVar8 = 0; (int)uVar8 < (pSVar1->fields)._size; uVar8 = uVar8 + 1) {
          pLVar3 = (pSVar1->fields)._items;
          if (pLVar3 == (LOLMini_HeroData_array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((uint)pLVar3->max_length <= uVar8) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          if (plVar6 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          cVar5 = (**(code **)(*plVar6 + 0x1b0))
                            (plVar6,pLVar3->m_Items[(int)uVar8],pLVar4,
                             *(undefined8 *)(*plVar6 + 0x1b8));
          if (cVar5 != '\0') goto LAB_1807bae80;
        }
      }
      pLVar4 = pLStack_88;
      pSVar1 = (__this->fields).banHeroList;
      if (pSVar1 == (System_Collections_Generic_List_HeroData__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      cVar5 = System_Collections_Generic_List<Node>__Contains
                        (pSVar1,pLStack_88,
                         Method_System_Collections_Generic_List<HeroData>_Contains__);
      if (cVar5 == '\0') {
        (__this->fields).selectedHero = pLVar4;
      }
      goto LAB_1807bae80;
    }
  }
  HeroSelect__OnClickSelect(__this,(MethodInfo *)0x0);
  return;
}


// ==== HeroSelect$$Update @ 1807bb020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HeroSelect__Update(HeroSelect_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  uint uVar2;
  UnityEngine_GameObject_array *pUVar3;
  System_Int32_array *pSVar4;
  System_Collections_Generic_List_HeroData__o *pSVar5;
  longlong lVar6;
  LOLMini_SmallDota2DGamePanel_o *pLVar7;
  int iVar8;
  code *pcVar9;
  longlong lVar10;
  longlong *plVar11;
  LanguageTools_o *pLVar12;
  System_Object_array *pSVar13;
  undefined8 uVar14;
  Il2CppObject *pIVar15;
  System_String_o *pSVar16;
  undefined8 *puVar17;
  longlong lVar18;
  UnityEngine_GameObject_o *pUVar19;
  uint uVar20;
  undefined4 uVar21;
  longlong lVar22;
  float fVar23;
  float fVar24;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  LOLMini_SmallDota2DGamePanel_o *local_60;
  longlong local_58;
  longlong local_50;
  undefined4 local_48;
  undefined8 local_44;
  undefined4 local_3c;
  
  if (DAT_1826c46cd == '\0') {
    local_a8 = (longlong *)0x0;
    uStack_a0 = 0;
    uStack_98 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27598 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2759c + DAT_1826bf490),&local_a8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46cd = '\x01';
  }
  if ((__this->fields).currentPlayerIndex < 0) {
    return;
  }
  fVar24 = (__this->fields).sectionTime;
  if (DAT_1826cb4a8 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
    if (pcVar9 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826cb4a8 = pcVar9;
  }
  fVar23 = (float)(*DAT_1826cb4a8)();
  fVar23 = fVar23 + fVar24;
  (__this->fields).sectionTime = fVar23;
  if (fVar23 < DAT_182365f50) {
    return;
  }
  (__this->fields).sectionTime = 0.0;
  iVar8 = (__this->fields).showTime + -1;
  (__this->fields).showTime = iVar8;
  pUVar3 = (__this->fields).playerArr;
  pSVar4 = (__this->fields).playerSequence;
  if (0 < iVar8) {
    if (pSVar4 != (System_Int32_array *)0x0) {
      uVar20 = (__this->fields).currentPlayerIndex;
      if ((uint)pSVar4->max_length <= uVar20) {
        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      if (pUVar3 != (UnityEngine_GameObject_array *)0x0) {
        if ((uint)pUVar3->max_length <= (uint)pSVar4->m_Items[(int)uVar20]) {
          uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar14,0);
        }
        if (((pUVar3->m_Items[pSVar4->m_Items[(int)uVar20]] != (UnityEngine_GameObject_o *)0x0) &&
            (lVar10 = UnityEngine_GameObject__get_transform
                                (pUVar3->m_Items[pSVar4->m_Items[(int)uVar20]],0), lVar10 != 0)) &&
           (lVar10 = UnityEngine_Transform__Find(lVar10,STR_countdown_num_27202f8,0), lVar10 != 0))
        {
          plVar11 = (longlong *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (lVar10,Method_UnityEngine_Component_GetComponent<Text>__);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          iVar1 = (__this->fields).showTime;
          uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          pIVar15 = (Il2CppObject *)System_Number__FormatInt32(iVar1,0,uVar14,0);
          if (pSVar13 != (System_Object_array *)0x0) {
            if ((pIVar15 != (Il2CppObject *)0x0) &&
               (lVar10 = FUN_18011e180(pIVar15,(((pSVar13->obj).klass)->_1).element_class),
               lVar10 == 0)) {
              uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar14,0);
            }
            if ((int)pSVar13->max_length == 0) {
              uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar14,0);
            }
            pSVar13->m_Items[0] = pIVar15;
            if ((pLVar12 != (LanguageTools_o *)0x0) &&
               (pSVar16 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0),
               plVar11 != (longlong *)0x0)) {
              (**(code **)(*plVar11 + 0x5e0))(plVar11,pSVar16,*(undefined8 *)(*plVar11 + 0x5e8));
              pSVar4 = (__this->fields).playerSequence;
              if (pSVar4 != (System_Int32_array *)0x0) {
                uVar20 = (__this->fields).currentPlayerIndex;
                if ((uint)pSVar4->max_length <= uVar20) {
                  uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar14,0);
                }
                if (pSVar4->m_Items[(int)uVar20] == (__this->fields).selfPos) {
                  return;
                }
                iVar8 = (__this->fields).showTime;
                fVar24 = (float)UnityEngine_Random__Range(DAT_182366168,DAT_182366580,0);
                if (fVar24 < (float)iVar8) {
                  return;
                }
                if ((__this->fields).currentPlayerIndex < 2) {
                  HeroSelect___________(__this,(MethodInfo *)0x0);
                  return;
                }
                HeroSelect__RandomHero(__this,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
    }
LAB_1807bbf61:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar20 = (__this->fields).currentPlayerIndex;
  if (pSVar4 == (System_Int32_array *)0x0) goto LAB_1807bbf61;
  if ((uint)pSVar4->max_length <= uVar20) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  if (pUVar3 == (UnityEngine_GameObject_array *)0x0) goto LAB_1807bbf61;
  if ((uint)pUVar3->max_length <= (uint)pSVar4->m_Items[(int)uVar20]) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  if ((pUVar3->m_Items[pSVar4->m_Items[(int)uVar20]] == (UnityEngine_GameObject_o *)0x0) ||
     (lVar10 = UnityEngine_GameObject__get_transform
                         (pUVar3->m_Items[pSVar4->m_Items[(int)uVar20]],0), lVar10 == 0))
  goto LAB_1807bbf61;
  lVar10 = UnityEngine_Transform__Find(lVar10,STR_countdown_2720ad8,0);
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar17 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_a8,0);
  if (lVar10 == 0) goto LAB_1807bbf61;
  local_b8 = *puVar17;
  local_b0 = *(undefined4 *)(puVar17 + 1);
  if (DAT_1826cae70 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar9 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)")
      ;
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826cae70 = pcVar9;
  }
  (*DAT_1826cae70)(lVar10,&local_b8);
  pUVar19 = (__this->fields).banButton;
  if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto LAB_1807bbf61;
  UnityEngine_GameObject__SetActive(pUVar19,0,0);
  pUVar19 = (__this->fields).selectButton;
  if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto LAB_1807bbf61;
  UnityEngine_GameObject__SetActive(pUVar19,0,0);
  pUVar19 = (__this->fields).leftPlayerBigBorder;
  if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto LAB_1807bbf61;
  UnityEngine_GameObject__SetActive(pUVar19,0,0);
  pUVar19 = (__this->fields).leftPlayerSmallBorder;
  if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto LAB_1807bbf61;
  UnityEngine_GameObject__SetActive(pUVar19,0,0);
  pUVar19 = (__this->fields).rightPlayerBigBorder;
  if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto LAB_1807bbf61;
  UnityEngine_GameObject__SetActive(pUVar19,0,0);
  pUVar19 = (__this->fields).rightPlayerSmallBorder;
  if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto LAB_1807bbf61;
  UnityEngine_GameObject__SetActive(pUVar19,0,0);
  if (1 < (__this->fields).currentPlayerIndex) {
    pUVar19 = (__this->fields).banTitle;
    if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto LAB_1807bbf61;
    UnityEngine_GameObject__SetActive(pUVar19,0,0);
    pUVar19 = (__this->fields).selectTitle;
    if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto LAB_1807bbf61;
    UnityEngine_GameObject__SetActive(pUVar19,1,0);
    pSVar5 = (__this->fields).selectedHeroList;
    if (pSVar5 == (System_Collections_Generic_List_HeroData__o *)0x0) goto LAB_1807bbf61;
    if ((pSVar5->fields)._size <= (__this->fields).currentPlayerIndex + -2) {
      HeroSelect__RandomHero(__this,(MethodInfo *)0x0);
    }
  }
  iVar8 = (__this->fields).currentPlayerIndex;
  (__this->fields).currentPlayerIndex = iVar8 + 1;
  pSVar4 = (__this->fields).playerSequence;
  if (pSVar4 == (System_Int32_array *)0x0) goto LAB_1807bbf61;
  if ((int)pSVar4->max_length <= iVar8 + 1) {
    (__this->fields).currentPlayerIndex = -1;
    lVar10 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
    FUN_18000a950(lVar10);
    lVar18 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
    FUN_18000a950(lVar18);
    lVar22 = 0;
    uVar20 = 0;
    do {
      pSVar5 = (__this->fields).selectedHeroList;
      if (pSVar5 == (System_Collections_Generic_List_HeroData__o *)0x0) goto LAB_1807bbf61;
      if ((uint)(pSVar5->fields)._size <= uVar20) goto LAB_1807bc053;
      lVar6 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar22);
      if ((lVar6 == 0) || (uVar21 = *(undefined4 *)(lVar6 + 0x10), lVar10 == 0)) goto LAB_1807bbf61;
      if (*(longlong *)(lVar10 + 0x10) == 0) goto LAB_1807bbf61;
      if (*(int *)(lVar10 + 0x18) == *(int *)(*(longlong *)(lVar10 + 0x10) + 0x18)) {
        puVar17 = *(undefined8 **)
                   (*(longlong *)
                     (*(longlong *)(Method_System_Collections_Generic_List<int>_Add__ + 0x18) + 0xc0
                     ) + 0x60);
        (*(code *)*puVar17)(lVar10,*(int *)(lVar10 + 0x18) + 1,puVar17);
      }
      lVar6 = *(longlong *)(lVar10 + 0x10);
      uVar2 = *(uint *)(lVar10 + 0x18);
      *(uint *)(lVar10 + 0x18) = uVar2 + 1;
      if (lVar6 == 0) goto LAB_1807bbf61;
      if (*(uint *)(lVar6 + 0x18) <= uVar2) {
        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      *(undefined4 *)(lVar6 + 0x20 + (longlong)(int)uVar2 * 4) = uVar21;
      *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
      pSVar5 = (__this->fields).selectedHeroList;
      if (pSVar5 == (System_Collections_Generic_List_HeroData__o *)0x0) goto LAB_1807bbf61;
      if ((uint)(pSVar5->fields)._size <= uVar20 + 1) goto LAB_1807bc053;
      lVar6 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar22 + 8);
      if ((lVar6 == 0) || (uVar21 = *(undefined4 *)(lVar6 + 0x10), lVar18 == 0)) goto LAB_1807bbf61;
      if (*(longlong *)(lVar18 + 0x10) == 0) goto LAB_1807bbf61;
      if (*(int *)(lVar18 + 0x18) == *(int *)(*(longlong *)(lVar18 + 0x10) + 0x18)) {
        puVar17 = *(undefined8 **)
                   (*(longlong *)
                     (*(longlong *)(Method_System_Collections_Generic_List<int>_Add__ + 0x18) + 0xc0
                     ) + 0x60);
        (*(code *)*puVar17)(lVar18,*(int *)(lVar18 + 0x18) + 1,puVar17);
      }
      lVar6 = *(longlong *)(lVar18 + 0x10);
      uVar2 = *(uint *)(lVar18 + 0x18);
      *(uint *)(lVar18 + 0x18) = uVar2 + 1;
      if (lVar6 == 0) goto LAB_1807bbf61;
      if (*(uint *)(lVar6 + 0x18) <= uVar2) {
        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      *(undefined4 *)(lVar6 + 0x20 + (longlong)(int)uVar2 * 4) = uVar21;
      *(int *)(lVar18 + 0x1c) = *(int *)(lVar18 + 0x1c) + 1;
      uVar20 = uVar20 + 2;
      lVar22 = lVar22 + 0x10;
    } while ((int)uVar20 < 10);
    uVar20 = (__this->fields).selfPos;
    if ((int)uVar20 < 5) {
      if (*(uint *)(lVar10 + 0x18) <= uVar20) goto LAB_1807bc053;
      uVar21 = *(undefined4 *)(*(longlong *)(lVar10 + 0x10) + 0x20 + (longlong)(int)uVar20 * 4);
    }
    else {
      if (*(uint *)(lVar18 + 0x18) <= uVar20 - 5) {
LAB_1807bc053:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      uVar21 = *(undefined4 *)(*(longlong *)(lVar18 + 0x10) + 0xc + (longlong)(int)uVar20 * 4);
    }
    pLVar7 = LOLMini_SmallDota2DGamePanel_TypeInfo->static_fields->Instance;
    if (pLVar7 != (LOLMini_SmallDota2DGamePanel_o *)0x0) {
      if (DAT_1826c7916 == '\0') {
        local_a8 = (longlong *)0x0;
        uStack_a0 = 0;
        uStack_98 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x444d0 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x444d4 + DAT_1826bf490),
                      &local_a8);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c7916 = '\x01';
      }
      local_84 = 0;
      local_44 = 0;
      local_3c = 0;
      local_60 = pLVar7;
      local_58 = lVar18;
      local_50 = lVar10;
      local_48 = uVar21;
      lVar10 = System_Threading_Thread__get_CurrentThread(0);
      if (lVar10 != 0) {
        if (((*(longlong *)(lVar10 + 0x40) != 0) &&
            (plVar11 = *(longlong **)(*(longlong *)(lVar10 + 0x40) + 0x18),
            plVar11 != (longlong *)0x0)) ||
           (plVar11 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0),
           plVar11 != (longlong *)0x0)) {
          (**(code **)(*plVar11 + 400))(plVar11,*(undefined8 *)(*plVar11 + 0x198));
        }
        uStack_a0 = 0;
        uStack_98 = 0;
        uStack_90 = 0;
        local_a8._0_4_ = SUB84(plVar11,0);
        local_a8._4_4_ = (undefined4)((ulonglong)plVar11 >> 0x20);
        local_80 = (undefined4)local_a8;
        uStack_7c = local_a8._4_4_;
        uStack_78 = 0;
        uStack_74 = 0;
        local_70 = 0;
        uStack_6c = 0;
        uStack_68 = 0;
        uStack_64 = 0;
        local_88 = 0xffffffff;
        local_a8 = plVar11;
        FUN_180c22b40(&local_a8,&local_88,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<SmallDota2DGamePanel_<StartBattle>d__5>__
                     );
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar9 == (code *)0x0) {
            uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar14,0);
          }
          DAT_1826cda70 = pcVar9;
        }
        lVar10 = (*DAT_1826cda70)(__this);
        if (lVar10 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar9 == (code *)0x0) {
              uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar14,0);
            }
            DAT_1826ccce0 = pcVar9;
          }
          (*DAT_1826ccce0)(lVar10,0);
          return;
        }
      }
    }
    goto LAB_1807bbf61;
  }
  (__this->fields).showTime = 10;
  pUVar3 = (__this->fields).playerArr;
  if ((uint)pSVar4->max_length <= iVar8 + 1U) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  if (pUVar3 == (UnityEngine_GameObject_array *)0x0) goto LAB_1807bbf61;
  if ((uint)pUVar3->max_length <= (uint)pSVar4->m_Items[(longlong)iVar8 + 1]) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  if ((pUVar3->m_Items[pSVar4->m_Items[(longlong)iVar8 + 1]] == (UnityEngine_GameObject_o *)0x0) ||
     (lVar10 = UnityEngine_GameObject__get_transform
                         (pUVar3->m_Items[pSVar4->m_Items[(longlong)iVar8 + 1]],0), lVar10 == 0))
  goto LAB_1807bbf61;
  lVar10 = UnityEngine_Transform__Find(lVar10,STR_countdown_2720ad8,0);
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar17 = (undefined8 *)UnityEngine_Vector3__get_one(&local_a8,0);
  if (lVar10 == 0) goto LAB_1807bbf61;
  local_b8 = *puVar17;
  local_b0 = *(undefined4 *)(puVar17 + 1);
  if (DAT_1826cae70 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar9 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)")
      ;
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826cae70 = pcVar9;
  }
  (*DAT_1826cae70)(lVar10,&local_b8);
  pUVar3 = (__this->fields).playerArr;
  pSVar4 = (__this->fields).playerSequence;
  if (pSVar4 == (System_Int32_array *)0x0) goto LAB_1807bbf61;
  uVar20 = (__this->fields).currentPlayerIndex;
  if ((uint)pSVar4->max_length <= uVar20) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  if (pUVar3 == (UnityEngine_GameObject_array *)0x0) goto LAB_1807bbf61;
  if ((uint)pUVar3->max_length <= (uint)pSVar4->m_Items[(int)uVar20]) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  if (((pUVar3->m_Items[pSVar4->m_Items[(int)uVar20]] == (UnityEngine_GameObject_o *)0x0) ||
      (lVar10 = UnityEngine_GameObject__get_transform
                          (pUVar3->m_Items[pSVar4->m_Items[(int)uVar20]],0), lVar10 == 0)) ||
     (lVar10 = UnityEngine_Transform__Find(lVar10,STR_countdown_num_27202f8,0), lVar10 == 0))
  goto LAB_1807bbf61;
  plVar11 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar10,Method_UnityEngine_Component_GetComponent<Text>__);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  iVar1 = (__this->fields).showTime;
  uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  pIVar15 = (Il2CppObject *)System_Number__FormatInt32(iVar1,0,uVar14,0);
  if (pSVar13 == (System_Object_array *)0x0) goto LAB_1807bbf61;
  if ((pIVar15 != (Il2CppObject *)0x0) &&
     (lVar10 = FUN_18011e180(pIVar15,(((pSVar13->obj).klass)->_1).element_class), lVar10 == 0)) {
    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  if ((int)pSVar13->max_length == 0) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  pSVar13->m_Items[0] = pIVar15;
  if ((pLVar12 == (LanguageTools_o *)0x0) ||
     (pSVar16 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0),
     plVar11 == (longlong *)0x0)) goto LAB_1807bbf61;
  (**(code **)(*plVar11 + 0x5e0))(plVar11,pSVar16,*(undefined8 *)(*plVar11 + 0x5e8));
  pSVar4 = (__this->fields).playerSequence;
  if (pSVar4 == (System_Int32_array *)0x0) goto LAB_1807bbf61;
  uVar20 = (__this->fields).currentPlayerIndex;
  if ((uint)pSVar4->max_length <= uVar20) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  if (pSVar4->m_Items[(int)uVar20] == (__this->fields).selfPos) {
    if ((int)uVar20 < 2) {
      pUVar19 = (__this->fields).banButton;
    }
    else {
      pUVar19 = (__this->fields).selectButton;
    }
    if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto LAB_1807bbf61;
    UnityEngine_GameObject__SetActive(pUVar19,CONCAT71((int7)(int3)(uVar20 >> 8),1),0);
  }
  pSVar4 = (__this->fields).playerSequence;
  if (pSVar4 == (System_Int32_array *)0x0) goto LAB_1807bbf61;
  uVar20 = (__this->fields).currentPlayerIndex;
  if ((uint)pSVar4->max_length <= uVar20) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  if (pSVar4->m_Items[(int)uVar20] < 5) {
    pUVar19 = (__this->fields).leftPlayerBigBorder;
    if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto LAB_1807bbf61;
    UnityEngine_GameObject__SetActive(pUVar19,1,0);
    pUVar19 = (__this->fields).leftPlayerSmallBorder;
    if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto LAB_1807bbf61;
    UnityEngine_GameObject__SetActive(pUVar19,1,0);
    pUVar19 = (__this->fields).leftPlayerBigBorder;
    if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto LAB_1807bbf61;
    lVar10 = UnityEngine_GameObject__get_transform(pUVar19,0);
    pUVar3 = (__this->fields).playerArr;
    pSVar4 = (__this->fields).playerSequence;
    if (pSVar4 == (System_Int32_array *)0x0) goto LAB_1807bbf61;
    uVar20 = (__this->fields).currentPlayerIndex;
    if ((uint)pSVar4->max_length <= uVar20) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    if (pUVar3 == (UnityEngine_GameObject_array *)0x0) goto LAB_1807bbf61;
    if ((uint)pUVar3->max_length <= (uint)pSVar4->m_Items[(int)uVar20]) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    if ((pUVar3->m_Items[pSVar4->m_Items[(int)uVar20]] == (UnityEngine_GameObject_o *)0x0) ||
       (uVar14 = UnityEngine_GameObject__get_transform
                           (pUVar3->m_Items[pSVar4->m_Items[(int)uVar20]],0), lVar10 == 0))
    goto LAB_1807bbf61;
    UnityEngine_Transform__SetParent(lVar10,uVar14,0);
    pUVar19 = (__this->fields).leftPlayerBigBorder;
    if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto LAB_1807bbf61;
    lVar10 = UnityEngine_GameObject__get_transform(pUVar19,0);
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    puVar17 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_a8,0);
    if (lVar10 == 0) goto LAB_1807bbf61;
    local_b8 = *puVar17;
    local_b0 = *(undefined4 *)(puVar17 + 1);
    if (DAT_1826ca9c0 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar9 == (code *)0x0) {
        uVar14 = FUN_180116240(
                              "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826ca9c0 = pcVar9;
    }
    (*DAT_1826ca9c0)(lVar10,&local_b8);
    pUVar19 = (__this->fields).leftPlayerSmallBorder;
    if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto LAB_1807bbf61;
    lVar10 = UnityEngine_GameObject__get_transform(pUVar19,0);
    pUVar3 = (__this->fields).playerArr;
    pSVar4 = (__this->fields).playerSequence;
    if (pSVar4 == (System_Int32_array *)0x0) goto LAB_1807bbf61;
    uVar20 = (__this->fields).currentPlayerIndex;
    if ((uint)pSVar4->max_length <= uVar20) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    if (pUVar3 == (UnityEngine_GameObject_array *)0x0) goto LAB_1807bbf61;
    if ((uint)pUVar3->max_length <= (uint)pSVar4->m_Items[(int)uVar20]) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    if (((pUVar3->m_Items[pSVar4->m_Items[(int)uVar20]] == (UnityEngine_GameObject_o *)0x0) ||
        (lVar18 = UnityEngine_GameObject__get_transform
                            (pUVar3->m_Items[pSVar4->m_Items[(int)uVar20]],0), lVar18 == 0)) ||
       (uVar14 = UnityEngine_Transform__Find(lVar18,STR_iconbg_2720a58,0), lVar10 == 0))
    goto LAB_1807bbf61;
    UnityEngine_Transform__SetParent(lVar10,uVar14,0);
    pUVar19 = (__this->fields).leftPlayerSmallBorder;
    if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto LAB_1807bbf61;
    lVar10 = UnityEngine_GameObject__get_transform(pUVar19,0);
    puVar17 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_a8,0);
    if (lVar10 == 0) goto LAB_1807bbf61;
    local_b8 = *puVar17;
    local_b0 = *(undefined4 *)(puVar17 + 1);
    if (DAT_1826ca9c0 != (code *)0x0) goto LAB_1807bbf25;
    pcVar9 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar9 == (code *)0x0) {
      uVar14 = FUN_180116240(
                            "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                            );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
  }
  else {
    pUVar19 = (__this->fields).rightPlayerBigBorder;
    if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto LAB_1807bbf61;
    UnityEngine_GameObject__SetActive(pUVar19,1,0);
    pUVar19 = (__this->fields).rightPlayerSmallBorder;
    if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto LAB_1807bbf61;
    UnityEngine_GameObject__SetActive(pUVar19,1,0);
    pUVar19 = (__this->fields).rightPlayerBigBorder;
    if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto LAB_1807bbf61;
    lVar10 = UnityEngine_GameObject__get_transform(pUVar19,0);
    pUVar3 = (__this->fields).playerArr;
    pSVar4 = (__this->fields).playerSequence;
    if (pSVar4 == (System_Int32_array *)0x0) goto LAB_1807bbf61;
    uVar20 = (__this->fields).currentPlayerIndex;
    if ((uint)pSVar4->max_length <= uVar20) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    if (pUVar3 == (UnityEngine_GameObject_array *)0x0) goto LAB_1807bbf61;
    if ((uint)pUVar3->max_length <= (uint)pSVar4->m_Items[(int)uVar20]) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    if ((pUVar3->m_Items[pSVar4->m_Items[(int)uVar20]] == (UnityEngine_GameObject_o *)0x0) ||
       (uVar14 = UnityEngine_GameObject__get_transform
                           (pUVar3->m_Items[pSVar4->m_Items[(int)uVar20]],0), lVar10 == 0))
    goto LAB_1807bbf61;
    UnityEngine_Transform__SetParent(lVar10,uVar14,0);
    pUVar19 = (__this->fields).rightPlayerBigBorder;
    if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto LAB_1807bbf61;
    lVar10 = UnityEngine_GameObject__get_transform(pUVar19,0);
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    puVar17 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_a8,0);
    if (lVar10 == 0) goto LAB_1807bbf61;
    local_b8 = *puVar17;
    local_b0 = *(undefined4 *)(puVar17 + 1);
    if (DAT_1826ca9c0 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar9 == (code *)0x0) {
        uVar14 = FUN_180116240(
                              "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826ca9c0 = pcVar9;
    }
    (*DAT_1826ca9c0)(lVar10,&local_b8);
    pUVar19 = (__this->fields).rightPlayerSmallBorder;
    if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto LAB_1807bbf61;
    lVar10 = UnityEngine_GameObject__get_transform(pUVar19,0);
    pUVar3 = (__this->fields).playerArr;
    pSVar4 = (__this->fields).playerSequence;
    if (pSVar4 == (System_Int32_array *)0x0) goto LAB_1807bbf61;
    uVar20 = (__this->fields).currentPlayerIndex;
    if ((uint)pSVar4->max_length <= uVar20) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    if (pUVar3 == (UnityEngine_GameObject_array *)0x0) goto LAB_1807bbf61;
    if ((uint)pUVar3->max_length <= (uint)pSVar4->m_Items[(int)uVar20]) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    if (((pUVar3->m_Items[pSVar4->m_Items[(int)uVar20]] == (UnityEngine_GameObject_o *)0x0) ||
        (lVar18 = UnityEngine_GameObject__get_transform
                            (pUVar3->m_Items[pSVar4->m_Items[(int)uVar20]],0), lVar18 == 0)) ||
       (uVar14 = UnityEngine_Transform__Find(lVar18,STR_iconbg_2720a58,0), lVar10 == 0))
    goto LAB_1807bbf61;
    UnityEngine_Transform__SetParent(lVar10,uVar14,0);
    pUVar19 = (__this->fields).rightPlayerSmallBorder;
    if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto LAB_1807bbf61;
    lVar10 = UnityEngine_GameObject__get_transform(pUVar19,0);
    puVar17 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_a8,0);
    if (lVar10 == 0) goto LAB_1807bbf61;
    local_b8 = *puVar17;
    local_b0 = *(undefined4 *)(puVar17 + 1);
    if (DAT_1826ca9c0 != (code *)0x0) goto LAB_1807bbf25;
    pcVar9 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar9 == (code *)0x0) {
      uVar14 = FUN_180116240(
                            "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                            );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
  }
  DAT_1826ca9c0 = pcVar9;
LAB_1807bbf25:
  (*DAT_1826ca9c0)(lVar10,&local_b8);
  return;
}


// ==== HeroSelect$$.ctor @ 1807bc1a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HeroSelect___ctor(HeroSelect_o *__this,MethodInfo *method)

{
  System_Int32_array *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4705 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x275a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x275a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4705 = '\x01';
  }
  pSVar1 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,0xc);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            (pSVar1,Field_<PrivateImplementationDetails>_8CF627E25D9B255A1EB4F618426B2C7F312C9A79,0)
  ;
  (__this->fields).playerSequence = pSVar1;
  (__this->fields).currentPlayerIndex = -1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== HeroSelect.<>c__DisplayClass30_0$$<SetHeroIcon>b__0 @ 1807bc260

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HeroSelect_<>c__DisplayClass30_0__<SetHeroIcon>b__0
               (HeroSelect___c__DisplayClass30_0_o *__this,UnityEngine_Sprite_o *s,
               MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  longlong lVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c46bf == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x522e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x522ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46bf = '\x01';
  }
  pUVar1 = (__this->fields).heroIconGo;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    lVar2 = UnityEngine_GameObject__GetComponent<Renderer>
                      (pUVar1,Method_UnityEngine_GameObject_GetComponent<Image>__);
    if (lVar2 != 0) {
      UnityEngine_UI_Image__set_sprite(lVar2,s,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== HeroSelect.<>c__DisplayClass36_0$$<InitHeroType>b__0 @ 1807bc310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HeroSelect_<>c__DisplayClass36_0__<InitHeroType>b__0
               (HeroSelect___c__DisplayClass36_0_o *__this,bool isOn,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  HeroSelect_o *pHVar3;
  UnityEngine_UI_Toggle_array *pUVar4;
  UnityEngine_UI_Toggle_o *pUVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4696 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x523e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x523e4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4696 = '\x01';
  }
  pHVar3 = (__this->fields).__4__this;
  if ((pHVar3 != (HeroSelect_o *)0x0) &&
     (pUVar4 = (pHVar3->fields).heroType, pUVar4 != (UnityEngine_UI_Toggle_array *)0x0)) {
    uVar1 = (__this->fields).index;
    if ((uint)pUVar4->max_length <= uVar1) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    pUVar5 = pUVar4->m_Items[(int)uVar1];
    if (pUVar5 != (UnityEngine_UI_Toggle_o *)0x0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar6 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cdc30 = pcVar6;
      }
      lVar7 = (*DAT_1826cdc30)(pUVar5);
      if (lVar7 != 0) {
        lVar7 = UnityEngine_Transform__Find(lVar7,STR_Background_Checkmark_2720a60);
        if (isOn) {
          if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          puVar8 = (undefined8 *)UnityEngine_Vector3__get_one(&local_28,0);
        }
        else {
          if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          puVar8 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
        }
        if (lVar7 != 0) {
          local_38 = *puVar8;
          local_30 = *(undefined4 *)(puVar8 + 1);
          if (DAT_1826cae70 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar6 == (code *)0x0) {
              uVar9 = FUN_180116240(
                                   "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826cae70 = pcVar6;
          }
          (*DAT_1826cae70)(lVar7,&local_38);
          if (isOn) {
            pHVar3 = (__this->fields).__4__this;
            if (pHVar3 == (HeroSelect_o *)0x0) goto LAB_1807bc4f8;
            iVar2 = (__this->fields).index;
            if ((pHVar3->fields).selectedHeroType != iVar2) {
              (pHVar3->fields).selectedHeroType = iVar2;
              pHVar3 = (__this->fields).__4__this;
              if (pHVar3 == (HeroSelect_o *)0x0) goto LAB_1807bc4f8;
              HeroSelect__RefreshHeroList
                        (pHVar3,(pHVar3->fields).selectedHeroType,(MethodInfo *)0x0);
            }
          }
          return;
        }
      }
    }
  }
LAB_1807bc4f8:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== HeroSelect.<>c__DisplayClass37_0$$<RefreshHeroList>b__0 @ 1807bc530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HeroSelect_<>c__DisplayClass37_0__<RefreshHeroList>b__0
               (HeroSelect___c__DisplayClass37_0_o *__this,MethodInfo *method)

{
  HeroSelect_o *pHVar1;
  System_Collections_Generic_List_HeroData__o *pSVar2;
  UnityEngine_GameObject_o *pUVar3;
  char cVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c46dc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x523f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x523fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46dc = '\x01';
  }
  pHVar1 = (__this->fields).__4__this;
  if ((pHVar1 != (HeroSelect_o *)0x0) &&
     (pSVar2 = (pHVar1->fields).banHeroList,
     pSVar2 != (System_Collections_Generic_List_HeroData__o *)0x0)) {
    cVar4 = System_Collections_Generic_List<Node>__Contains
                      (pSVar2,(__this->fields).heroData,
                       Method_System_Collections_Generic_List<HeroData>_Contains__);
    if (cVar4 != '\0') {
      return;
    }
    pHVar1 = (__this->fields).__4__this;
    if ((pHVar1 != (HeroSelect_o *)0x0) &&
       (pSVar2 = (pHVar1->fields).selectedHeroList,
       pSVar2 != (System_Collections_Generic_List_HeroData__o *)0x0)) {
      cVar4 = System_Collections_Generic_List<Node>__Contains
                        (pSVar2,(__this->fields).heroData,
                         Method_System_Collections_Generic_List<HeroData>_Contains__);
      if (cVar4 != '\0') {
        return;
      }
      pHVar1 = (__this->fields).__4__this;
      if (pHVar1 != (HeroSelect_o *)0x0) {
        (pHVar1->fields).selectedHero = (__this->fields).heroData;
        pHVar1 = (__this->fields).__4__this;
        if ((pHVar1 != (HeroSelect_o *)0x0) &&
           (pUVar3 = (pHVar1->fields).heroSelect, pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cbf40 = pcVar5;
          }
          lVar6 = (*DAT_1826cbf40)(pUVar3);
          pUVar3 = (__this->fields).heroGo;
          if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar5 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cbf40 = pcVar5;
            }
            uVar7 = (*DAT_1826cbf40)(pUVar3);
            if (lVar6 != 0) {
              UnityEngine_Transform__SetParent(lVar6,uVar7,0);
              pHVar1 = (__this->fields).__4__this;
              if ((pHVar1 != (HeroSelect_o *)0x0) &&
                 (pUVar3 = (pHVar1->fields).heroSelect, pUVar3 != (UnityEngine_GameObject_o *)0x0))
              {
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar5 == (code *)0x0) {
                    uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar7,0);
                  }
                  DAT_1826cbf40 = pcVar5;
                }
                lVar6 = (*DAT_1826cbf40)(pUVar3);
                if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                puVar8 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
                if (lVar6 != 0) {
                  local_38 = *puVar8;
                  local_30 = *(undefined4 *)(puVar8 + 1);
                  if (DAT_1826ca9c0 == (code *)0x0) {
                    pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar5 == (code *)0x0) {
                      uVar7 = FUN_180116240(
                                           "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar7,0);
                    }
                    DAT_1826ca9c0 = pcVar5;
                  }
                  (*DAT_1826ca9c0)(lVar6,&local_38);
                  pHVar1 = (__this->fields).__4__this;
                  if ((pHVar1 != (HeroSelect_o *)0x0) &&
                     (pUVar3 = (pHVar1->fields).heroSelect,
                     pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
                    if (DAT_1826cbf40 == (code *)0x0) {
                      pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                      if (pcVar5 == (code *)0x0) {
                        uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar7,0);
                      }
                      DAT_1826cbf40 = pcVar5;
                    }
                    lVar6 = (*DAT_1826cbf40)(pUVar3);
                    puVar8 = (undefined8 *)UnityEngine_Vector3__get_one(&local_28,0);
                    if (lVar6 != 0) {
                      local_38 = *puVar8;
                      local_30 = *(undefined4 *)(puVar8 + 1);
                      if (DAT_1826cae70 == (code *)0x0) {
                        pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                        if (pcVar5 == (code *)0x0) {
                          uVar7 = FUN_180116240(
                                               "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                               );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar7,0);
                        }
                        DAT_1826cae70 = pcVar5;
                      }
                      (*DAT_1826cae70)(lVar6,&local_38);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


