// ==== RestaurantEvaluation$$Show @ 1803eb4d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEvaluation__Show(RestaurantEvaluation_o *__this,MethodInfo *method)

{
  bool bVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  ScrollView_LoopScrollView_o *pSVar3;
  System_Collections_Generic_List_RestaurantEvaluationItem__o *pSVar4;
  RestaurantGameManager_o *pRVar5;
  RestaurantCameraFollow_o *pRVar6;
  undefined8 *puVar7;
  code *pcVar8;
  longlong lVar9;
  undefined8 uVar10;
  
  if (DAT_1826c2ffc == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f290 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f294 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2ffc = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_OpenBag_26d5bf8,(MethodInfo *)0x0);
    (__this->fields)._isShow = (__this->fields)._isShow == false;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar8 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cda70 = pcVar8;
    }
    lVar9 = (*DAT_1826cda70)(__this);
    bVar1 = (__this->fields)._isShow;
    if (lVar9 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar8 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826ccce0 = pcVar8;
      }
      (*DAT_1826ccce0)(lVar9,bVar1);
      if ((__this->fields)._isShow != false) {
        pSVar3 = (__this->fields).loopScrollView;
        lVar9 = FUN_18011e230(System_Action<GameObject,_int>_TypeInfo);
        puVar7 = Method_RestaurantEvaluation_MenuItemUpdate__;
        *(undefined8 *)(lVar9 + 0x10) = *Method_RestaurantEvaluation_MenuItemUpdate__;
        *(undefined8 **)(lVar9 + 0x28) = puVar7;
        *(RestaurantEvaluation_o **)(lVar9 + 0x20) = __this;
        if (pSVar3 == (ScrollView_LoopScrollView_o *)0x0) goto LAB_1803eb6b0;
        (*(pSVar3->klass->vtable)._7_Init.methodPtr)
                  (pSVar3,lVar9,(pSVar3->klass->vtable)._7_Init.method);
        pSVar3 = (__this->fields).loopScrollView;
        pSVar4 = (__this->fields)._evaList;
        if ((pSVar4 == (System_Collections_Generic_List_RestaurantEvaluationItem__o *)0x0) ||
           (pSVar3 == (ScrollView_LoopScrollView_o *)0x0)) goto LAB_1803eb6b0;
        (*(pSVar3->klass->vtable)._12_ShowList.methodPtr)
                  (pSVar3,(ulonglong)(uint)(pSVar4->fields)._size,
                   (pSVar3->klass->vtable)._12_ShowList.method);
      }
      pRVar5 = RestaurantGameManager_TypeInfo->static_fields->SP;
      if ((pRVar5 != (RestaurantGameManager_o *)0x0) &&
         (pRVar6 = (pRVar5->fields).cameraFollow, pRVar6 != (RestaurantCameraFollow_o *)0x0)) {
        (pRVar6->fields).canScale = (__this->fields)._isShow == false;
        return;
      }
    }
  }
LAB_1803eb6b0:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantEvaluation$$Awake @ 1803eb6d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEvaluation__Awake(RestaurantEvaluation_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  RestaurantSystem_o *pRVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3038 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f278 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f27c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3038 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pRVar3 = (pFVar2->fields).restaurantSystem, pRVar3 == (RestaurantSystem_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (__this->fields)._evaList = (pRVar3->fields).evaList;
  return;
}


// ==== RestaurantEvaluation$$MenuItemUpdate @ 1803eb780

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEvaluation__MenuItemUpdate
               (RestaurantEvaluation_o *__this,UnityEngine_GameObject_o *go,int32_t index,
               MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  int32_t iVar3;
  System_Collections_Generic_List_RestaurantEvaluationItem__o *pSVar4;
  RestaurantEvaluationItem_o *pRVar5;
  code *pcVar6;
  longlong lVar7;
  longlong lVar8;
  longlong *plVar9;
  LanguageTools_o *pLVar10;
  System_Object_array *pSVar11;
  System_String_o *pSVar12;
  undefined8 uVar13;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (DAT_1826c3039 == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f288 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f28c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3039 = '\x01';
  }
  pSVar4 = (__this->fields)._evaList;
  if (pSVar4 != (System_Collections_Generic_List_RestaurantEvaluationItem__o *)0x0) {
    if ((uint)(pSVar4->fields)._size <= (uint)index) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pRVar5 = ((pSVar4->fields)._items)->m_Items[index];
    if (go != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar6 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826cbf40 = pcVar6;
      }
      lVar7 = (*DAT_1826cbf40)(go);
      if ((lVar7 != 0) && (lVar7 = UnityEngine_Transform__Find(lVar7,STR_bg_2737770), lVar7 != 0)) {
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar6 == (code *)0x0) {
            uVar13 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826cac48 = pcVar6;
        }
        lVar8 = (*DAT_1826cac48)(lVar7,0);
        if (lVar8 != 0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar6 == (code *)0x0) {
              uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar13,0);
            }
            DAT_1826cda70 = pcVar6;
          }
          lVar8 = (*DAT_1826cda70)(lVar8);
          if ((pRVar5 != (RestaurantEvaluationItem_o *)0x0) &&
             (uVar1 = (pRVar5->fields).score, lVar8 != 0)) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar6 == (code *)0x0) {
                uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826ccce0 = pcVar6;
            }
            (*DAT_1826ccce0)(lVar8,uVar1 < 2);
            if (DAT_1826cac48 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
              if (pcVar6 == (code *)0x0) {
                uVar13 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826cac48 = pcVar6;
            }
            lVar8 = (*DAT_1826cac48)(lVar7,1);
            if (lVar8 != 0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar6 == (code *)0x0) {
                  uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar13,0);
                }
                DAT_1826cda70 = pcVar6;
              }
              lVar8 = (*DAT_1826cda70)(lVar8);
              iVar2 = (pRVar5->fields).score;
              if (lVar8 != 0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar6 == (code *)0x0) {
                    uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar13,0);
                  }
                  DAT_1826ccce0 = pcVar6;
                }
                (*DAT_1826ccce0)(lVar8,iVar2 == 2 || iVar2 == 3);
                if (DAT_1826cac48 == (code *)0x0) {
                  pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
                  if (pcVar6 == (code *)0x0) {
                    uVar13 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar13,0);
                  }
                  DAT_1826cac48 = pcVar6;
                }
                lVar7 = (*DAT_1826cac48)(lVar7,2);
                if (lVar7 != 0) {
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar6 == (code *)0x0) {
                      uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar13,0);
                    }
                    DAT_1826cda70 = pcVar6;
                  }
                  lVar7 = (*DAT_1826cda70)(lVar7);
                  iVar2 = (pRVar5->fields).score;
                  if (lVar7 != 0) {
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar6 == (code *)0x0) {
                        uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar13,0);
                      }
                      DAT_1826ccce0 = pcVar6;
                    }
                    (*DAT_1826ccce0)(lVar7,iVar2 == 4 || iVar2 == 5);
                    if (DAT_1826cbf40 == (code *)0x0) {
                      pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                      if (pcVar6 == (code *)0x0) {
                        uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar13,0);
                      }
                      DAT_1826cbf40 = pcVar6;
                    }
                    lVar7 = (*DAT_1826cbf40)(go);
                    if (((lVar7 != 0) &&
                        (lVar7 = UnityEngine_Transform__Find(lVar7,STR_Star_Image_26d6348),
                        lVar7 != 0)) &&
                       (lVar7 = UnityEngine_Component__GetComponent<Renderer>
                                          (lVar7,Method_UnityEngine_Component_GetComponent<Image>__)
                       , lVar7 != 0)) {
                      UnityEngine_UI_Image__set_fillAmount
                                (lVar7,(float)(pRVar5->fields).score / DAT_1823663b4);
                      if (DAT_1826cbf40 == (code *)0x0) {
                        pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                        if (pcVar6 == (code *)0x0) {
                          uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar13,0);
                        }
                        DAT_1826cbf40 = pcVar6;
                      }
                      lVar7 = (*DAT_1826cbf40)(go);
                      if ((lVar7 != 0) &&
                         (lVar7 = UnityEngine_Transform__Find(lVar7,STR_Name_26d64b8), lVar7 != 0))
                      {
                        plVar9 = (longlong *)
                                 UnityEngine_Component__GetComponent<Renderer>
                                           (lVar7,Method_UnityEngine_Component_GetComponent<Text>__)
                        ;
                        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
                        pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                        pSVar12 = (pRVar5->fields).name;
                        if (pSVar11 != (System_Object_array *)0x0) {
                          if ((pSVar12 != (System_String_o *)0x0) &&
                             (lVar7 = FUN_18011e180(pSVar12,(((pSVar11->obj).klass)->_1).
                                                            element_class), lVar7 == 0)) {
                            uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar13,0);
                          }
                          if ((int)pSVar11->max_length == 0) {
                            uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar13,0);
                          }
                          pSVar11->m_Items[0] = (Il2CppObject *)pSVar12;
                          if ((pLVar10 != (LanguageTools_o *)0x0) &&
                             (pSVar12 = LanguageTools__GetLanguage
                                                  (pLVar10,pSVar11,(MethodInfo *)0x0),
                             plVar9 != (longlong *)0x0)) {
                            (**(code **)(*plVar9 + 0x5e0))
                                      (plVar9,pSVar12,*(undefined8 *)(*plVar9 + 0x5e8));
                            if (DAT_1826cbf40 == (code *)0x0) {
                              pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                              if (pcVar6 == (code *)0x0) {
                                uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar13,0);
                              }
                              DAT_1826cbf40 = pcVar6;
                            }
                            lVar7 = (*DAT_1826cbf40)(go);
                            if (((lVar7 != 0) &&
                                (lVar7 = UnityEngine_Transform__Find(lVar7,STR_Time_2736b90,0),
                                lVar7 != 0)) &&
                               (plVar9 = (longlong *)
                                         UnityEngine_Component__GetComponent<Renderer>
                                                   (lVar7,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                               , plVar9 != (longlong *)0x0)) {
                              (**(code **)(*plVar9 + 0x5e0))(plVar9,(pRVar5->fields).time);
                              if (DAT_1826cbf40 == (code *)0x0) {
                                pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                if (pcVar6 == (code *)0x0) {
                                  uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar13,0);
                                }
                                DAT_1826cbf40 = pcVar6;
                              }
                              lVar7 = (*DAT_1826cbf40)(go);
                              if ((lVar7 != 0) &&
                                 (lVar7 = UnityEngine_Transform__Find(lVar7,STR_Text_2712788),
                                 lVar7 != 0)) {
                                plVar9 = (longlong *)
                                         UnityEngine_Component__GetComponent<Renderer>
                                                   (lVar7,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                ;
                                pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                                pSVar12 = (pRVar5->fields).des;
                                if (pSVar11 != (System_Object_array *)0x0) {
                                  if ((pSVar12 != (System_String_o *)0x0) &&
                                     (lVar7 = FUN_18011e180(pSVar12,(((pSVar11->obj).klass)->_1).
                                                                    element_class), lVar7 == 0)) {
                                    uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar13,0);
                                  }
                                  if ((int)pSVar11->max_length == 0) {
                                    uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar13,0);
                                  }
                                  pSVar11->m_Items[0] = (Il2CppObject *)pSVar12;
                                  if ((pLVar10 != (LanguageTools_o *)0x0) &&
                                     (pSVar12 = LanguageTools__GetLanguage
                                                          (pLVar10,pSVar11,(MethodInfo *)0x0),
                                     plVar9 != (longlong *)0x0)) {
                                    (**(code **)(*plVar9 + 0x5e0))
                                              (plVar9,pSVar12,*(undefined8 *)(*plVar9 + 0x5e8));
                                    if ((pRVar5->fields).popularilyOff < 0) {
                                      if (DAT_1826cbf40 == (code *)0x0) {
                                        pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                        if (pcVar6 == (code *)0x0) {
                                          uVar13 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar13,0);
                                        }
                                        DAT_1826cbf40 = pcVar6;
                                      }
                                      lVar7 = (*DAT_1826cbf40)(go);
                                      if (((lVar7 == 0) ||
                                          (lVar7 = UnityEngine_Transform__Find
                                                             (lVar7,STR_Popularity_2736ae8,0),
                                          lVar7 == 0)) ||
                                         (plVar9 = (longlong *)
                                                   UnityEngine_Component__GetComponent<Renderer>
                                                             (lVar7,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                  ), plVar9 == (longlong *)0x0)) goto LAB_1803ec156;
                                      local_38 = CONCAT44(_UNK_182367144,_DAT_182367140);
                                      uStack_30 = CONCAT44(_UNK_18236714c,_UNK_182367148);
                                      (**(code **)(*plVar9 + 0x2a0))(plVar9,&local_38);
                                      if (DAT_1826cbf40 == (code *)0x0) {
                                        pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                        if (pcVar6 == (code *)0x0) {
                                          uVar13 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar13,0);
                                        }
                                        DAT_1826cbf40 = pcVar6;
                                      }
                                      lVar7 = (*DAT_1826cbf40)(go);
                                      if ((lVar7 == 0) ||
                                         (lVar7 = UnityEngine_Transform__Find
                                                            (lVar7,STR_Popularity_Text_26d66b0),
                                         lVar7 == 0)) goto LAB_1803ec156;
                                      plVar9 = (longlong *)
                                               UnityEngine_Component__GetComponent<Renderer>
                                                         (lVar7,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                      ;
                                      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                        FUN_180125050();
                                      }
                                      pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                      pSVar11 = (System_Object_array *)
                                                FUN_18010dcc0(object___TypeInfo,1);
                                      if (pSVar11 == (System_Object_array *)0x0) goto LAB_1803ec156;
                                      if ((STR____26d6330 != (Il2CppObject *)0x0) &&
                                         (lVar7 = FUN_18011e180(STR____26d6330,
                                                                (((pSVar11->obj).klass)->_1).
                                                                element_class), lVar7 == 0)) {
                                        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar13,0);
                                      }
                                      if ((int)pSVar11->max_length == 0) {
                                        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar13,0);
                                      }
                                      pSVar11->m_Items[0] = STR____26d6330;
                                      if (pLVar10 == (LanguageTools_o *)0x0) goto LAB_1803ec156;
                                      pSVar12 = LanguageTools__GetLanguage
                                                          (pLVar10,pSVar11,(MethodInfo *)0x0);
                                      iVar3 = (pRVar5->fields).popularilyOff;
                                      uVar13 = System_Globalization_NumberFormatInfo__get_CurrentInfo
                                                         (0);
                                      uVar13 = System_Number__FormatInt32(iVar3,0,uVar13,0);
                                      uVar13 = System_String__Concat(pSVar12,uVar13,0);
                                    }
                                    else {
                                      if (DAT_1826cbf40 == (code *)0x0) {
                                        pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                        if (pcVar6 == (code *)0x0) {
                                          uVar13 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar13,0);
                                        }
                                        DAT_1826cbf40 = pcVar6;
                                      }
                                      lVar7 = (*DAT_1826cbf40)(go);
                                      if (((lVar7 == 0) ||
                                          (lVar7 = UnityEngine_Transform__Find
                                                             (lVar7,STR_Popularity_2736ae8,0),
                                          lVar7 == 0)) ||
                                         (plVar9 = (longlong *)
                                                   UnityEngine_Component__GetComponent<Renderer>
                                                             (lVar7,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                  ), plVar9 == (longlong *)0x0)) goto LAB_1803ec156;
                                      local_38 = CONCAT44(_UNK_1823671c4,_DAT_1823671c0);
                                      uStack_30 = CONCAT44(_UNK_1823671cc,_UNK_1823671c8);
                                      (**(code **)(*plVar9 + 0x2a0))(plVar9,&local_38);
                                      if (DAT_1826cbf40 == (code *)0x0) {
                                        pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                        if (pcVar6 == (code *)0x0) {
                                          uVar13 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar13,0);
                                        }
                                        DAT_1826cbf40 = pcVar6;
                                      }
                                      lVar7 = (*DAT_1826cbf40)(go);
                                      if ((lVar7 == 0) ||
                                         (lVar7 = UnityEngine_Transform__Find
                                                            (lVar7,STR_Popularity_Text_26d66b0),
                                         lVar7 == 0)) goto LAB_1803ec156;
                                      plVar9 = (longlong *)
                                               UnityEngine_Component__GetComponent<Renderer>
                                                         (lVar7,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                      ;
                                      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                        FUN_180125050();
                                      }
                                      pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                      pSVar11 = (System_Object_array *)
                                                FUN_18010dcc0(object___TypeInfo,1);
                                      if (pSVar11 == (System_Object_array *)0x0) goto LAB_1803ec156;
                                      if ((STR____26d6330 != (Il2CppObject *)0x0) &&
                                         (lVar7 = FUN_18011e180(STR____26d6330,
                                                                (((pSVar11->obj).klass)->_1).
                                                                element_class), lVar7 == 0)) {
                                        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar13,0);
                                      }
                                      if ((int)pSVar11->max_length == 0) {
                                        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar13,0);
                                      }
                                      pSVar11->m_Items[0] = STR____26d6330;
                                      if (pLVar10 == (LanguageTools_o *)0x0) goto LAB_1803ec156;
                                      pSVar12 = LanguageTools__GetLanguage
                                                          (pLVar10,pSVar11,(MethodInfo *)0x0);
                                      iVar3 = (pRVar5->fields).popularilyOff;
                                      uVar13 = System_Globalization_NumberFormatInfo__get_CurrentInfo
                                                         (0);
                                      uVar13 = System_Number__FormatInt32(iVar3,0,uVar13,0);
                                      uVar13 = System_String__Concat(pSVar12,STR___2710a28,uVar13,0)
                                      ;
                                    }
                                    if (plVar9 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001803ec147. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                      (**(code **)(*plVar9 + 0x5e0))
                                                (plVar9,uVar13,*(undefined8 *)(*plVar9 + 0x5e8));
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
LAB_1803ec156:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantEvaluation$$UpdateList @ 1803ec380

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEvaluation__UpdateList(RestaurantEvaluation_o *__this,MethodInfo *method)

{
  ScrollView_LoopScrollView_o *pSVar1;
  System_Collections_Generic_List_RestaurantEvaluationItem__o *pSVar2;
  char cVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3020 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f2a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f2a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3020 = '\x01';
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cda70 = pcVar4;
  }
  lVar5 = (*DAT_1826cda70)(__this);
  if (lVar5 == 0) {
LAB_1803ec48f:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cc8b0 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeInHierarchy()");
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.GameObject::get_activeInHierarchy()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cc8b0 = pcVar4;
  }
  cVar3 = (*DAT_1826cc8b0)(lVar5);
  if (cVar3 != '\0') {
    pSVar1 = (__this->fields).loopScrollView;
    pSVar2 = (__this->fields)._evaList;
    if ((pSVar2 == (System_Collections_Generic_List_RestaurantEvaluationItem__o *)0x0) ||
       (pSVar1 == (ScrollView_LoopScrollView_o *)0x0)) goto LAB_1803ec48f;
    (*(pSVar1->klass->vtable)._12_ShowList.methodPtr)
              (pSVar1,(ulonglong)(uint)(pSVar2->fields)._size,
               (pSVar1->klass->vtable)._12_ShowList.method);
  }
  return;
}


// ==== RestaurantEvaluation$$TableResult @ 1803ec4b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEvaluation__TableResult
               (RestaurantEvaluation_o *__this,RestaurantTableItem_o *table,MethodInfo *method)

{
  uint uVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  FrameWork_DataManager_o *pFVar4;
  RestaurantTableItem_o *pRVar5;
  RestaurantCooker_o *__this_00;
  RestaurantGameManager_o *pRVar6;
  RestaurantSystem_o *pRVar7;
  Il2CppObject *pIVar8;
  UnityEngine_GameObject_o *pUVar9;
  System_Collections_Generic_List_RestaurantWorker__o *pSVar10;
  System_Collections_Generic_List_RestaurantEvaluationItem__o *pSVar11;
  ScrollView_LoopScrollView_o *pSVar12;
  RestaurantUIPanel_o *pRVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  float fVar19;
  intptr_t *piVar20;
  int *piVar21;
  UnityEngine_GameObject_o **ppUVar22;
  undefined4 uVar23;
  char cVar24;
  int iVar25;
  int iVar26;
  undefined4 uVar27;
  int32_t iVar28;
  RestaurantTableItem_o *pRVar29;
  System_String_o *pSVar30;
  CookBook_o *pCVar31;
  code *pcVar32;
  System_Comparison_RestaurantOrderItem__o *pSVar33;
  LanguageTools_o *pLVar34;
  System_Object_array *pSVar35;
  System_String_o *pSVar36;
  System_Collections_Generic_List_RestaurantOrderItem__o **ppSVar37;
  longlong lVar38;
  undefined8 uVar39;
  System_Predicate_RestaurantWorker__o *pSVar40;
  undefined8 uVar41;
  RestaurantEvaluationItem_o *__this_01;
  undefined8 *puVar42;
  undefined8 uVar43;
  System_Collections_Generic_Dictionary_int__RestaurantEvaluateDes__o *pSVar44;
  uint uVar45;
  int32_t iVar46;
  RestaurantTableItem_Fields *pRVar47;
  int32_t iVar48;
  longlong lVar49;
  float fVar50;
  int iVar51;
  byte bVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  int local_res20;
  int local_208 [8];
  int local_1e8;
  float local_1e4;
  RestaurantTableItem_o *local_1e0;
  longlong lStack_1d8;
  undefined4 local_1d0;
  undefined4 uStack_1cc;
  undefined8 uStack_1c8;
  System_Collections_Generic_Dictionary_string__int__o *local_1c0;
  int *local_1b8;
  RestaurantSystem_o *local_1b0;
  System_String_o *local_1a8;
  RestaurantTableItem_o *local_1a0;
  RestaurantTableItem_o *local_198;
  System_Collections_Generic_Dictionary_int__RestaurantEvaluateDes__o *local_190;
  System_String_o *local_188;
  UnityEngine_GameObject_o **local_180;
  undefined4 local_178;
  undefined4 uStack_174;
  uint uStack_170;
  uint uStack_16c;
  undefined1 local_168 [16];
  undefined8 uStack_158;
  int32_t local_150;
  undefined4 local_14c;
  RestaurantUIPanel_o *local_148;
  undefined8 local_140;
  int local_138;
  int *local_130;
  longlong local_128;
  System_Collections_Generic_List_RestaurantOrderItem__o **local_120;
  int local_118;
  uint *local_110;
  RestaurantTableItem_o *local_108;
  
  local_1a0 = table;
  if (DAT_1826c301c == '\0') {
    local_1e0 = (RestaurantTableItem_o *)0x0;
    lStack_1d8 = 0;
    local_1d0 = 0;
    uStack_1cc = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f298 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f29c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c301c = '\x01';
  }
  local_128 = 0;
  local_1b8 = local_208;
  local_1e8 = -1;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  local_130 = local_1b8;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_1803ee2a1;
  pFVar3 = (pFVar2->fields).m_PlayerManager;
  if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) goto LAB_1803ee2a1;
  local_1b0 = (pFVar3->fields).restaurantSystem;
  pFVar4 = (pFVar2->fields).m_DataManager;
  if (pFVar4 == (FrameWork_DataManager_o *)0x0) goto LAB_1803ee2a1;
  local_1c0 = (pFVar4->fields).restaurantConfig;
  pRVar29 = (RestaurantTableItem_o *)
            FUN_18011e230(System_Collections_Generic_List<RestaurantOrderItem>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pRVar29,Method_System_Collections_Generic_List<RestaurantOrderItem>__ctor__);
  local_198 = pRVar29;
  local_108 = pRVar29;
  pSVar30 = (System_String_o *)
            FUN_18011e230(System_Collections_Generic_List<RestaurantOrderItem>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar30,Method_System_Collections_Generic_List<RestaurantOrderItem>__ctor__);
  local_1a8 = pSVar30;
  if (table == (RestaurantTableItem_o *)0x0) goto LAB_1803ee2a1;
  local_120 = &(table->fields).orderList;
  pRVar5 = (RestaurantTableItem_o *)*local_120;
  if (pRVar5 == (RestaurantTableItem_o *)0x0) goto LAB_1803ee2a1;
  uStack_16c = *(uint *)((longlong)&(pRVar5->fields).waiter + 4);
  lStack_1d8 = (ulonglong)uStack_16c << 0x20;
  local_1d0 = 0;
  uStack_1cc = 0;
  local_178 = SUB84(pRVar5,0);
  uStack_174 = (undefined4)((ulonglong)pRVar5 >> 0x20);
  uStack_170 = 0;
  auVar14._8_8_ = 0;
  auVar14._0_8_ = local_168._8_8_;
  local_168 = auVar14 << 0x40;
  local_1e0 = pRVar5;
  while( true ) {
    cVar24 = FUN_180c27ae0(&local_178,
                           Method_System_Collections_Generic_List_Enumerator<RestaurantOrderItem>_MoveNext__
                          );
    piVar21 = local_1b8;
    if (cVar24 == '\0') break;
    uVar43 = local_168._0_8_;
    if ((RestaurantOrderItem_o *)local_168._0_8_ == (RestaurantOrderItem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar51 = ((RestaurantOrderItem_Fields *)(local_168._0_8_ + 0x10))->_state;
    if (iVar51 < 3) {
      if ((iVar51 != 0) && (iVar51 == 1)) {
        __this_00 = ((RestaurantOrderItem_Fields *)(local_168._0_8_ + 0x10))->cooker;
        if (__this_00 == (RestaurantCooker_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        RestaurantCooker__RemoveOrder
                  (__this_00,(RestaurantOrderItem_o *)local_168._0_8_,(MethodInfo *)0x0);
      }
      pRVar6 = RestaurantGameManager_TypeInfo->static_fields->SP;
      if (pRVar6 == (RestaurantGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pCVar31 = RestaurantGameManager__GetCookBookById
                          (pRVar6,((RestaurantOrderItem_Fields *)(uVar43 + 0x10))->cookBookId,
                           (MethodInfo *)0x0);
      pRVar6 = RestaurantGameManager_TypeInfo->static_fields->SP;
      if (pCVar31 == (CookBook_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (pRVar6 == (RestaurantGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      RestaurantGameManager__AddVegeTable(pRVar6,(pCVar31->fields).recipeList,(MethodInfo *)0x0);
      if (pSVar30 == (System_String_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      System_Collections_Generic_List<lossItemInfo>__Add(pSVar30,uVar43);
      ((RestaurantOrderItem_Fields *)(uVar43 + 0x10))->isDisable = true;
    }
    else {
      if (pRVar29 == (RestaurantTableItem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      System_Collections_Generic_List<lossItemInfo>__Add(pRVar29,local_168._0_8_);
    }
    if (DAT_1826c2ffe == '\0') {
      local_1e0 = (RestaurantTableItem_o *)0x0;
      lStack_1d8 = 0;
      local_1d0 = 0;
      uStack_1cc = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f418 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f41c + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c2ffe = '\x01';
    }
    ((RestaurantOrderItem_Fields *)(uVar43 + 0x10))->_state = 5;
    ((RestaurantOrderItem_Fields *)(uVar43 + 0x10))->curTime = 0.0;
    ((RestaurantOrderItem_Fields *)(uVar43 + 0x10))->totalTime = 3.4028235e+38;
    pRVar7 = ((RestaurantOrderItem_Fields *)(uVar43 + 0x10))->_restaurantSystem;
    if (pRVar7 == (RestaurantSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pRVar7->fields).curDingDanOrderId ==
        ((RestaurantOrderItem_Fields *)(uVar43 + 0x10))->orderId) {
      (pRVar7->fields).curDingDanOrderId = -1;
    }
  }
  fVar50 = 0.0;
  local_res20 = 0;
  local_1e8 = 0;
  *local_1b8 = 0xe1;
  if (*piVar21 == 0xe1) {
    fVar50 = -NAN;
    local_res20 = -1;
    local_1e8 = -1;
  }
  local_1e4 = fVar50;
  if (local_1b0 == (RestaurantSystem_o *)0x0) goto LAB_1803ee2a1;
  iVar51 = (local_1b0->fields).totalExp;
  if (local_1c0 == (System_Collections_Generic_Dictionary_string__int__o *)0x0) goto LAB_1803ee2a1;
  iVar25 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                     (local_1c0,STR_OneDishExp_26d5f08);
  if (pRVar29 == (RestaurantTableItem_o *)0x0) goto LAB_1803ee2a1;
  local_180 = &(pRVar29->fields).waiter;
  (local_1b0->fields).totalExp = *(int *)local_180 * iVar25 + iVar51;
  local_138 = 0;
  local_110 = (uint *)((longlong)&(pRVar29->fields).waiter + 4);
  uVar1 = *local_110;
  lStack_1d8 = (ulonglong)uVar1 << 0x20;
  local_1d0 = 0;
  uStack_1cc = 0;
  local_178 = SUB84(pRVar29,0);
  uVar27 = local_178;
  uStack_174 = (undefined4)((ulonglong)pRVar29 >> 0x20);
  uVar23 = uStack_174;
  uVar45 = 0;
  auVar15._8_8_ = 0;
  auVar15._0_8_ = local_168._8_8_;
  local_168 = auVar15 << 0x40;
  local_1e0 = pRVar29;
  uStack_170 = uVar45;
  uStack_16c = uVar1;
  while( true ) {
    iVar51 = local_138;
    if (pRVar29 == (RestaurantTableItem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((uVar1 != *(uint *)((longlong)&(pRVar29->fields).waiter + 4)) ||
       (*(uint *)&(pRVar29->fields).waiter <= uVar45)) break;
    lVar49 = *(longlong *)&pRVar29->fields;
    if (lVar49 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(uint *)(lVar49 + 0x18) <= uVar45) {
      uVar43 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar43,0);
    }
    lVar49 = *(longlong *)(lVar49 + 0x20 + (longlong)(int)uVar45 * 8);
    local_168._0_8_ = lVar49;
    uVar45 = uVar45 + 1;
    pRVar6 = RestaurantGameManager_TypeInfo->static_fields->SP;
    if (lVar49 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (pRVar6 == (RestaurantGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pCVar31 = RestaurantGameManager__GetCookBookById
                        (pRVar6,*(int32_t *)(lVar49 + 0x18),(MethodInfo *)0x0);
    if (pCVar31 == (CookBook_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_138 = iVar51 + (pCVar31->fields).sellPrice;
  }
  if ((*(byte *)(*(longlong *)
                  (Method_System_Collections_Generic_List_Enumerator<RestaurantOrderItem>_MoveNext__
                  + 0x18) + 0x12e) & 1) == 0) {
    FUN_180114120();
  }
  ppUVar22 = local_180;
  fVar50 = DAT_182365f50;
  if (uVar1 != *(uint *)((longlong)&(pRVar29->fields).waiter + 4)) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowInvalidOperationException(0x20);
  }
  iVar51 = local_res20 + 1;
  local_1b8[(longlong)(int)local_1e4 + 1] = 0x14e;
  local_1e8 = iVar51;
  if (((iVar51 != -1) && (local_1b8[iVar51] == 0x14e)) && (-1 < iVar51)) {
    local_1e8 = local_res20;
  }
  iVar51 = local_1e8;
  lVar49 = (longlong)local_1e8;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_1803ee2a1;
  pFVar4 = (pFVar2->fields).m_DataManager;
  if (pFVar4 == (FrameWork_DataManager_o *)0x0) goto LAB_1803ee2a1;
  local_190 = (pFVar4->fields).restaurantEvaluateDic;
  local_1a8 = STR__270fd88;
  local_188 = STR__270fd88;
  if ((table->fields).isForceOut != false) {
    if ((local_190 == (System_Collections_Generic_Dictionary_int__RestaurantEvaluateDes__o *)0x0) ||
       (lVar49 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                           (local_190,0), lVar49 == 0)) goto LAB_1803ee2a1;
    pSVar30 = *(System_String_o **)(lVar49 + 0x20);
LAB_1803edf6b:
    iVar51 = 0;
    pSVar30 = RestaurantEvaluation__GetRandomEva(__this,pSVar30,(MethodInfo *)0x0);
switchD_1803edcc3_caseD_0:
    uVar27 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                       (local_1c0,STR_ScorePopMin0_2736ef0,
                        Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
    iVar25 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                       (local_1c0,STR_ScorePopMax0_27377c8,
                        Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar32 = (code *)FUN_180117fa0(
                                     "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                     );
      if (pcVar32 == (code *)0x0) {
        uVar43 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar43,0);
      }
      DAT_1826cef00 = pcVar32;
    }
    iVar28 = (*DAT_1826cef00)(uVar27,iVar25 + 1);
    goto switchD_1803edcc3_default;
  }
  if (*local_120 == (System_Collections_Generic_List_RestaurantOrderItem__o *)0x0)
  goto LAB_1803ee2a1;
  if (((*local_120)->fields)._size == 0) {
    if ((local_190 == (System_Collections_Generic_Dictionary_int__RestaurantEvaluateDes__o *)0x0) ||
       (lVar49 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                           (local_190,0), lVar49 == 0)) goto LAB_1803ee2a1;
    pSVar30 = *(System_String_o **)(lVar49 + 0x18);
    goto LAB_1803edf6b;
  }
  if (*(uint *)local_180 == 0) {
    iVar51 = 0;
    if ((local_190 == (System_Collections_Generic_Dictionary_int__RestaurantEvaluateDes__o *)0x0) ||
       (lVar49 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                           (local_190,1,
                            Method_System_Collections_Generic_Dictionary<int,_RestaurantEvaluateDes>_get_Item__
                           ), lVar49 == 0)) goto LAB_1803ee2a1;
    pSVar30 = *(System_String_o **)(lVar49 + 0x18);
    goto switchD_1803edcc3_caseD_0;
  }
  if (pSVar30 == (System_String_o *)0x0) goto LAB_1803ee2a1;
  if (0 < *(int *)&pSVar30[1].klass) {
    iVar51 = 0;
    if ((local_190 == (System_Collections_Generic_Dictionary_int__RestaurantEvaluateDes__o *)0x0) ||
       (lVar49 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                           (local_190,1,
                            Method_System_Collections_Generic_Dictionary<int,_RestaurantEvaluateDes>_get_Item__
                           ), lVar49 == 0)) goto LAB_1803ee2a1;
    pSVar30 = *(System_String_o **)(lVar49 + 0x20);
    goto switchD_1803edcc3_caseD_0;
  }
  fVar58 = 0.0;
  local_1e4 = 0.0;
  fVar59 = DAT_182365f50;
  if (0 < (int)*(uint *)local_180) {
    uStack_16c = *local_110;
    lStack_1d8 = (ulonglong)uStack_16c << 0x20;
    local_1d0 = 0;
    uStack_1cc = 0;
    uStack_170 = 0;
    auVar16._8_8_ = 0;
    auVar16._0_8_ = local_168._8_8_;
    local_168 = auVar16 << 0x40;
    local_1e0 = pRVar29;
    local_178 = uVar27;
    uStack_174 = uVar23;
    while( true ) {
      fVar59 = local_1e4;
      cVar24 = FUN_180c27ae0(&local_178,
                             Method_System_Collections_Generic_List_Enumerator<RestaurantOrderItem>_MoveNext__
                            );
      if (cVar24 == '\0') break;
      pRVar6 = RestaurantGameManager_TypeInfo->static_fields->SP;
      uVar43 = local_168._0_8_;
      if (local_168._0_8_ == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (pRVar6 == (RestaurantGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      RestaurantGameManager__GetCookBookById
                (pRVar6,*(int32_t *)(local_168._0_8_ + 0x18),(MethodInfo *)0x0);
      local_1e4 = fVar59 + *(float *)(uVar43 + 0x38);
    }
    iVar25 = iVar51 + 1;
    local_1b8[lVar49 + 1] = 0x25c;
    local_1e8 = iVar25;
    if (((iVar25 != -1) && (local_1b8[iVar25] == 0x25c)) && (-1 < iVar25)) {
      local_1e8 = iVar51;
    }
    fVar59 = fVar59 / (float)(int)*(uint *)ppUVar22;
  }
  iVar51 = local_1e8;
  local_118 = local_1e8;
  if (DAT_1826ce7a8 == (code *)0x0) {
    pcVar32 = (code *)FUN_180117fa0("UnityEngine.Random::Range(System.Single,System.Single)");
    if (pcVar32 == (code *)0x0) {
      uVar43 = FUN_180116240("UnityEngine.Random::Range(System.Single,System.Single)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar43,0);
    }
    DAT_1826ce7a8 = pcVar32;
  }
  fVar53 = (float)(*DAT_1826ce7a8)();
  fVar59 = fVar59 * fVar53;
  local_110 = (uint *)CONCAT44(local_110._4_4_,fVar59);
  if ((((RestaurantEvaluation_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((RestaurantEvaluation_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar33 = RestaurantEvaluation_<>c_TypeInfo->static_fields->__9__8_0;
  if (pSVar33 == (System_Comparison_RestaurantOrderItem__o *)0x0) {
    if ((((RestaurantEvaluation_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((RestaurantEvaluation_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar8 = (Il2CppObject *)RestaurantEvaluation_<>c_TypeInfo->static_fields->__9;
    pSVar33 = (System_Comparison_RestaurantOrderItem__o *)
              FUN_18011e230(System_Comparison<RestaurantOrderItem>_TypeInfo);
    piVar20 = Method_RestaurantEvaluation_<>c_<TableResult>b__8_0__;
    (pSVar33->fields).super.super.method_ptr =
         *Method_RestaurantEvaluation_<>c_<TableResult>b__8_0__;
    (pSVar33->fields).super.super.method = (intptr_t)piVar20;
    (pSVar33->fields).super.super.m_target = pIVar8;
    RestaurantEvaluation_<>c_TypeInfo->static_fields->__9__8_0 = pSVar33;
    if (pSVar33 == (System_Comparison_RestaurantOrderItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentNullException(8);
    }
  }
  if ((int)*(uint *)ppUVar22 < 1) {
    pRVar47 = &local_108->fields;
  }
  else {
    pRVar47 = &pRVar29->fields;
    puVar42 = *(undefined8 **)
               (*(longlong *)
                 (*(longlong *)
                   (Method_System_Collections_Generic_List<RestaurantOrderItem>_Sort__ + 0x18) +
                 0xc0) + 0x150);
    uVar43._0_4_ = pRVar47->tableId;
    uVar43._4_1_ = pRVar47->isHavePeople;
    uVar43._5_1_ = pRVar47->haveOrdered;
    uVar43._6_2_ = *(undefined2 *)&pRVar47->field_0x6;
    (*(code *)*puVar42)(uVar43,0,*(uint *)ppUVar22,pSVar33,puVar42);
  }
  uVar1 = *(uint *)ppUVar22;
  if (uVar1 == 0) {
LAB_1803ee4f6:
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  lVar49 = *(longlong *)(*(longlong *)pRVar47 + 0x20);
  if (uVar1 <= uVar1 - 1) goto LAB_1803ee4f6;
  lVar38 = *(longlong *)(*(longlong *)pRVar47 + 0x18 + (longlong)(int)uVar1 * 8);
  if (lVar49 == 0) goto LAB_1803ee2a1;
  fVar53 = *(float *)(lVar49 + 0x38);
  if (lVar49 == lVar38) {
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar56 = DAT_1823663b4;
    if (fVar53 < fVar50) {
      fVar53 = fVar50;
    }
    else if (DAT_1823663b4 < fVar53) {
      fVar53 = DAT_1823663b4;
    }
    pRVar6 = RestaurantGameManager_TypeInfo->static_fields->SP;
    if (pRVar6 == (RestaurantGameManager_o *)0x0) goto LAB_1803ee2a1;
    pCVar31 = RestaurantGameManager__GetCookBookById
                        (pRVar6,*(int32_t *)(lVar49 + 0x18),(MethodInfo *)0x0);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar34 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar35 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if ((pCVar31 == (CookBook_o *)0x0) ||
       (pSVar30 = (pCVar31->fields).itemName, pSVar35 == (System_Object_array *)0x0))
    goto LAB_1803ee2a1;
    if ((pSVar30 != (System_String_o *)0x0) &&
       (lVar49 = FUN_18011e180(pSVar30,(((pSVar35->obj).klass)->_1).element_class), lVar49 == 0)) {
      uVar43 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar43,0);
    }
    if ((int)pSVar35->max_length == 0) {
      uVar43 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar43,0);
    }
    pSVar35->m_Items[0] = (Il2CppObject *)pSVar30;
    if ((pLVar34 == (LanguageTools_o *)0x0) ||
       (pSVar30 = LanguageTools__GetLanguage(pLVar34,pSVar35,(MethodInfo *)0x0),
       local_190 == (System_Collections_Generic_Dictionary_int__RestaurantEvaluateDes__o *)0x0))
    goto LAB_1803ee2a1;
    pSVar44 = local_190;
  }
  else {
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar56 = DAT_1823663b4;
    if (fVar53 < fVar50) {
      fVar53 = fVar50;
    }
    else if (DAT_1823663b4 < fVar53) {
      fVar53 = DAT_1823663b4;
    }
    pRVar6 = RestaurantGameManager_TypeInfo->static_fields->SP;
    if (pRVar6 == (RestaurantGameManager_o *)0x0) goto LAB_1803ee2a1;
    pCVar31 = RestaurantGameManager__GetCookBookById
                        (pRVar6,*(int32_t *)(lVar49 + 0x18),(MethodInfo *)0x0);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar34 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar35 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pCVar31 == (CookBook_o *)0x0) goto LAB_1803ee2a1;
    pSVar30 = (pCVar31->fields).itemName;
    if (pSVar35 == (System_Object_array *)0x0) goto LAB_1803ee2a1;
    if ((pSVar30 != (System_String_o *)0x0) &&
       (lVar49 = FUN_18011e180(pSVar30,(((pSVar35->obj).klass)->_1).element_class), lVar49 == 0)) {
      uVar43 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar43,0);
    }
    if ((int)pSVar35->max_length == 0) {
      uVar43 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar43,0);
    }
    pSVar35->m_Items[0] = (Il2CppObject *)pSVar30;
    if (pLVar34 == (LanguageTools_o *)0x0) goto LAB_1803ee2a1;
    pSVar30 = LanguageTools__GetLanguage(pLVar34,pSVar35,(MethodInfo *)0x0);
    pSVar44 = local_190;
    if (local_190 == (System_Collections_Generic_Dictionary_int__RestaurantEvaluateDes__o *)0x0)
    goto LAB_1803ee2a1;
    lVar49 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                       (local_190,(int)fVar53);
    if (lVar49 == 0) goto LAB_1803ee2a1;
    pSVar36 = RestaurantEvaluation__GetRandomEva
                        (__this,*(System_String_o **)(lVar49 + 0x28),(MethodInfo *)0x0);
    uVar43 = STR___0___1__2737998;
    local_1e0 = (RestaurantTableItem_o *)0x0;
    lStack_1d8 = 0;
    local_1d0 = 0;
    uStack_1cc = 0;
    uStack_1c8 = 0;
    FUN_181694f60(&local_1e0,pSVar30,pSVar36);
    local_178 = SUB84(local_1e0,0);
    uStack_174 = (undefined4)((ulonglong)local_1e0 >> 0x20);
    uStack_170 = (uint)lStack_1d8;
    uStack_16c = (uint)((ulonglong)lStack_1d8 >> 0x20);
    local_168._4_4_ = uStack_1cc;
    local_168._0_4_ = local_1d0;
    local_168._8_8_ = uStack_1c8;
    System_String__FormatHelper(0,uVar43,&local_178,0);
    if (lVar38 == 0) goto LAB_1803ee2a1;
    fVar53 = *(float *)(lVar38 + 0x38);
    if (fVar53 < fVar50) {
      fVar53 = fVar50;
    }
    else if (fVar56 < fVar53) {
      fVar53 = fVar56;
    }
    pRVar6 = RestaurantGameManager_TypeInfo->static_fields->SP;
    if (pRVar6 == (RestaurantGameManager_o *)0x0) goto LAB_1803ee2a1;
    pCVar31 = RestaurantGameManager__GetCookBookById
                        (pRVar6,*(int32_t *)(lVar38 + 0x18),(MethodInfo *)0x0);
    pLVar34 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar35 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pCVar31 == (CookBook_o *)0x0) goto LAB_1803ee2a1;
    pSVar30 = (pCVar31->fields).itemName;
    if (pSVar35 == (System_Object_array *)0x0) goto LAB_1803ee2a1;
    if ((pSVar30 != (System_String_o *)0x0) &&
       (lVar49 = FUN_18011e180(pSVar30,(((pSVar35->obj).klass)->_1).element_class), lVar49 == 0)) {
      uVar43 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar43,0);
    }
    if ((int)pSVar35->max_length == 0) {
      uVar43 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar43,0);
    }
    pSVar35->m_Items[0] = (Il2CppObject *)pSVar30;
    if (pLVar34 == (LanguageTools_o *)0x0) goto LAB_1803ee2a1;
    pSVar30 = LanguageTools__GetLanguage(pLVar34,pSVar35,(MethodInfo *)0x0);
  }
  lVar49 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                     (pSVar44,(int)fVar53);
  if (lVar49 == 0) goto LAB_1803ee2a1;
  pSVar36 = RestaurantEvaluation__GetRandomEva
                      (__this,*(System_String_o **)(lVar49 + 0x28),(MethodInfo *)0x0);
  uVar43 = STR___0___1__2737998;
  local_1e0 = (RestaurantTableItem_o *)0x0;
  lStack_1d8 = 0;
  local_1d0 = 0;
  uStack_1cc = 0;
  uStack_1c8 = 0;
  FUN_181694f60(&local_1e0,pSVar30,pSVar36);
  local_168._4_4_ = uStack_1cc;
  local_168._0_4_ = local_1d0;
  local_168._8_8_ = uStack_1c8;
  local_178 = SUB84(local_1e0,0);
  uStack_174 = (undefined4)((ulonglong)local_1e0 >> 0x20);
  uStack_170 = (uint)lStack_1d8;
  uStack_16c = (uint)((ulonglong)lStack_1d8 >> 0x20);
  local_180 = (UnityEngine_GameObject_o **)System_String__FormatHelper(0,uVar43,&local_178,0);
  ppSVar37 = (System_Collections_Generic_List_RestaurantOrderItem__o **)
             FUN_18011e230(System_Collections_Generic_List<RestaurantEvaluation_EvaItem>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (ppSVar37,Method_System_Collections_Generic_List<RestaurantEvaluation_EvaItem>__ctor__);
  fVar53 = 0.0;
  iVar25 = (table->fields).dishesNumExcept1;
  bVar52 = iVar25 != 0;
  if ((bool)bVar52) {
    fVar53 = (float)(table->fields).dishesNumReal1 / (float)iVar25 + 0.0;
  }
  iVar25 = (table->fields).dishesNumExcept2;
  if (iVar25 != 0) {
    bVar52 = bVar52 + 1;
    fVar53 = fVar53 + (float)(table->fields).dishesNumReal2 / (float)iVar25;
  }
  iVar25 = (table->fields).dishesNumExcept3;
  if (iVar25 != 0) {
    bVar52 = bVar52 + 1;
    fVar53 = fVar53 + (float)(table->fields).dishesNumReal3 / (float)iVar25;
  }
  iVar25 = (table->fields).dishesNumExcept4;
  if (iVar25 == 0) {
    iVar28 = (table->fields).dishesTypeNumReal;
    iVar46 = (table->fields).dishesTypeNumExcept;
    iVar48 = (table->fields).dishesNumRealCanDo;
  }
  else {
    bVar52 = bVar52 + 1;
    fVar53 = fVar53 + (float)(table->fields).dishesNumReal4 / (float)iVar25;
    iVar28 = (local_1a0->fields).dishesTypeNumReal;
    iVar46 = (local_1a0->fields).dishesTypeNumExcept;
    iVar48 = (local_1a0->fields).dishesNumRealCanDo;
  }
  local_120 = ppSVar37;
  iVar25 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                     (local_1c0,STR_DishKindDivisor_2736418,
                      Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  iVar26 = UnityEngine_Mathf__FloorToInt();
  pSVar44 = local_190;
  if (iVar26 < 1) {
    iVar26 = 1;
  }
  else if (5 < iVar26) {
    iVar26 = 5;
  }
  lVar49 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                     (local_190,iVar26);
  if (lVar49 == 0) goto LAB_1803ee2a1;
  pSVar30 = RestaurantEvaluation__GetRandomEva
                      (__this,*(System_String_o **)(lVar49 + 0x48),(MethodInfo *)0x0);
  lVar49 = FUN_18011e230(RestaurantEvaluation_EvaItem_TypeInfo);
  if (lVar49 == 0) goto LAB_1803ee2a1;
  *(float *)(lVar49 + 0x10) =
       (fVar53 / (float)bVar52) * fVar56 * ((float)iVar28 / (float)iVar46) *
       ((float)iVar48 / (float)iVar25);
  *(System_String_o **)(lVar49 + 0x18) = pSVar30;
  if (ppSVar37 == (System_Collections_Generic_List_RestaurantOrderItem__o **)0x0)
  goto LAB_1803ee2a1;
  System_Collections_Generic_List<lossItemInfo>__Add
            (ppSVar37,lVar49,
             Method_System_Collections_Generic_List<RestaurantEvaluation_EvaItem>_Add__);
  pUVar9 = (table->fields).waiter;
  if (pUVar9 == (UnityEngine_GameObject_o *)0x0) goto LAB_1803ee2a1;
  lVar49 = UnityEngine_GameObject__GetComponent<Renderer>
                     (pUVar9,Method_UnityEngine_GameObject_GetComponent<RestaurantPlayer>__);
  if (lVar49 == 0) goto LAB_1803ee2a1;
  lVar49 = *(longlong *)(lVar49 + 0x28);
  if (lVar49 == 0) goto LAB_1803ee2a1;
  if (*(longlong *)(lVar49 + 0x10) == 0) goto LAB_1803ee2a1;
  lVar38 = *(longlong *)(*(longlong *)(lVar49 + 0x10) + 0x60);
  if (lVar38 == 0) goto LAB_1803ee2a1;
  lVar38 = *(longlong *)(lVar38 + 0x88);
  if (lVar38 == 0) goto LAB_1803ee2a1;
  lVar38 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                     (lVar38,6,
                      Method_System_Collections_Generic_Dictionary<int,_string[]>_get_Item__);
  if (*(longlong *)(lVar49 + 0x10) == 0) goto LAB_1803ee2a1;
  uVar1 = *(uint *)(*(longlong *)(lVar49 + 0x10) + 0x24);
  if (lVar38 == 0) goto LAB_1803ee2a1;
  if (*(uint *)(lVar38 + 0x18) <= uVar1) {
    uVar43 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar43,0);
  }
  uVar43 = *(undefined8 *)(lVar38 + 0x20 + (longlong)(int)uVar1 * 8);
  uVar39 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  iVar25 = System_Number__ParseInt32(uVar43,7,uVar39);
  fVar19 = DAT_1823666f8;
  fVar57 = (float)iVar25 / DAT_1823666f8;
  iVar25 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                     (local_1c0,STR_BaseService_27363a0,
                      Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
  fVar56 = DAT_182366690;
  fVar53 = DAT_182365c88;
  if (*(longlong *)(lVar49 + 0x10) == 0) goto LAB_1803ee2a1;
  iVar26 = *(int *)(*(longlong *)(lVar49 + 0x10) + 0x3c);
  if (iVar26 < 0x33) {
    fVar55 = (float)iVar26 / DAT_182366690;
  }
  else {
    fVar55 = (float)(iVar26 + 0x32) * DAT_182365c88;
  }
  if (DAT_1826ce7a8 == (code *)0x0) {
    pcVar32 = (code *)FUN_180117fa0("UnityEngine.Random::Range(System.Single,System.Single)");
    if (pcVar32 == (code *)0x0) {
      uVar43 = FUN_180116240("UnityEngine.Random::Range(System.Single,System.Single)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar43,0);
    }
    DAT_1826ce7a8 = pcVar32;
  }
  fVar54 = (float)(*DAT_1826ce7a8)();
  iVar26 = UnityEngine_Mathf__FloorToInt();
  if (iVar26 < 1) {
    iVar26 = 1;
  }
  else if (5 < iVar26) {
    iVar26 = 5;
  }
  lVar49 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                     (pSVar44,iVar26);
  if (lVar49 == 0) goto LAB_1803ee2a1;
  pSVar30 = RestaurantEvaluation__GetRandomEva
                      (__this,*(System_String_o **)(lVar49 + 0x30),(MethodInfo *)0x0);
  uVar43 = STR___0__26d6690;
  local_1e0 = (RestaurantTableItem_o *)0x0;
  lStack_1d8 = 0;
  local_1d0 = 0;
  uStack_1cc = 0;
  uStack_1c8 = 0;
  FUN_181694ea0(&local_1e0,pSVar30);
  local_178 = SUB84(local_1e0,0);
  uStack_174 = (undefined4)((ulonglong)local_1e0 >> 0x20);
  uStack_170 = (uint)lStack_1d8;
  uStack_16c = (uint)((ulonglong)lStack_1d8 >> 0x20);
  local_168._4_4_ = uStack_1cc;
  local_168._0_4_ = local_1d0;
  local_168._8_8_ = uStack_1c8;
  uVar43 = System_String__FormatHelper(0,uVar43,&local_178,0);
  lVar49 = FUN_18011e230(RestaurantEvaluation_EvaItem_TypeInfo);
  if (lVar49 == 0) goto LAB_1803ee2a1;
  *(float *)(lVar49 + 0x10) = (fVar55 * fVar57 + fVar50) * ((float)iVar25 / fVar19) * fVar54;
  *(undefined8 *)(lVar49 + 0x18) = uVar43;
  System_Collections_Generic_List<lossItemInfo>__Add
            (ppSVar37,lVar49,
             Method_System_Collections_Generic_List<RestaurantEvaluation_EvaItem>_Add__);
  local_198 = (RestaurantTableItem_o *)((ulonglong)local_198 & 0xffffffff00000000);
  fVar57 = 0.0;
  local_1e4 = 0.0;
  pSVar10 = (local_1b0->fields).backmanList;
  if ((((RestaurantEvaluation_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((RestaurantEvaluation_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar40 = RestaurantEvaluation_<>c_TypeInfo->static_fields->__9__8_1;
  if (pSVar40 == (System_Predicate_RestaurantWorker__o *)0x0) {
    if ((((RestaurantEvaluation_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((RestaurantEvaluation_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar8 = (Il2CppObject *)RestaurantEvaluation_<>c_TypeInfo->static_fields->__9;
    pSVar40 = (System_Predicate_RestaurantWorker__o *)
              FUN_18011e230(System_Predicate<RestaurantWorker>_TypeInfo);
    piVar20 = Method_RestaurantEvaluation_<>c_<TableResult>b__8_1__;
    (pSVar40->fields).super.super.method_ptr =
         *Method_RestaurantEvaluation_<>c_<TableResult>b__8_1__;
    (pSVar40->fields).super.super.method = (intptr_t)piVar20;
    (pSVar40->fields).super.super.m_target = pIVar8;
    RestaurantEvaluation_<>c_TypeInfo->static_fields->__9__8_1 = pSVar40;
  }
  if (pSVar10 == (System_Collections_Generic_List_RestaurantWorker__o *)0x0) goto LAB_1803ee2a1;
  pRVar29 = (RestaurantTableItem_o *)
            System_Collections_Generic_List<ulong>__FindAll
                      (pSVar10,pSVar40,
                       Method_System_Collections_Generic_List<RestaurantWorker>_FindAll__);
  local_1a0 = pRVar29;
  if (pRVar29 == (RestaurantTableItem_o *)0x0) goto LAB_1803ee2a1;
  uStack_16c = *(uint *)((longlong)&(pRVar29->fields).waiter + 4);
  lStack_1d8 = (ulonglong)uStack_16c << 0x20;
  local_1d0 = 0;
  uStack_1cc = 0;
  local_178 = SUB84(pRVar29,0);
  uStack_174 = (undefined4)((ulonglong)pRVar29 >> 0x20);
  uStack_170 = 0;
  auVar17._8_8_ = 0;
  auVar17._0_8_ = local_168._8_8_;
  local_168 = auVar17 << 0x40;
  local_1e0 = pRVar29;
  while( true ) {
    cVar24 = FUN_180c27ae0(&local_178,
                           Method_System_Collections_Generic_List_Enumerator<RestaurantWorker>_MoveNext__
                          );
    pSVar44 = local_190;
    if (cVar24 == '\0') break;
    uVar43 = local_168._0_8_;
    if (local_168._0_8_ == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(longlong *)(local_168._0_8_ + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar49 = *(longlong *)(*(longlong *)(local_168._0_8_ + 0x10) + 0x60);
    if (lVar49 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar49 = *(longlong *)(lVar49 + 0x88);
    if (lVar49 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar38 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                       (lVar49,4,
                        Method_System_Collections_Generic_Dictionary<int,_string[]>_get_Item__);
    lVar49 = *(longlong *)(uVar43 + 0x10);
    if (lVar49 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar1 = *(uint *)(lVar49 + 0x24);
    if (lVar38 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(uint *)(lVar38 + 0x18) <= uVar1) {
      uVar43 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar43,0);
    }
    uVar39 = *(undefined8 *)(lVar38 + 0x20 + (longlong)(int)uVar1 * 8);
    uVar41 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar25 = System_Number__ParseInt32(uVar39,7,uVar41);
    lVar49 = *(longlong *)(uVar43 + 0x10);
    if (lVar49 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar26 = *(int *)(lVar49 + 0x3c);
    if (iVar26 < 0x33) {
      fVar57 = fVar57 + ((float)iVar26 / fVar56) * ((float)iVar25 / fVar19);
      local_1e4 = fVar57;
    }
    else {
      fVar57 = fVar57 + (float)(iVar26 + 0x32) * fVar53 * ((float)iVar25 / fVar19);
      local_1e4 = fVar57;
    }
  }
  iVar25 = iVar51 + 1;
  local_1b8[(longlong)local_118 + 1] = 0x68b;
  local_1e8 = iVar25;
  if (local_128 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(local_128,0);
  }
  if (((iVar25 != -1) && (local_1b8[iVar25] == 0x68b)) && (-1 < iVar25)) {
    iVar25 = iVar51;
  }
  if (0 < *(int *)&(pRVar29->fields).waiter) {
    iVar51 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                       (local_1c0,STR_BaseHealth_2736db8,
                        Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
    fVar58 = (fVar57 + fVar50) * ((float)iVar51 / fVar19);
  }
  if (DAT_1826ce7a8 == (code *)0x0) {
    pcVar32 = (code *)FUN_180117fa0("UnityEngine.Random::Range(System.Single,System.Single)");
    if (pcVar32 == (code *)0x0) {
      uVar43 = FUN_180116240("UnityEngine.Random::Range(System.Single,System.Single)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar43,0);
    }
    DAT_1826ce7a8 = pcVar32;
  }
  fVar50 = (float)(*DAT_1826ce7a8)();
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  iVar51 = UnityEngine_Mathf__FloorToInt();
  if (iVar51 < 1) {
    iVar51 = 1;
  }
  else if (5 < iVar51) {
    iVar51 = 5;
  }
  if ((pSVar44 == (System_Collections_Generic_Dictionary_int__RestaurantEvaluateDes__o *)0x0) ||
     (lVar49 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                         (pSVar44,iVar51), lVar49 == 0)) goto LAB_1803ee2a1;
  pSVar30 = RestaurantEvaluation__GetRandomEva
                      (__this,*(System_String_o **)(lVar49 + 0x40),(MethodInfo *)0x0);
  uVar43 = STR___0__26d6690;
  local_1e0 = (RestaurantTableItem_o *)0x0;
  lStack_1d8 = 0;
  local_1d0 = 0;
  uStack_1cc = 0;
  uStack_1c8 = 0;
  FUN_181694ea0(&local_1e0,pSVar30);
  local_178 = SUB84(local_1e0,0);
  uStack_174 = (undefined4)((ulonglong)local_1e0 >> 0x20);
  uStack_170 = (uint)lStack_1d8;
  uStack_16c = (uint)((ulonglong)lStack_1d8 >> 0x20);
  local_168._4_4_ = uStack_1cc;
  local_168._0_4_ = local_1d0;
  local_168._8_8_ = uStack_1c8;
  uVar43 = System_String__FormatHelper(0,uVar43,&local_178,0);
  lVar49 = FUN_18011e230(RestaurantEvaluation_EvaItem_TypeInfo);
  if (lVar49 == 0) goto LAB_1803ee2a1;
  *(float *)(lVar49 + 0x10) = fVar58 * fVar50;
  *(undefined8 *)(lVar49 + 0x18) = uVar43;
  if (ppSVar37 == (System_Collections_Generic_List_RestaurantOrderItem__o **)0x0)
  goto LAB_1803ee2a1;
  System_Collections_Generic_List<lossItemInfo>__Add(ppSVar37,lVar49);
  pRVar29 = (RestaurantTableItem_o *)FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pRVar29);
  iVar51 = 0;
  local_1a0 = pRVar29;
  do {
    iVar28 = *(int32_t *)(ppSVar37 + 3);
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar32 = (code *)FUN_180117fa0(
                                     "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                     );
      if (pcVar32 == (code *)0x0) {
        uVar43 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar43,0);
      }
      DAT_1826cef00 = pcVar32;
    }
    uVar27 = (*DAT_1826cef00)(0,iVar28);
    iVar26 = 0;
    if (pRVar29 == (RestaurantTableItem_o *)0x0) goto LAB_1803ee2a1;
    for (; (cVar24 = FUN_180002540(pRVar29,uVar27), cVar24 != '\0' && (iVar26 < 100));
        iVar26 = iVar26 + 1) {
      uVar27 = UnityEngine_Random__RandomRangeInt(0,*(int32_t *)(ppSVar37 + 3));
    }
    FUN_180003cf0();
    iVar51 = iVar51 + 1;
  } while (iVar51 < 2);
  uStack_1cc = 0;
  uStack_16c = *(uint *)((longlong)&(pRVar29->fields).waiter + 4);
  lStack_1d8 = (ulonglong)uStack_16c << 0x20;
  local_1d0 = 0;
  local_178 = SUB84(pRVar29,0);
  uStack_174 = (undefined4)((ulonglong)pRVar29 >> 0x20);
  uStack_170 = 0;
  auVar18._8_8_ = 0;
  auVar18._0_8_ = local_168._8_8_;
  local_168 = auVar18 << 0x40;
  local_1e4 = fVar59;
  local_1e0 = pRVar29;
  while( true ) {
    pSVar30 = local_1a8;
    cVar24 = FUN_180003910(&local_178,
                           Method_System_Collections_Generic_List_Enumerator<int>_MoveNext__);
    if (cVar24 == '\0') break;
    if (ppSVar37 == (System_Collections_Generic_List_RestaurantOrderItem__o **)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar27 = local_168._0_4_;
    lVar49 = (longlong)(int)local_168._0_4_;
    if (*(uint *)(ppSVar37 + 3) <= (uint)local_168._0_4_) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    lVar38 = *(longlong *)((longlong)ppSVar37[2] + 0x20 + lVar49 * 8);
    if (lVar38 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    fVar59 = fVar59 + *(float *)(lVar38 + 0x10);
    local_1e4 = fVar59;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar34 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar35 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (*(uint *)(ppSVar37 + 3) <= (uint)uVar27) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    lVar49 = *(longlong *)((longlong)ppSVar37[2] + 0x20 + lVar49 * 8);
    if (lVar49 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar8 = *(Il2CppObject **)(lVar49 + 0x18);
    if (pSVar35 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar8 != (Il2CppObject *)0x0) &&
       (lVar49 = FUN_18011e180(pIVar8,(((pSVar35->obj).klass)->_1).element_class), lVar49 == 0)) {
      uVar43 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar43,0);
    }
    if ((int)pSVar35->max_length == 0) {
      uVar43 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar43,0);
    }
    pSVar35->m_Items[0] = pIVar8;
    if (pLVar34 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar30 = LanguageTools__GetLanguage(pLVar34,pSVar35,(MethodInfo *)0x0);
    local_1a8 = (System_String_o *)System_String__Concat(local_1a8,pSVar30);
    local_188 = local_1a8;
  }
  local_1b8[(longlong)iVar25 + 1] = 0x7da;
  pSVar30 = (System_String_o *)System_String__Concat(pSVar30,local_180,0);
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  iVar51 = UnityEngine_Mathf__RoundToInt();
  if (iVar51 < 1) {
    iVar51 = 1;
  }
  else if (5 < iVar51) {
    iVar51 = 5;
  }
  iVar28 = 0;
  switch(iVar51) {
  case 0:
    goto switchD_1803edcc3_caseD_0;
  case 1:
    uVar27 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                       (local_1c0,STR_ScorePopMin1_26d64d8,
                        Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
    iVar25 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                       (local_1c0,STR_ScorePopMax1_26d63c0,
                        Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
    iVar25 = iVar25 + 1;
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar32 = (code *)FUN_180117fa0(
                                     "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                     );
      if (pcVar32 == (code *)0x0) {
        uVar43 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar43,0);
      }
LAB_1803edd19:
      DAT_1826cef00 = pcVar32;
    }
    break;
  case 2:
    uVar27 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                       (local_1c0,STR_ScorePopMin2_26d5e38,
                        Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
    iVar25 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                       (local_1c0,STR_ScorePopMax2_26d5c90,
                        Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar32 = (code *)FUN_180117fa0(
                                     "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                     );
      if (pcVar32 == (code *)0x0) {
        uVar43 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar43,0);
      }
      DAT_1826cef00 = pcVar32;
    }
    iVar28 = (*DAT_1826cef00)(uVar27,iVar25 + 1);
    goto switchD_1803edcc3_default;
  case 3:
    uVar27 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                       (local_1c0,STR_ScorePopMin3_27379f8,
                        Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
    iVar25 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                       (local_1c0,STR_ScorePopMax3_2736310,
                        Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
    iVar25 = iVar25 + 1;
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar32 = (code *)FUN_180117fa0(
                                     "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                     );
      if (pcVar32 == (code *)0x0) {
        uVar43 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar43,0);
      }
      goto LAB_1803edd19;
    }
    break;
  case 4:
    uVar27 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                       (local_1c0,STR_ScorePopMin4_27376d8,
                        Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
    iVar25 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                       (local_1c0,STR_ScorePopMax4_26d6828,
                        Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
    iVar25 = iVar25 + 1;
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar32 = (code *)FUN_180117fa0(
                                     "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                     );
      if (pcVar32 == (code *)0x0) {
        uVar43 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar43,0);
      }
      goto LAB_1803edd19;
    }
    break;
  case 5:
    uVar27 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                       (local_1c0,STR_ScorePopMin5_2736d58,
                        Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
    iVar25 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                       (local_1c0,STR_ScorePopMax5_26d6250,
                        Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
    iVar25 = iVar25 + 1;
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar32 = (code *)FUN_180117fa0(
                                     "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                     );
      if (pcVar32 == (code *)0x0) {
        uVar43 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar43,0);
      }
      goto LAB_1803edd19;
    }
    break;
  default:
    goto switchD_1803edcc3_default;
  }
  iVar28 = (*DAT_1826cef00)(uVar27,iVar25);
switchD_1803edcc3_default:
  __this_01 = (RestaurantEvaluationItem_o *)FUN_18011e230(RestaurantEvaluationItem_TypeInfo);
  RestaurantEvaluationItem___ctor(__this_01,STR__270fd88,iVar51,iVar28,pSVar30,(MethodInfo *)0x0);
  pRVar7 = local_1b0;
  pSVar11 = (local_1b0->fields).evaList;
  if (pSVar11 != (System_Collections_Generic_List_RestaurantEvaluationItem__o *)0x0) {
    System_Collections_Generic_List<SerieData>__Insert
              (pSVar11,0,__this_01,
               Method_System_Collections_Generic_List<RestaurantEvaluationItem>_Insert__);
    if (DAT_1826c3020 == '\0') {
      local_1e0 = (RestaurantTableItem_o *)0x0;
      lStack_1d8 = 0;
      local_1d0 = 0;
      uStack_1cc = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f2a0 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f2a4 + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c3020 = '\x01';
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar32 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar32 == (code *)0x0) {
        uVar43 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar43,0);
      }
      DAT_1826cda70 = pcVar32;
    }
    lVar49 = (*DAT_1826cda70)(__this);
    if (lVar49 != 0) {
      if (DAT_1826cc8b0 == (code *)0x0) {
        pcVar32 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeInHierarchy()");
        if (pcVar32 == (code *)0x0) {
          uVar43 = FUN_180116240("UnityEngine.GameObject::get_activeInHierarchy()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar43,0);
        }
        DAT_1826cc8b0 = pcVar32;
      }
      cVar24 = (*DAT_1826cc8b0)(lVar49);
      if (cVar24 != '\0') {
        pSVar12 = (__this->fields).loopScrollView;
        pSVar11 = (__this->fields)._evaList;
        if ((pSVar11 == (System_Collections_Generic_List_RestaurantEvaluationItem__o *)0x0) ||
           (pSVar12 == (ScrollView_LoopScrollView_o *)0x0)) goto LAB_1803ee2a1;
        (*(pSVar12->klass->vtable)._12_ShowList.methodPtr)
                  (pSVar12,(ulonglong)(uint)(pSVar11->fields)._size);
      }
      RestaurantTableItem__set_State(table,7,(MethodInfo *)0x0);
      iVar25 = local_138;
      pRVar6 = RestaurantGameManager_TypeInfo->static_fields->SP;
      if ((pRVar6 != (RestaurantGameManager_o *)0x0) &&
         (pRVar13 = (pRVar6->fields)._ui, pRVar13 != (RestaurantUIPanel_o *)0x0)) {
        RestaurantUIPanel__ShowEvaTip
                  (pRVar13,(table->fields).tableId,iVar51,local_138,__this_01,(MethodInfo *)0x0);
        RestaurantSystem__set_Money(pRVar7,(pRVar7->fields)._money + iVar25,(MethodInfo *)0x0);
        pRVar6 = RestaurantGameManager_TypeInfo->static_fields->SP;
        if ((pRVar6 != (RestaurantGameManager_o *)0x0) &&
           (pRVar13 = (pRVar6->fields)._ui, pRVar13 != (RestaurantUIPanel_o *)0x0)) {
          if (DAT_1826d5b4d == '\0') {
            FUN_18011c880(0x7f10);
            DAT_1826d5b4d = '\x01';
          }
          uStack_174 = 0;
          uStack_170 = 0;
          local_168._4_8_ = 0;
          local_14c = 0;
          local_140 = 0;
          local_150 = iVar25;
          local_148 = pRVar13;
          puVar42 = (undefined8 *)
                    System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Create(&local_1e0,0);
          uStack_170 = (uint)*puVar42;
          uStack_16c = (uint)((ulonglong)*puVar42 >> 0x20);
          local_168 = *(undefined1 (*) [16])(puVar42 + 1);
          uStack_158 = puVar42[3];
          local_178 = 0xffffffff;
          FUN_181c9ee60(&local_1e0,&local_178,
                        Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<RestaurantUIPanel_<UpdateMoneyTxtAnim>d__129>__
                       );
          return;
        }
      }
    }
  }
LAB_1803ee2a1:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantEvaluation$$GetRandomEva @ 1803ee570

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
RestaurantEvaluation__GetRandomEva
          (RestaurantEvaluation_o *__this,System_String_o *oriStr,MethodInfo *method)

{
  ulonglong uVar1;
  Il2CppObject *pIVar2;
  uint uVar3;
  longlong lVar4;
  code *pcVar5;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3011 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f280 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f284 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3011 = '\x01';
  }
  pSVar6 = STR__270fd88;
  lVar4 = FUN_18010dcc0(char___TypeInfo,1);
  if (lVar4 != 0) {
    if (*(int *)(lVar4 + 0x18) == 0) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    *(undefined2 *)(lVar4 + 0x20) = 0x23;
    if ((oriStr != (System_String_o *)0x0) &&
       (lVar4 = System_String__SplitInternal(oriStr,lVar4,0x7fffffff,0,0), lVar4 != 0)) {
      uVar1 = *(ulonglong *)(lVar4 + 0x18);
      if (uVar1 == 0) {
        return pSVar6;
      }
      if (DAT_1826cef00 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0(
                                      "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                      );
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cef00 = pcVar5;
      }
      uVar3 = (*DAT_1826cef00)(0,uVar1 & 0xffffffff);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (*(uint *)(lVar4 + 0x18) <= uVar3) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pIVar2 = *(Il2CppObject **)(lVar4 + 0x20 + (longlong)(int)uVar3 * 8);
      if (pars != (System_Object_array *)0x0) {
        if ((pIVar2 != (Il2CppObject *)0x0) &&
           (lVar4 = FUN_18011e180(pIVar2,(((pars->obj).klass)->_1).element_class), lVar4 == 0)) {
          uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        if ((int)pars->max_length == 0) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        pars->m_Items[0] = pIVar2;
        if (__this_00 != (LanguageTools_o *)0x0) {
          pSVar6 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
          return pSVar6;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantEvaluation.<>c$$.cctor @ 1803ee780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEvaluation_<>c___cctor(MethodInfo *method)

{
  RestaurantEvaluation___c_o *pRVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2fb1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53710 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53714 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fb1 = '\x01';
  }
  pRVar1 = (RestaurantEvaluation___c_o *)FUN_18011e230(RestaurantEvaluation_<>c_TypeInfo);
  RestaurantEvaluation_<>c_TypeInfo->static_fields->__9 = pRVar1;
  return;
}


// ==== RestaurantEvaluation.<>c$$<TableResult>b__8_0 @ 1803ee800

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t RestaurantEvaluation_<>c__<TableResult>b__8_0
                  (RestaurantEvaluation___c_o *__this,RestaurantOrderItem_o *a,
                  RestaurantOrderItem_o *b,MethodInfo *method)

{
  int32_t iVar1;
  
  if ((a == (RestaurantOrderItem_o *)0x0) || (b == (RestaurantOrderItem_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar1 = -1;
  if ((b->fields).tasetScore < (a->fields).tasetScore) {
    iVar1 = 1;
  }
  return iVar1;
}


