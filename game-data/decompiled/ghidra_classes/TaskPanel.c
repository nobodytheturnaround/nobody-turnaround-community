// ==== TaskPanel$$OnWillShowPanel @ 18080aa10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TaskPanel__OnWillShowPanel(TaskPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  System_Collections_Generic_List_TaskPanel_sidetaskinfo__o *pSVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_TaskManager_o *pFVar5;
  FrameWork_DataManager_o *pFVar6;
  UnityEngine_GameObject_o *pUVar7;
  UnityEngine_Transform_o *pUVar8;
  undefined8 *puVar9;
  longlong lVar10;
  briefQuestConfig_o *pbVar11;
  longlong lVar12;
  longlong lVar13;
  longlong *plVar14;
  LanguageTools_o *pLVar15;
  System_Object_array *pSVar16;
  System_String_o *pSVar17;
  longlong lVar18;
  undefined8 uVar19;
  longlong lVar20;
  System_Collections_Generic_List_string__o *pSVar21;
  uint uVar22;
  longlong local_68;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  if (DAT_1826c481c == '\0') {
    local_58 = (System_Collections_Generic_List_string__o *)0x0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a4c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a4c4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c481c = '\x01';
  }
  pSVar3 = (__this->fields).maintaskinfoList;
  if (pSVar3 != (System_Collections_Generic_List_TaskPanel_sidetaskinfo__o *)0x0) {
    iVar2 = (pSVar3->fields)._size;
    if (0 < iVar2) {
      System_Array__Clear((pSVar3->fields)._items,0,iVar2,0);
      (pSVar3->fields)._size = 0;
    }
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
      pFVar5 = (pFVar4->fields).m_TaskManager;
      if (pFVar5 != (FrameWork_TaskManager_o *)0x0) {
        pSVar21 = (pFVar5->fields).signaltasklist;
        uVar22 = 0;
        local_58 = pSVar21;
        if (pSVar21 != (System_Collections_Generic_List_string__o *)0x0) {
          local_68 = 0x20;
          lVar20 = 0x20;
          for (; (int)uVar22 < (pSVar21->fields)._size; uVar22 = uVar22 + 1) {
            lVar10 = FUN_18011e230(TaskPanel_<>c__DisplayClass20_0_TypeInfo);
            if (lVar10 == 0) goto LAB_18080b693;
            *(TaskPanel_o **)(lVar10 + 0x18) = __this;
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_18080b693;
            pFVar6 = (pFVar4->fields).m_DataManager;
            if ((uint)(pSVar21->fields)._size <= uVar22) goto LAB_18080b6f9;
            if (pFVar6 == (FrameWork_DataManager_o *)0x0) goto LAB_18080b693;
            pbVar11 = FrameWork_DataManager__GetQuestConfig
                                (pFVar6,*(System_String_o **)
                                         ((longlong)((pSVar21->fields)._items)->m_Items +
                                         lVar20 + -0x20),(MethodInfo *)0x0);
            if (pbVar11 != (briefQuestConfig_o *)0x0) {
              lVar12 = FUN_18011e230(TaskPanel_sidetaskinfo_TypeInfo);
              *(longlong *)(lVar10 + 0x10) = lVar12;
              if (lVar12 == 0) goto LAB_18080b693;
              *(undefined1 *)(lVar12 + 0x31) = 1;
              pUVar7 = (__this->fields).mainTaskPrefab;
              pUVar8 = (__this->fields).mainTaskParent;
              if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              lVar12 = UnityEngine_Object__Instantiate<object>(pUVar7,pUVar8);
              if (lVar12 == 0) goto LAB_18080b693;
              UnityEngine_GameObject__SetActive(lVar12,1);
              lVar13 = UnityEngine_GameObject__get_transform(lVar12,0);
              if (lVar13 == 0) goto LAB_18080b693;
              lVar13 = UnityEngine_Transform__Find(lVar13,STR_Text__2__26e4fc0);
              if (lVar13 == 0) goto LAB_18080b693;
              plVar14 = (longlong *)
                        UnityEngine_Component__GetComponent<Renderer>
                                  (lVar13,Method_UnityEngine_Component_GetComponent<Text>__);
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              pSVar17 = (pbVar11->fields).questName;
              if (pSVar16 == (System_Object_array *)0x0) goto LAB_18080b693;
              if ((pSVar17 != (System_String_o *)0x0) &&
                 (lVar13 = FUN_18011e180(pSVar17,(((pSVar16->obj).klass)->_1).element_class),
                 lVar13 == 0)) {
                uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar19,0);
              }
              if ((int)pSVar16->max_length == 0) {
                uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar19,0);
              }
              pSVar16->m_Items[0] = (Il2CppObject *)pSVar17;
              if (pLVar15 == (LanguageTools_o *)0x0) goto LAB_18080b693;
              pSVar17 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0);
              if (plVar14 == (longlong *)0x0) goto LAB_18080b693;
              (**(code **)(*plVar14 + 0x5e0))(plVar14,pSVar17,*(undefined8 *)(*plVar14 + 0x5e8));
              if (*(longlong *)(lVar10 + 0x10) == 0) goto LAB_18080b693;
              *(briefQuestConfig_o **)(*(longlong *)(lVar10 + 0x10) + 0x10) = pbVar11;
              lVar13 = *(longlong *)(lVar10 + 0x10);
              lVar18 = UnityEngine_GameObject__get_transform(lVar12,0);
              if (lVar18 == 0) goto LAB_18080b693;
              lVar18 = UnityEngine_Transform__Find(lVar18,STR_Image_2704190,0);
              if (lVar18 == 0) goto LAB_18080b693;
              uVar19 = UnityEngine_Component__GetComponent<Renderer>
                                 (lVar18,Method_UnityEngine_Component_GetComponent<Image>__);
              if (lVar13 == 0) goto LAB_18080b693;
              *(undefined8 *)(lVar13 + 0x18) = uVar19;
              lVar13 = *(longlong *)(lVar10 + 0x10);
              uVar19 = UnityEngine_GameObject__GetComponent<Renderer>
                                 (lVar12,Method_UnityEngine_GameObject_GetComponent<Toggle>__);
              if (lVar13 == 0) goto LAB_18080b693;
              *(undefined8 *)(lVar13 + 0x28) = uVar19;
              if (*(longlong *)(lVar10 + 0x10) == 0) goto LAB_18080b693;
              *(longlong *)(*(longlong *)(lVar10 + 0x10) + 0x20) = lVar12;
              pSVar3 = (__this->fields).maintaskinfoList;
              if (pSVar3 == (System_Collections_Generic_List_TaskPanel_sidetaskinfo__o *)0x0)
              goto LAB_18080b693;
              System_Collections_Generic_List<lossItemInfo>__Add
                        (pSVar3,*(undefined8 *)(lVar10 + 0x10),
                         Method_System_Collections_Generic_List<TaskPanel_sidetaskinfo>_Add__);
              if (*(longlong *)(lVar10 + 0x10) == 0) goto LAB_18080b693;
              lVar12 = *(longlong *)(*(longlong *)(lVar10 + 0x10) + 0x28);
              if (lVar12 == 0) goto LAB_18080b693;
              lVar12 = *(longlong *)(lVar12 + 0x110);
              if (lVar12 == 0) goto LAB_18080b693;
              UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar12,0);
              if (*(longlong *)(lVar10 + 0x10) == 0) goto LAB_18080b693;
              lVar12 = *(longlong *)(*(longlong *)(lVar10 + 0x10) + 0x28);
              if (lVar12 == 0) goto LAB_18080b693;
              lVar12 = *(longlong *)(lVar12 + 0x110);
              lVar13 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
              puVar9 = Method_TaskPanel_<>c__DisplayClass20_0_<OnWillShowPanel>b__0__;
              *(undefined8 *)(lVar13 + 0x10) =
                   *Method_TaskPanel_<>c__DisplayClass20_0_<OnWillShowPanel>b__0__;
              *(undefined8 **)(lVar13 + 0x28) = puVar9;
              *(longlong *)(lVar13 + 0x20) = lVar10;
              if (lVar12 == 0) goto LAB_18080b693;
              puVar9 = (undefined8 *)
                       **(undefined8 **)
                         (*(longlong *)
                           (Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18) + 0xc0)
              ;
              (*(code *)*puVar9)(lVar13,puVar9);
              UnityEngine_Events_UnityEventBase__AddCall(lVar12);
              pSVar21 = local_58;
            }
            lVar20 = lVar20 + 8;
          }
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
            pFVar5 = (pFVar4->fields).m_TaskManager;
            if (pFVar5 != (FrameWork_TaskManager_o *)0x0) {
              pSVar21 = (pFVar5->fields).holdtasklist;
              pSVar3 = (__this->fields).sidetaskinfoList;
              local_58 = pSVar21;
              if (pSVar3 != (System_Collections_Generic_List_TaskPanel_sidetaskinfo__o *)0x0) {
                iVar2 = (pSVar3->fields)._size;
                if (0 < iVar2) {
                  System_Array__Clear((pSVar3->fields)._items,0,iVar2,0);
                  (pSVar3->fields)._size = 0;
                }
                piVar1 = &(pSVar3->fields)._version;
                *piVar1 = *piVar1 + 1;
                uVar22 = 0;
                if (pSVar21 != (System_Collections_Generic_List_string__o *)0x0) {
                  lVar20 = 0x20;
                  for (; (int)uVar22 < (pSVar21->fields)._size; uVar22 = uVar22 + 1) {
                    lVar10 = FUN_18011e230(TaskPanel_<>c__DisplayClass20_1_TypeInfo);
                    if (lVar10 == 0) goto LAB_18080b693;
                    *(TaskPanel_o **)(lVar10 + 0x18) = __this;
                    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_18080b693;
                    pFVar6 = (pFVar4->fields).m_DataManager;
                    if ((uint)(pSVar21->fields)._size <= uVar22) goto LAB_18080b6f9;
                    if (pFVar6 == (FrameWork_DataManager_o *)0x0) goto LAB_18080b693;
                    pbVar11 = FrameWork_DataManager__GetQuestConfig
                                        (pFVar6,*(System_String_o **)
                                                 ((longlong)((pSVar21->fields)._items)->m_Items +
                                                 lVar20 + -0x20),(MethodInfo *)0x0);
                    if (pbVar11 != (briefQuestConfig_o *)0x0) {
                      pSVar17 = (pbVar11->fields).tag;
                      if ((pSVar17 != (System_String_o *)0x0) &&
                         ((pSVar17->fields).m_stringLength != 0)) {
                        uVar19 = FUN_18011e230(TaskPanel_sidetaskinfo_TypeInfo);
                        *(undefined8 *)(lVar10 + 0x10) = uVar19;
                        pUVar7 = (__this->fields).sideTaskPrefab;
                        pUVar8 = (__this->fields).sideTaskParent;
                        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        lVar12 = UnityEngine_Object__Instantiate<object>(pUVar7,pUVar8);
                        if (lVar12 == 0) goto LAB_18080b693;
                        UnityEngine_GameObject__SetActive(lVar12,1);
                        lVar13 = UnityEngine_GameObject__get_transform(lVar12,0);
                        if ((lVar13 == 0) ||
                           (lVar13 = UnityEngine_Transform__Find(lVar13,STR_Text__2__26e4fc0),
                           lVar13 == 0)) goto LAB_18080b693;
                        plVar14 = (longlong *)
                                  UnityEngine_Component__GetComponent<Renderer>
                                            (lVar13,
                                             Method_UnityEngine_Component_GetComponent<Text>__);
                        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
                        pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                        pSVar17 = (pbVar11->fields).questName;
                        if (pSVar16 == (System_Object_array *)0x0) goto LAB_18080b693;
                        if ((pSVar17 != (System_String_o *)0x0) &&
                           (lVar13 = FUN_18011e180(pSVar17,(((pSVar16->obj).klass)->_1).
                                                           element_class), lVar13 == 0)) {
                          uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar19,0);
                        }
                        if ((int)pSVar16->max_length == 0) {
                          uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar19,0);
                        }
                        pSVar16->m_Items[0] = (Il2CppObject *)pSVar17;
                        if ((pLVar15 == (LanguageTools_o *)0x0) ||
                           (pSVar17 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0),
                           plVar14 == (longlong *)0x0)) goto LAB_18080b693;
                        (**(code **)(*plVar14 + 0x5e0))
                                  (plVar14,pSVar17,*(undefined8 *)(*plVar14 + 0x5e8));
                        if (*(longlong *)(lVar10 + 0x10) == 0) goto LAB_18080b693;
                        *(briefQuestConfig_o **)(*(longlong *)(lVar10 + 0x10) + 0x10) = pbVar11;
                        lVar13 = *(longlong *)(lVar10 + 0x10);
                        lVar18 = UnityEngine_GameObject__get_transform(lVar12,0);
                        if (((lVar18 == 0) ||
                            (lVar18 = UnityEngine_Transform__Find(lVar18,STR_Image_2704190,0),
                            lVar18 == 0)) ||
                           (uVar19 = UnityEngine_Component__GetComponent<Renderer>
                                               (lVar18,
                                                Method_UnityEngine_Component_GetComponent<Image>__),
                           lVar13 == 0)) goto LAB_18080b693;
                        *(undefined8 *)(lVar13 + 0x18) = uVar19;
                        lVar13 = *(longlong *)(lVar10 + 0x10);
                        uVar19 = UnityEngine_GameObject__GetComponent<Renderer>
                                           (lVar12,
                                            Method_UnityEngine_GameObject_GetComponent<Toggle>__);
                        if (lVar13 == 0) goto LAB_18080b693;
                        *(undefined8 *)(lVar13 + 0x28) = uVar19;
                        if (*(longlong *)(lVar10 + 0x10) == 0) goto LAB_18080b693;
                        *(longlong *)(*(longlong *)(lVar10 + 0x10) + 0x20) = lVar12;
                        pSVar3 = (__this->fields).sidetaskinfoList;
                        if (pSVar3 == (System_Collections_Generic_List_TaskPanel_sidetaskinfo__o *)
                                      0x0) goto LAB_18080b693;
                        System_Collections_Generic_List<lossItemInfo>__Add
                                  (pSVar3,*(undefined8 *)(lVar10 + 0x10),
                                   Method_System_Collections_Generic_List<TaskPanel_sidetaskinfo>_Add__
                                  );
                        if (((*(longlong *)(lVar10 + 0x10) == 0) ||
                            (lVar12 = *(longlong *)(*(longlong *)(lVar10 + 0x10) + 0x28),
                            lVar12 == 0)) || (lVar12 = *(longlong *)(lVar12 + 0x110), lVar12 == 0))
                        goto LAB_18080b693;
                        UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar12,0);
                        if ((*(longlong *)(lVar10 + 0x10) == 0) ||
                           (lVar12 = *(longlong *)(*(longlong *)(lVar10 + 0x10) + 0x28), lVar12 == 0
                           )) goto LAB_18080b693;
                        lVar12 = *(longlong *)(lVar12 + 0x110);
                        lVar13 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
                        puVar9 = Method_TaskPanel_<>c__DisplayClass20_1_<OnWillShowPanel>b__1__;
                        *(undefined8 *)(lVar13 + 0x10) =
                             *Method_TaskPanel_<>c__DisplayClass20_1_<OnWillShowPanel>b__1__;
                        *(undefined8 **)(lVar13 + 0x28) = puVar9;
                        *(longlong *)(lVar13 + 0x20) = lVar10;
                        if (lVar12 == 0) goto LAB_18080b693;
                        puVar9 = (undefined8 *)
                                 **(undefined8 **)
                                   (*(longlong *)
                                     (Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ +
                                     0x18) + 0xc0);
                        uVar19 = (*(code *)*puVar9)(lVar13,puVar9);
                        UnityEngine_Events_UnityEventBase__AddCall(lVar12,uVar19);
                        pSVar21 = local_58;
                      }
                    }
                    lVar20 = lVar20 + 8;
                  }
                  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                     (pFVar5 = (pFVar4->fields).m_TaskManager,
                     pFVar5 != (FrameWork_TaskManager_o *)0x0)) {
                    pSVar21 = (pFVar5->fields).taskswithoutRewards;
                    uVar22 = 0;
                    if (pSVar21 != (System_Collections_Generic_List_string__o *)0x0) {
                      do {
                        if ((pSVar21->fields)._size <= (int)uVar22) {
                          return;
                        }
                        lVar20 = FUN_18011e230(TaskPanel_<>c__DisplayClass20_2_TypeInfo);
                        if (lVar20 == 0) break;
                        *(TaskPanel_o **)(lVar20 + 0x18) = __this;
                        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if (pFVar4 == (FrameWork_GameManager_o *)0x0) break;
                        pFVar6 = (pFVar4->fields).m_DataManager;
                        if ((uint)(pSVar21->fields)._size <= uVar22) {
LAB_18080b6f9:
                    /* WARNING: Subroutine does not return */
                          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                        }
                        if (pFVar6 == (FrameWork_DataManager_o *)0x0) break;
                        pbVar11 = FrameWork_DataManager__GetQuestConfig
                                            (pFVar6,*(System_String_o **)
                                                     ((longlong)((pSVar21->fields)._items)->m_Items
                                                     + local_68 + -0x20),(MethodInfo *)0x0);
                        if (((pbVar11 != (briefQuestConfig_o *)0x0) &&
                            (pSVar17 = (pbVar11->fields).tag, pSVar17 != (System_String_o *)0x0)) &&
                           ((pSVar17->fields).m_stringLength != 0)) {
                          uVar19 = FUN_18011e230(TaskPanel_sidetaskinfo_TypeInfo);
                          *(undefined8 *)(lVar20 + 0x10) = uVar19;
                          pUVar7 = (__this->fields).sideTaskPrefab;
                          pUVar8 = (__this->fields).sideTaskParent;
                          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                            FUN_180125050();
                          }
                          lVar10 = UnityEngine_Object__Instantiate<object>(pUVar7,pUVar8);
                          if (lVar10 == 0) break;
                          UnityEngine_GameObject__SetActive(lVar10,1);
                          lVar12 = UnityEngine_GameObject__get_transform(lVar10,0);
                          if ((lVar12 == 0) ||
                             (lVar12 = UnityEngine_Transform__Find(lVar12,STR_Text__2__26e4fc0),
                             lVar12 == 0)) break;
                          plVar14 = (longlong *)
                                    UnityEngine_Component__GetComponent<Renderer>
                                              (lVar12,
                                               Method_UnityEngine_Component_GetComponent<Text>__);
                          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                            FUN_180125050();
                          }
                          pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
                          pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                          pSVar17 = (pbVar11->fields).questName;
                          if (pSVar16 == (System_Object_array *)0x0) break;
                          if ((pSVar17 != (System_String_o *)0x0) &&
                             (lVar12 = FUN_18011e180(pSVar17,(((pSVar16->obj).klass)->_1).
                                                             element_class), lVar12 == 0)) {
                            uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar19,0);
                          }
                          if ((int)pSVar16->max_length == 0) {
                            uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar19,0);
                          }
                          pSVar16->m_Items[0] = (Il2CppObject *)pSVar17;
                          if ((pLVar15 == (LanguageTools_o *)0x0) ||
                             (pSVar17 = LanguageTools__GetLanguage
                                                  (pLVar15,pSVar16,(MethodInfo *)0x0),
                             plVar14 == (longlong *)0x0)) break;
                          (**(code **)(*plVar14 + 0x5e0))
                                    (plVar14,pSVar17,*(undefined8 *)(*plVar14 + 0x5e8));
                          if (*(longlong *)(lVar20 + 0x10) == 0) break;
                          *(briefQuestConfig_o **)(*(longlong *)(lVar20 + 0x10) + 0x10) = pbVar11;
                          lVar12 = *(longlong *)(lVar20 + 0x10);
                          lVar13 = UnityEngine_GameObject__get_transform(lVar10,0);
                          if (((lVar13 == 0) ||
                              (lVar13 = UnityEngine_Transform__Find(lVar13,STR_Image_2704190,0),
                              lVar13 == 0)) ||
                             (uVar19 = UnityEngine_Component__GetComponent<Renderer>
                                                 (lVar13,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                 ), lVar12 == 0)) break;
                          *(undefined8 *)(lVar12 + 0x18) = uVar19;
                          lVar12 = *(longlong *)(lVar20 + 0x10);
                          uVar19 = UnityEngine_GameObject__GetComponent<Renderer>
                                             (lVar10,
                                              Method_UnityEngine_GameObject_GetComponent<Toggle>__);
                          if (lVar12 == 0) break;
                          *(undefined8 *)(lVar12 + 0x28) = uVar19;
                          if (*(longlong *)(lVar20 + 0x10) == 0) break;
                          *(longlong *)(*(longlong *)(lVar20 + 0x10) + 0x20) = lVar10;
                          pSVar3 = (__this->fields).sidetaskinfoList;
                          if (pSVar3 == (System_Collections_Generic_List_TaskPanel_sidetaskinfo__o *
                                        )0x0) break;
                          System_Collections_Generic_List<lossItemInfo>__Add
                                    (pSVar3,*(undefined8 *)(lVar20 + 0x10),
                                     Method_System_Collections_Generic_List<TaskPanel_sidetaskinfo>_Add__
                                    );
                          if (*(longlong *)(lVar20 + 0x10) == 0) break;
                          *(undefined1 *)(*(longlong *)(lVar20 + 0x10) + 0x30) = 1;
                          lVar10 = UnityEngine_GameObject__get_transform(lVar10,0);
                          if (((lVar10 == 0) ||
                              (lVar10 = UnityEngine_Transform__Find(lVar10,STR_Text_2712788,0),
                              lVar10 == 0)) ||
                             (lVar10 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                 (lVar10,0), lVar10 == 0)) break;
                          UnityEngine_GameObject__SetActive(lVar10,1,0);
                          if ((*(longlong *)(lVar20 + 0x10) == 0) ||
                             (plVar14 = *(longlong **)(*(longlong *)(lVar20 + 0x10) + 0x18),
                             plVar14 == (longlong *)0x0)) break;
                          local_58 = (System_Collections_Generic_List_string__o *)
                                     CONCAT44(_UNK_182367034,_DAT_182367030);
                          uStack_50 = CONCAT44(_UNK_18236703c,_UNK_182367038);
                          (**(code **)(*plVar14 + 0x2a0))
                                    (plVar14,&local_58,*(undefined8 *)(*plVar14 + 0x2a8));
                          if ((*(longlong *)(lVar20 + 0x10) == 0) ||
                             ((lVar10 = *(longlong *)(*(longlong *)(lVar20 + 0x10) + 0x28),
                              lVar10 == 0 || (lVar10 = *(longlong *)(lVar10 + 0x110), lVar10 == 0)))
                             ) break;
                          UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar10,0);
                          if ((*(longlong *)(lVar20 + 0x10) == 0) ||
                             (lVar10 = *(longlong *)(*(longlong *)(lVar20 + 0x10) + 0x28),
                             lVar10 == 0)) break;
                          lVar10 = *(longlong *)(lVar10 + 0x110);
                          lVar12 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
                          puVar9 = Method_TaskPanel_<>c__DisplayClass20_2_<OnWillShowPanel>b__2__;
                          *(undefined8 *)(lVar12 + 0x10) =
                               *Method_TaskPanel_<>c__DisplayClass20_2_<OnWillShowPanel>b__2__;
                          *(undefined8 **)(lVar12 + 0x28) = puVar9;
                          *(longlong *)(lVar12 + 0x20) = lVar20;
                          if (lVar10 == 0) break;
                          puVar9 = (undefined8 *)
                                   **(undefined8 **)
                                     (*(longlong *)
                                       (Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ +
                                       0x18) + 0xc0);
                          uVar19 = (*(code *)*puVar9)(lVar12,puVar9);
                          UnityEngine_Events_UnityEventBase__AddCall(lVar10,uVar19);
                        }
                        uVar22 = uVar22 + 1;
                        local_68 = local_68 + 8;
                      } while( true );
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
LAB_18080b693:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TaskPanel$$SetToggleValue @ 18080b710

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TaskPanel__SetToggleValue
               (TaskPanel_o *__this,TaskPanel_sidetaskinfo_o *taskinfo,MethodInfo *method)

{
  UnityEngine_UI_Button_o **ppUVar1;
  briefQuestConfig_o *pbVar2;
  UnityEngine_UI_Text_o *pUVar3;
  UnityEngine_Transform_o *pUVar4;
  Il2CppClass *pIVar5;
  Il2CppClass *pIVar6;
  void *pvVar7;
  UnityEngine_UI_Button_o *pUVar8;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar9;
  Il2CppObject *pIVar10;
  FrameWork_GameManager_o *pFVar11;
  FrameWork_PlayerManager_o *pFVar12;
  PlayerDataSystem_o *pPVar13;
  PlayerDataModel_o *pPVar14;
  intptr_t *piVar15;
  TaskPanel_sidetaskinfo_o *pTVar16;
  char cVar17;
  int iVar18;
  LanguageTools_o *pLVar19;
  System_Object_array *pSVar20;
  longlong lVar21;
  System_String_o *pSVar22;
  code *pcVar23;
  longlong *plVar24;
  undefined8 uVar25;
  UnityEngine_Events_UnityAction_o *pUVar26;
  Il2CppObject *pIVar27;
  undefined8 uVar28;
  UnityEngine_GameObject_o *pUVar29;
  int iVar30;
  float fVar31;
  int32_t local_res8 [2];
  TaskPanel_sidetaskinfo_o *local_res10;
  System_String_o *local_68;
  undefined8 local_60;
  undefined8 local_58;
  System_Object_array *local_50;
  
  local_res10 = taskinfo;
  if (DAT_1826c4834 == '\0') {
    local_68 = (System_String_o *)0x0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a4c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a4cc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4834 = '\x01';
  }
  (__this->fields).curSelectSideTask = taskinfo;
  if (taskinfo != (TaskPanel_sidetaskinfo_o *)0x0) {
    pbVar2 = (taskinfo->fields).taskconfig;
    pUVar3 = (__this->fields).tasktitle;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if ((pbVar2 != (briefQuestConfig_o *)0x0) &&
       (pSVar22 = (pbVar2->fields).tag, pSVar20 != (System_Object_array *)0x0)) {
      if ((pSVar22 != (System_String_o *)0x0) &&
         (lVar21 = FUN_18011e180(pSVar22,(((pSVar20->obj).klass)->_1).element_class), lVar21 == 0))
      {
        uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar28,0);
      }
      if ((int)pSVar20->max_length == 0) {
        uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar28,0);
      }
      pSVar20->m_Items[0] = (Il2CppObject *)pSVar22;
      if ((pLVar19 != (LanguageTools_o *)0x0) &&
         (pSVar22 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0),
         pUVar3 != (UnityEngine_UI_Text_o *)0x0)) {
        (*(pUVar3->klass->vtable)._75_set_text.methodPtr)(pUVar3,pSVar22);
        pUVar3 = (__this->fields).taskcontent;
        pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        pSVar22 = (pbVar2->fields).tips;
        if (pSVar20 != (System_Object_array *)0x0) {
          if ((pSVar22 != (System_String_o *)0x0) &&
             (lVar21 = FUN_18011e180(pSVar22,(((pSVar20->obj).klass)->_1).element_class),
             lVar21 == 0)) {
            uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar28,0);
          }
          if ((int)pSVar20->max_length == 0) {
            uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar28,0);
          }
          pSVar20->m_Items[0] = (Il2CppObject *)pSVar22;
          if ((pLVar19 != (LanguageTools_o *)0x0) &&
             (pSVar22 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0),
             pUVar3 != (UnityEngine_UI_Text_o *)0x0)) {
            (*(pUVar3->klass->vtable)._75_set_text.methodPtr)(pUVar3,pSVar22);
            iVar30 = 0;
            while (pUVar4 = (__this->fields).taskRewardParent,
                  pUVar4 != (UnityEngine_Transform_o *)0x0) {
              if (DAT_1826ca918 == (code *)0x0) {
                pcVar23 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
                if (pcVar23 == (code *)0x0) {
                  uVar28 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar28,0);
                }
                DAT_1826ca918 = pcVar23;
              }
              iVar18 = (*DAT_1826ca918)(pUVar4);
              if (iVar18 <= iVar30) {
                if (0.0 < (float)(pbVar2->fields).getMoney) {
                  pUVar4 = (__this->fields).taskRewardParent;
                  if ((pUVar4 == (UnityEngine_Transform_o *)0x0) ||
                     (lVar21 = UnityEngine_Transform__Find(pUVar4,STR_rewardgold_2716a50,0),
                     lVar21 == 0)) break;
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar23 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar23 == (code *)0x0) {
                      uVar28 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar28,0);
                    }
                    DAT_1826cda70 = pcVar23;
                  }
                  lVar21 = (*DAT_1826cda70)(lVar21);
                  if (lVar21 == 0) break;
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar23 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar23 == (code *)0x0) {
                      uVar28 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar28,0);
                    }
                    DAT_1826ccce0 = pcVar23;
                  }
                  (*DAT_1826ccce0)(lVar21,1);
                  pUVar4 = (__this->fields).taskRewardParent;
                  if ((pUVar4 == (UnityEngine_Transform_o *)0x0) ||
                     (lVar21 = UnityEngine_Transform__Find(pUVar4,STR_rewardgold_2716a50,0),
                     lVar21 == 0)) break;
                  plVar24 = (longlong *)
                            UnityEngine_Component__GetComponent<Renderer>
                                      (lVar21,Method_UnityEngine_Component_GetComponent<Text>__);
                  local_res8[0] = (pbVar2->fields).getMoney;
                  pSVar22 = (System_String_o *)FUN_18011de60(int_TypeInfo,local_res8);
                  uVar28 = STR___0__2705350;
                  if (DAT_1826cd70c == '\0') {
                    local_68 = (System_String_o *)0x0;
                    local_60 = 0;
                    local_58 = 0;
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38138 +
                                   DAT_1826bf490),
                                  *(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3813c +
                                   DAT_1826bf490),&local_68);
                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                    DAT_1826cd70c = '\x01';
                  }
                  if ((((System_ParamsArray_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((System_ParamsArray_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050(System_ParamsArray_TypeInfo);
                  }
                  local_50 = System_ParamsArray_TypeInfo->static_fields->oneArgArray;
                  local_60 = 0;
                  local_58 = 0;
                  local_68 = pSVar22;
                  uVar28 = System_String__FormatHelper(0,uVar28,&local_68,0);
                  if (plVar24 == (longlong *)0x0) break;
                  (**(code **)(*plVar24 + 0x5e0))(plVar24,uVar28);
                }
                if (0 < (pbVar2->fields).friendship) {
                  pUVar4 = (__this->fields).taskRewardParent;
                  if ((pUVar4 == (UnityEngine_Transform_o *)0x0) ||
                     (lVar21 = UnityEngine_Transform__Find(pUVar4,STR_rewardfrientship_27171c8),
                     lVar21 == 0)) break;
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar23 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar23 == (code *)0x0) {
                      uVar28 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar28,0);
                    }
                    DAT_1826cda70 = pcVar23;
                  }
                  lVar21 = (*DAT_1826cda70)(lVar21);
                  if (lVar21 == 0) break;
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar23 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar23 == (code *)0x0) {
                      uVar28 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar28,0);
                    }
                    DAT_1826ccce0 = pcVar23;
                  }
                  (*DAT_1826ccce0)(lVar21,1);
                  pUVar4 = (__this->fields).taskRewardParent;
                  if ((pUVar4 == (UnityEngine_Transform_o *)0x0) ||
                     (lVar21 = UnityEngine_Transform__Find(pUVar4,STR_rewardfrientship_27171c8),
                     lVar21 == 0)) break;
                  plVar24 = (longlong *)
                            UnityEngine_Component__GetComponent<Renderer>
                                      (lVar21,Method_UnityEngine_Component_GetComponent<Text>__);
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  pIVar10 = STR____2703ec0;
                  if (pSVar20 == (System_Object_array *)0x0) break;
                  if (STR____2703ec0 != (Il2CppObject *)0x0) {
                    pIVar5 = (((pSVar20->obj).klass)->_1).element_class;
                    pIVar6 = STR____2703ec0->klass;
                    cVar17 = FUN_180110520(pIVar5,pIVar6);
                    if (cVar17 == '\0') {
                      if (((pIVar6->_2).bitflags2 & 8) == 0) {
LAB_18080d745:
                        uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar28,0);
                      }
                      if (((((((pIVar5->_2).flags & 0x20) == 0) &&
                            (cVar17 = *(char *)((longlong)&(pIVar5->_1).byval_arg.bits + 2),
                            cVar17 != '\x13')) && (cVar17 != '\x1e')) ||
                          ((pvVar7 = (pIVar5->_1).interopData, pvVar7 == (void *)0x0 ||
                           (*(longlong *)((longlong)pvVar7 + 0x28) == 0)))) ||
                         (lVar21 = FUN_180137c50(pIVar10), lVar21 == 0)) {
                        pIVar27 = (Il2CppObject *)0x0;
                        if (pIVar5 == DAT_1826be1d8) {
                          pIVar27 = pIVar10;
                        }
                        if (pIVar27 == (Il2CppObject *)0x0) goto LAB_18080d745;
                      }
                    }
                  }
                  if ((int)pSVar20->max_length == 0) {
                    uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar28,0);
                  }
                  pSVar20->m_Items[0] = STR____2703ec0;
                  if (pLVar19 == (LanguageTools_o *)0x0) break;
                  pSVar22 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0);
                  local_res8[0] = (pbVar2->fields).friendship;
                  uVar25 = FUN_18011de60(int_TypeInfo,local_res8);
                  uVar28 = STR__0___1__2703e10;
                  if (DAT_1826cd60d == '\0') {
                    local_68 = (System_String_o *)0x0;
                    local_60 = 0;
                    local_58 = 0;
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38140 +
                                   DAT_1826bf490),
                                  *(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38144 +
                                   DAT_1826bf490),&local_68);
                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                    DAT_1826cd60d = '\x01';
                  }
                  if ((((System_ParamsArray_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((System_ParamsArray_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050(System_ParamsArray_TypeInfo);
                  }
                  local_50 = System_ParamsArray_TypeInfo->static_fields->twoArgArray;
                  local_58 = 0;
                  local_68 = pSVar22;
                  local_60 = uVar25;
                  uVar28 = System_String__FormatHelper(0,uVar28,&local_68,0);
                  if (plVar24 == (longlong *)0x0) break;
                  (**(code **)(*plVar24 + 0x5e0))(plVar24,uVar28);
                }
                if (0 < (pbVar2->fields).physiqueExp) {
                  pUVar4 = (__this->fields).taskRewardParent;
                  if ((pUVar4 == (UnityEngine_Transform_o *)0x0) ||
                     (lVar21 = UnityEngine_Transform__Find(pUVar4,STR_rewardphysic_2717150),
                     lVar21 == 0)) break;
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar23 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar23 == (code *)0x0) {
                      uVar28 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar28,0);
                    }
                    DAT_1826cda70 = pcVar23;
                  }
                  lVar21 = (*DAT_1826cda70)(lVar21);
                  if (lVar21 == 0) break;
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar23 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar23 == (code *)0x0) {
                      uVar28 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar28,0);
                    }
                    DAT_1826ccce0 = pcVar23;
                  }
                  (*DAT_1826ccce0)(lVar21,1);
                  pUVar4 = (__this->fields).taskRewardParent;
                  if ((pUVar4 == (UnityEngine_Transform_o *)0x0) ||
                     (lVar21 = UnityEngine_Transform__Find(pUVar4,STR_rewardphysic_2717150),
                     lVar21 == 0)) break;
                  plVar24 = (longlong *)
                            UnityEngine_Component__GetComponent<Renderer>
                                      (lVar21,Method_UnityEngine_Component_GetComponent<Text>__);
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  pIVar10 = STR____27064b0;
                  if (pSVar20 == (System_Object_array *)0x0) break;
                  if (STR____27064b0 != (Il2CppObject *)0x0) {
                    pIVar5 = (((pSVar20->obj).klass)->_1).element_class;
                    pIVar6 = STR____27064b0->klass;
                    cVar17 = FUN_180110520(pIVar5,pIVar6);
                    if (cVar17 == '\0') {
                      if (((pIVar6->_2).bitflags2 & 8) == 0) {
LAB_18080d793:
                        uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar28,0);
                      }
                      if ((((((pIVar5->_2).flags & 0x20) == 0) &&
                           (cVar17 = *(char *)((longlong)&(pIVar5->_1).byval_arg.bits + 2),
                           cVar17 != '\x13')) && (cVar17 != '\x1e')) ||
                         (((pvVar7 = (pIVar5->_1).interopData, pvVar7 == (void *)0x0 ||
                           (*(longlong *)((longlong)pvVar7 + 0x28) == 0)) ||
                          (lVar21 = FUN_180137c50(pIVar10), lVar21 == 0)))) {
                        pIVar27 = (Il2CppObject *)0x0;
                        if (pIVar5 == DAT_1826be1d8) {
                          pIVar27 = pIVar10;
                        }
                        if (pIVar27 == (Il2CppObject *)0x0) goto LAB_18080d793;
                      }
                    }
                  }
                  if ((int)pSVar20->max_length == 0) {
                    uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar28,0);
                  }
                  pSVar20->m_Items[0] = STR____27064b0;
                  if (pLVar19 == (LanguageTools_o *)0x0) break;
                  pSVar22 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0);
                  local_res8[0] = (pbVar2->fields).physiqueExp;
                  uVar25 = FUN_18011de60(int_TypeInfo,local_res8);
                  uVar28 = STR__0___1__2703e10;
                  if (DAT_1826cd60d == '\0') {
                    local_68 = (System_String_o *)0x0;
                    local_60 = 0;
                    local_58 = 0;
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38140 +
                                   DAT_1826bf490),
                                  *(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38144 +
                                   DAT_1826bf490),&local_68);
                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                    DAT_1826cd60d = '\x01';
                  }
                  if ((((System_ParamsArray_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((System_ParamsArray_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050(System_ParamsArray_TypeInfo);
                  }
                  local_50 = System_ParamsArray_TypeInfo->static_fields->twoArgArray;
                  local_58 = 0;
                  local_68 = pSVar22;
                  local_60 = uVar25;
                  uVar28 = System_String__FormatHelper(0,uVar28,&local_68,0);
                  if (plVar24 == (longlong *)0x0) break;
                  (**(code **)(*plVar24 + 0x5e0))(plVar24,uVar28);
                }
                if (0 < (pbVar2->fields).intelligenceExp) {
                  pUVar4 = (__this->fields).taskRewardParent;
                  if ((pUVar4 == (UnityEngine_Transform_o *)0x0) ||
                     (lVar21 = UnityEngine_Transform__Find(pUVar4,STR_rewardintelligence_2717898),
                     lVar21 == 0)) break;
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar23 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar23 == (code *)0x0) {
                      uVar28 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar28,0);
                    }
                    DAT_1826cda70 = pcVar23;
                  }
                  lVar21 = (*DAT_1826cda70)(lVar21);
                  if (lVar21 == 0) break;
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar23 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar23 == (code *)0x0) {
                      uVar28 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar28,0);
                    }
                    DAT_1826ccce0 = pcVar23;
                  }
                  (*DAT_1826ccce0)(lVar21,1);
                  pUVar4 = (__this->fields).taskRewardParent;
                  if ((pUVar4 == (UnityEngine_Transform_o *)0x0) ||
                     (lVar21 = UnityEngine_Transform__Find(pUVar4,STR_rewardintelligence_2717898),
                     lVar21 == 0)) break;
                  plVar24 = (longlong *)
                            UnityEngine_Component__GetComponent<Renderer>
                                      (lVar21,Method_UnityEngine_Component_GetComponent<Text>__);
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  pIVar10 = STR____27063f0;
                  if (pSVar20 == (System_Object_array *)0x0) break;
                  if (STR____27063f0 != (Il2CppObject *)0x0) {
                    pIVar5 = (((pSVar20->obj).klass)->_1).element_class;
                    pIVar6 = STR____27063f0->klass;
                    cVar17 = FUN_180110520(pIVar5,pIVar6);
                    if (cVar17 == '\0') {
                      if (((pIVar6->_2).bitflags2 & 8) == 0) {
LAB_18080d7e1:
                        uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar28,0);
                      }
                      if ((((((pIVar5->_2).flags & 0x20) == 0) &&
                           (cVar17 = *(char *)((longlong)&(pIVar5->_1).byval_arg.bits + 2),
                           cVar17 != '\x13')) && (cVar17 != '\x1e')) ||
                         (((pvVar7 = (pIVar5->_1).interopData, pvVar7 == (void *)0x0 ||
                           (*(longlong *)((longlong)pvVar7 + 0x28) == 0)) ||
                          (lVar21 = FUN_180137c50(pIVar10), lVar21 == 0)))) {
                        pIVar27 = (Il2CppObject *)0x0;
                        if (pIVar5 == DAT_1826be1d8) {
                          pIVar27 = pIVar10;
                        }
                        if (pIVar27 == (Il2CppObject *)0x0) goto LAB_18080d7e1;
                      }
                    }
                  }
                  if ((int)pSVar20->max_length == 0) {
                    uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar28,0);
                  }
                  pSVar20->m_Items[0] = STR____27063f0;
                  if (pLVar19 == (LanguageTools_o *)0x0) break;
                  pSVar22 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0);
                  local_res8[0] = (pbVar2->fields).intelligenceExp;
                  uVar25 = FUN_18011de60(int_TypeInfo,local_res8);
                  uVar28 = STR__0___1__2703e10;
                  if (DAT_1826cd60d == '\0') {
                    local_68 = (System_String_o *)0x0;
                    local_60 = 0;
                    local_58 = 0;
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38140 +
                                   DAT_1826bf490),
                                  *(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38144 +
                                   DAT_1826bf490),&local_68);
                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                    DAT_1826cd60d = '\x01';
                  }
                  if ((((System_ParamsArray_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((System_ParamsArray_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050(System_ParamsArray_TypeInfo);
                  }
                  local_50 = System_ParamsArray_TypeInfo->static_fields->twoArgArray;
                  local_58 = 0;
                  local_68 = pSVar22;
                  local_60 = uVar25;
                  uVar28 = System_String__FormatHelper(0,uVar28,&local_68,0);
                  if (plVar24 == (longlong *)0x0) break;
                  (**(code **)(*plVar24 + 0x5e0))(plVar24,uVar28);
                }
                if (0 < (pbVar2->fields).agilityExp) {
                  pUVar4 = (__this->fields).taskRewardParent;
                  if ((pUVar4 == (UnityEngine_Transform_o *)0x0) ||
                     (lVar21 = UnityEngine_Transform__Find(pUVar4,STR_rewardagility_27170c0),
                     lVar21 == 0)) break;
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar23 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar23 == (code *)0x0) {
                      uVar28 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar28,0);
                    }
                    DAT_1826cda70 = pcVar23;
                  }
                  lVar21 = (*DAT_1826cda70)(lVar21);
                  if (lVar21 == 0) break;
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar23 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar23 == (code *)0x0) {
                      uVar28 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar28,0);
                    }
                    DAT_1826ccce0 = pcVar23;
                  }
                  (*DAT_1826ccce0)(lVar21,1);
                  pUVar4 = (__this->fields).taskRewardParent;
                  if ((pUVar4 == (UnityEngine_Transform_o *)0x0) ||
                     (lVar21 = UnityEngine_Transform__Find(pUVar4,STR_rewardagility_27170c0),
                     lVar21 == 0)) break;
                  plVar24 = (longlong *)
                            UnityEngine_Component__GetComponent<Renderer>
                                      (lVar21,Method_UnityEngine_Component_GetComponent<Text>__);
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  pIVar10 = STR____2704640;
                  if (pSVar20 == (System_Object_array *)0x0) break;
                  if (STR____2704640 != (Il2CppObject *)0x0) {
                    pIVar5 = (((pSVar20->obj).klass)->_1).element_class;
                    pIVar6 = STR____2704640->klass;
                    cVar17 = FUN_180110520(pIVar5,pIVar6);
                    if (cVar17 == '\0') {
                      if (((pIVar6->_2).bitflags2 & 8) == 0) {
LAB_18080d82f:
                        uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar28,0);
                      }
                      if (((((((pIVar5->_2).flags & 0x20) == 0) &&
                            (cVar17 = *(char *)((longlong)&(pIVar5->_1).byval_arg.bits + 2),
                            cVar17 != '\x13')) && (cVar17 != '\x1e')) ||
                          ((pvVar7 = (pIVar5->_1).interopData, pvVar7 == (void *)0x0 ||
                           (*(longlong *)((longlong)pvVar7 + 0x28) == 0)))) ||
                         (lVar21 = FUN_180137c50(pIVar10), lVar21 == 0)) {
                        pIVar27 = (Il2CppObject *)0x0;
                        if (pIVar5 == DAT_1826be1d8) {
                          pIVar27 = pIVar10;
                        }
                        if (pIVar27 == (Il2CppObject *)0x0) goto LAB_18080d82f;
                      }
                    }
                  }
                  if ((int)pSVar20->max_length == 0) {
                    uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar28,0);
                  }
                  pSVar20->m_Items[0] = STR____2704640;
                  if (pLVar19 == (LanguageTools_o *)0x0) break;
                  pSVar22 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0);
                  local_res8[0] = (pbVar2->fields).agilityExp;
                  uVar25 = FUN_18011de60(int_TypeInfo,local_res8);
                  uVar28 = STR__0___1__2703e10;
                  if (DAT_1826cd60d == '\0') {
                    local_68 = (System_String_o *)0x0;
                    local_60 = 0;
                    local_58 = 0;
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38140 +
                                   DAT_1826bf490),
                                  *(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38144 +
                                   DAT_1826bf490),&local_68);
                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                    DAT_1826cd60d = '\x01';
                  }
                  if ((((System_ParamsArray_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((System_ParamsArray_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050(System_ParamsArray_TypeInfo);
                  }
                  local_50 = System_ParamsArray_TypeInfo->static_fields->twoArgArray;
                  local_58 = 0;
                  local_68 = pSVar22;
                  local_60 = uVar25;
                  uVar28 = System_String__FormatHelper(0,uVar28,&local_68,0);
                  if (plVar24 == (longlong *)0x0) break;
                  (**(code **)(*plVar24 + 0x5e0))(plVar24,uVar28);
                }
                if (0 < (pbVar2->fields).mentalityExp) {
                  pUVar4 = (__this->fields).taskRewardParent;
                  if ((pUVar4 == (UnityEngine_Transform_o *)0x0) ||
                     (lVar21 = UnityEngine_Transform__Find(pUVar4,STR_rewardmentaily_27178f8),
                     lVar21 == 0)) break;
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar23 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar23 == (code *)0x0) {
                      uVar28 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar28,0);
                    }
                    DAT_1826cda70 = pcVar23;
                  }
                  lVar21 = (*DAT_1826cda70)(lVar21);
                  if (lVar21 == 0) break;
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar23 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar23 == (code *)0x0) {
                      uVar28 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar28,0);
                    }
                    DAT_1826ccce0 = pcVar23;
                  }
                  (*DAT_1826ccce0)(lVar21,1);
                  pUVar4 = (__this->fields).taskRewardParent;
                  if ((pUVar4 == (UnityEngine_Transform_o *)0x0) ||
                     (lVar21 = UnityEngine_Transform__Find(pUVar4,STR_rewardmentaily_27178f8),
                     lVar21 == 0)) break;
                  plVar24 = (longlong *)
                            UnityEngine_Component__GetComponent<Renderer>
                                      (lVar21,Method_UnityEngine_Component_GetComponent<Text>__);
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  pIVar10 = STR____2706408;
                  if (pSVar20 == (System_Object_array *)0x0) break;
                  if (STR____2706408 != (Il2CppObject *)0x0) {
                    pIVar5 = (((pSVar20->obj).klass)->_1).element_class;
                    pIVar6 = STR____2706408->klass;
                    cVar17 = FUN_180110520(pIVar5,pIVar6);
                    if (cVar17 == '\0') {
                      if (((pIVar6->_2).bitflags2 & 8) == 0) {
LAB_18080d87d:
                        uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar28,0);
                      }
                      if ((((((pIVar5->_2).flags & 0x20) == 0) &&
                           (cVar17 = *(char *)((longlong)&(pIVar5->_1).byval_arg.bits + 2),
                           cVar17 != '\x13')) && (cVar17 != '\x1e')) ||
                         (((pvVar7 = (pIVar5->_1).interopData, pvVar7 == (void *)0x0 ||
                           (*(longlong *)((longlong)pvVar7 + 0x28) == 0)) ||
                          (lVar21 = FUN_180137c50(pIVar10), lVar21 == 0)))) {
                        pIVar27 = (Il2CppObject *)0x0;
                        if (pIVar5 == DAT_1826be1d8) {
                          pIVar27 = pIVar10;
                        }
                        if (pIVar27 == (Il2CppObject *)0x0) goto LAB_18080d87d;
                      }
                    }
                  }
                  if ((int)pSVar20->max_length == 0) {
                    uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar28,0);
                  }
                  pSVar20->m_Items[0] = STR____2706408;
                  if (pLVar19 == (LanguageTools_o *)0x0) break;
                  pSVar22 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0);
                  local_res8[0] = (pbVar2->fields).mentalityExp;
                  uVar25 = FUN_18011de60(int_TypeInfo,local_res8);
                  uVar28 = STR__0___1__2703e10;
                  if (DAT_1826cd60d == '\0') {
                    local_68 = (System_String_o *)0x0;
                    local_60 = 0;
                    local_58 = 0;
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38140 +
                                   DAT_1826bf490),
                                  *(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38144 +
                                   DAT_1826bf490),&local_68);
                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                    DAT_1826cd60d = '\x01';
                  }
                  if ((((System_ParamsArray_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((System_ParamsArray_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050(System_ParamsArray_TypeInfo);
                  }
                  local_50 = System_ParamsArray_TypeInfo->static_fields->twoArgArray;
                  local_58 = 0;
                  local_68 = pSVar22;
                  local_60 = uVar25;
                  uVar28 = System_String__FormatHelper(0,uVar28,&local_68,0);
                  if (plVar24 == (longlong *)0x0) break;
                  (**(code **)(*plVar24 + 0x5e0))(plVar24,uVar28);
                }
                if (0 < (pbVar2->fields).moralityExp) {
                  pUVar4 = (__this->fields).taskRewardParent;
                  if ((pUVar4 == (UnityEngine_Transform_o *)0x0) ||
                     (lVar21 = UnityEngine_Transform__Find(pUVar4,STR_rewardmorality_27170f8),
                     lVar21 == 0)) break;
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar23 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar23 == (code *)0x0) {
                      uVar28 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar28,0);
                    }
                    DAT_1826cda70 = pcVar23;
                  }
                  lVar21 = (*DAT_1826cda70)(lVar21);
                  if (lVar21 == 0) break;
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar23 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar23 == (code *)0x0) {
                      uVar28 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar28,0);
                    }
                    DAT_1826ccce0 = pcVar23;
                  }
                  (*DAT_1826ccce0)(lVar21,1);
                  pUVar4 = (__this->fields).taskRewardParent;
                  if ((pUVar4 == (UnityEngine_Transform_o *)0x0) ||
                     (lVar21 = UnityEngine_Transform__Find(pUVar4,STR_rewardmorality_27170f8),
                     lVar21 == 0)) break;
                  plVar24 = (longlong *)
                            UnityEngine_Component__GetComponent<Renderer>
                                      (lVar21,Method_UnityEngine_Component_GetComponent<Text>__);
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  pIVar10 = STR____2706188;
                  if (pSVar20 == (System_Object_array *)0x0) break;
                  if (STR____2706188 != (Il2CppObject *)0x0) {
                    pIVar5 = (((pSVar20->obj).klass)->_1).element_class;
                    pIVar6 = STR____2706188->klass;
                    cVar17 = FUN_180110520(pIVar5,pIVar6);
                    if (cVar17 == '\0') {
                      if (((pIVar6->_2).bitflags2 & 8) == 0) {
LAB_18080d8cb:
                        uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar28,0);
                      }
                      if ((((((pIVar5->_2).flags & 0x20) == 0) &&
                           (cVar17 = *(char *)((longlong)&(pIVar5->_1).byval_arg.bits + 2),
                           cVar17 != '\x13')) && (cVar17 != '\x1e')) ||
                         (((pvVar7 = (pIVar5->_1).interopData, pvVar7 == (void *)0x0 ||
                           (*(longlong *)((longlong)pvVar7 + 0x28) == 0)) ||
                          (lVar21 = FUN_180137c50(pIVar10), lVar21 == 0)))) {
                        pIVar27 = (Il2CppObject *)0x0;
                        if (pIVar5 == DAT_1826be1d8) {
                          pIVar27 = pIVar10;
                        }
                        if (pIVar27 == (Il2CppObject *)0x0) goto LAB_18080d8cb;
                      }
                    }
                  }
                  if ((int)pSVar20->max_length == 0) {
                    uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar28,0);
                  }
                  pSVar20->m_Items[0] = STR____2706188;
                  if (pLVar19 == (LanguageTools_o *)0x0) break;
                  pSVar22 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0);
                  local_res8[0] = (pbVar2->fields).moralityExp;
                  uVar25 = FUN_18011de60(int_TypeInfo,local_res8);
                  uVar28 = STR__0___1__2703e10;
                  if (DAT_1826cd60d == '\0') {
                    local_68 = (System_String_o *)0x0;
                    local_60 = 0;
                    local_58 = 0;
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38140 +
                                   DAT_1826bf490),
                                  *(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38144 +
                                   DAT_1826bf490),&local_68);
                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                    DAT_1826cd60d = '\x01';
                  }
                  if ((((System_ParamsArray_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((System_ParamsArray_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050(System_ParamsArray_TypeInfo);
                  }
                  local_50 = System_ParamsArray_TypeInfo->static_fields->twoArgArray;
                  local_58 = 0;
                  local_68 = pSVar22;
                  local_60 = uVar25;
                  uVar28 = System_String__FormatHelper(0,uVar28,&local_68,0);
                  if (plVar24 == (longlong *)0x0) break;
                  (**(code **)(*plVar24 + 0x5e0))(plVar24,uVar28);
                }
                if ((pbVar2->fields).emotion != 0) {
                  pUVar4 = (__this->fields).taskRewardParent;
                  if ((pUVar4 == (UnityEngine_Transform_o *)0x0) ||
                     (lVar21 = UnityEngine_Transform__Find(pUVar4,STR_rewardemotionx_2716a60),
                     lVar21 == 0)) break;
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar23 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar23 == (code *)0x0) {
                      uVar28 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar28,0);
                    }
                    DAT_1826cda70 = pcVar23;
                  }
                  lVar21 = (*DAT_1826cda70)(lVar21);
                  if (lVar21 == 0) break;
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar23 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar23 == (code *)0x0) {
                      uVar28 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar28,0);
                    }
                    DAT_1826ccce0 = pcVar23;
                  }
                  (*DAT_1826ccce0)(lVar21,1);
                  pUVar4 = (__this->fields).taskRewardParent;
                  if ((pUVar4 == (UnityEngine_Transform_o *)0x0) ||
                     (lVar21 = UnityEngine_Transform__Find(pUVar4,STR_rewardemotionx_2716a60),
                     lVar21 == 0)) break;
                  plVar24 = (longlong *)
                            UnityEngine_Component__GetComponent<Renderer>
                                      (lVar21,Method_UnityEngine_Component_GetComponent<Text>__);
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  pIVar10 = STR____2705998;
                  if (pSVar20 == (System_Object_array *)0x0) break;
                  if (STR____2705998 != (Il2CppObject *)0x0) {
                    pIVar5 = (((pSVar20->obj).klass)->_1).element_class;
                    pIVar6 = STR____2705998->klass;
                    cVar17 = FUN_180110520(pIVar5,pIVar6);
                    if (cVar17 == '\0') {
                      if (((pIVar6->_2).bitflags2 & 8) == 0) {
LAB_18080d919:
                        uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar28,0);
                      }
                      if (((((((pIVar5->_2).flags & 0x20) == 0) &&
                            (cVar17 = *(char *)((longlong)&(pIVar5->_1).byval_arg.bits + 2),
                            cVar17 != '\x13')) && (cVar17 != '\x1e')) ||
                          ((pvVar7 = (pIVar5->_1).interopData, pvVar7 == (void *)0x0 ||
                           (*(longlong *)((longlong)pvVar7 + 0x28) == 0)))) ||
                         (lVar21 = FUN_180137c50(pIVar10), lVar21 == 0)) {
                        pIVar27 = (Il2CppObject *)0x0;
                        if (pIVar5 == DAT_1826be1d8) {
                          pIVar27 = pIVar10;
                        }
                        if (pIVar27 == (Il2CppObject *)0x0) goto LAB_18080d919;
                      }
                    }
                  }
                  if ((int)pSVar20->max_length == 0) {
                    uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar28,0);
                  }
                  pSVar20->m_Items[0] = STR____2705998;
                  if (pLVar19 == (LanguageTools_o *)0x0) break;
                  pSVar22 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0);
                  local_res8[0] = (pbVar2->fields).emotion;
                  uVar25 = FUN_18011de60(int_TypeInfo,local_res8);
                  uVar28 = STR__0___1__2703e10;
                  if (DAT_1826cd60d == '\0') {
                    local_68 = (System_String_o *)0x0;
                    local_60 = 0;
                    local_58 = 0;
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38140 +
                                   DAT_1826bf490),
                                  *(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38144 +
                                   DAT_1826bf490),&local_68);
                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                    DAT_1826cd60d = '\x01';
                  }
                  if ((((System_ParamsArray_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((System_ParamsArray_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050(System_ParamsArray_TypeInfo);
                  }
                  local_50 = System_ParamsArray_TypeInfo->static_fields->twoArgArray;
                  local_58 = 0;
                  local_68 = pSVar22;
                  local_60 = uVar25;
                  uVar28 = System_String__FormatHelper(0,uVar28,&local_68,0);
                  if (plVar24 == (longlong *)0x0) break;
                  (**(code **)(*plVar24 + 0x5e0))(plVar24,uVar28);
                }
                pUVar29 = (__this->fields).taskTitleObj;
                if (pUVar29 == (UnityEngine_GameObject_o *)0x0) break;
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar23 = (code *)FUN_180117fa0(
                                                 "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                 );
                  if (pcVar23 == (code *)0x0) {
                    uVar28 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar28,0);
                  }
                  DAT_1826ccce0 = pcVar23;
                }
                (*DAT_1826ccce0)(pUVar29,1);
                if ((pbVar2->fields).isReward == false) {
                  pUVar29 = (__this->fields).taskTitleObj;
                  if (pUVar29 == (UnityEngine_GameObject_o *)0x0) break;
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar23 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar23 == (code *)0x0) {
                      uVar28 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar28,0);
                    }
                    DAT_1826ccce0 = pcVar23;
                  }
                  (*DAT_1826ccce0)(pUVar29,0);
                }
                pTVar16 = local_res10;
                if ((local_res10->fields).isComplete == false) {
                  pbVar2 = (local_res10->fields).taskconfig;
                  if (pbVar2 == (briefQuestConfig_o *)0x0) break;
                  ppUVar1 = &(__this->fields).taskPosBtn;
                  pUVar8 = *ppUVar1;
                  if ((pbVar2->fields).taskPosition == 0) {
                    if (pUVar8 != (UnityEngine_UI_Button_o *)0x0) {
                      if (DAT_1826cda70 == (code *)0x0) {
                        pcVar23 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                        if (pcVar23 == (code *)0x0) {
                          uVar28 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar28,0);
                        }
                        DAT_1826cda70 = pcVar23;
                      }
                      lVar21 = (*DAT_1826cda70)(pUVar8);
                      if (lVar21 != 0) {
                        if (DAT_1826ccce0 == (code *)0x0) {
                          pcVar23 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                          if (pcVar23 == (code *)0x0) {
                            uVar28 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar28,0);
                          }
                          goto LAB_18080d1c6;
                        }
                        goto LAB_18080d1cd;
                      }
                    }
                    break;
                  }
                  if (pUVar8 == (UnityEngine_UI_Button_o *)0x0) break;
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar23 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar23 == (code *)0x0) {
                      uVar28 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar28,0);
                    }
                    DAT_1826cda70 = pcVar23;
                  }
                  lVar21 = (*DAT_1826cda70)(pUVar8);
                  if (lVar21 == 0) break;
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar23 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar23 == (code *)0x0) {
                      uVar28 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar28,0);
                    }
                    DAT_1826ccce0 = pcVar23;
                  }
                  (*DAT_1826ccce0)(lVar21,1);
                  if ((*ppUVar1 == (UnityEngine_UI_Button_o *)0x0) ||
                     (pUVar9 = ((*ppUVar1)->fields).m_OnClick,
                     pUVar9 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) break;
                  UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar9,0);
                  if (*ppUVar1 == (UnityEngine_UI_Button_o *)0x0) break;
                  pUVar9 = ((*ppUVar1)->fields).m_OnClick;
                  if ((((TaskPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((TaskPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  if (TaskPanel_<>c_TypeInfo->static_fields->__9__21_0 ==
                      (UnityEngine_Events_UnityAction_o *)0x0) {
                    if ((((TaskPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((TaskPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pIVar10 = (Il2CppObject *)TaskPanel_<>c_TypeInfo->static_fields->__9;
                    pUVar26 = (UnityEngine_Events_UnityAction_o *)
                              FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                    piVar15 = Method_TaskPanel_<>c_<SetToggleValue>b__21_0__;
                    (pUVar26->fields).super.super.method_ptr =
                         *Method_TaskPanel_<>c_<SetToggleValue>b__21_0__;
                    (pUVar26->fields).super.super.method = (intptr_t)piVar15;
                    (pUVar26->fields).super.super.m_target = pIVar10;
                    TaskPanel_<>c_TypeInfo->static_fields->__9__21_0 = pUVar26;
                  }
                  if (pUVar9 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) break;
                  UnityEngine_Events_UnityEvent__AddListener(pUVar9);
                }
                else {
                  pUVar8 = (__this->fields).taskPosBtn;
                  if (pUVar8 == (UnityEngine_UI_Button_o *)0x0) break;
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar23 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar23 == (code *)0x0) {
                      uVar28 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar28,0);
                    }
                    DAT_1826cda70 = pcVar23;
                  }
                  lVar21 = (*DAT_1826cda70)(pUVar8);
                  if (lVar21 == 0) break;
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar23 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar23 == (code *)0x0) {
                      uVar28 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar28,0);
                    }
LAB_18080d1c6:
                    DAT_1826ccce0 = pcVar23;
                  }
LAB_18080d1cd:
                  (*DAT_1826ccce0)(lVar21,0);
                }
                if ((pTVar16->fields).isMain == false) {
                  pbVar2 = (pTVar16->fields).taskconfig;
                  if (pbVar2 == (briefQuestConfig_o *)0x0) break;
                  if (0 < (pbVar2->fields).CityCollect) {
                    pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (((pFVar11 != (FrameWork_GameManager_o *)0x0) &&
                        (pFVar12 = (pFVar11->fields).m_PlayerManager,
                        pFVar12 != (FrameWork_PlayerManager_o *)0x0)) &&
                       (pPVar13 = (pFVar12->fields).GetPlayerDataSystem,
                       pPVar13 != (PlayerDataSystem_o *)0x0)) {
                      pPVar14 = (pPVar13->fields).model;
                      pUVar29 = (__this->fields).DegreeOfExploration;
                      if (pUVar29 != (UnityEngine_GameObject_o *)0x0) {
                        if (DAT_1826ccce0 == (code *)0x0) {
                          pcVar23 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                          if (pcVar23 == (code *)0x0) {
                            uVar28 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar28,0);
                          }
                          DAT_1826ccce0 = pcVar23;
                        }
                        (*DAT_1826ccce0)(pUVar29);
                        pbVar2 = (pTVar16->fields).taskconfig;
                        if ((pbVar2 != (briefQuestConfig_o *)0x0) &&
                           (iVar30 = (pbVar2->fields).CityCollect,
                           pPVar14 != (PlayerDataModel_o *)0x0)) {
                          iVar18 = (pPVar14->fields).CiryCollectMax;
                          if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                             ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                            FUN_180125050();
                          }
                          fVar31 = Tools__FloatToN2(((float)iVar30 / (float)iVar18) * DAT_1823666f8,
                                                    (MethodInfo *)0x0);
                          pUVar3 = (__this->fields).DegreeOfExplorationText;
                          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                            FUN_180125050();
                          }
                          pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
                          pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                          pIVar10 = STR_______27175b8;
                          if (pSVar20 != (System_Object_array *)0x0) {
                            if (STR_______27175b8 != (Il2CppObject *)0x0) {
                              pIVar5 = (((pSVar20->obj).klass)->_1).element_class;
                              pIVar6 = STR_______27175b8->klass;
                              cVar17 = FUN_180110520(pIVar5,pIVar6);
                              if (cVar17 == '\0') {
                                if (((pIVar6->_2).bitflags2 & 8) == 0) {
LAB_18080d9f1:
                                  uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar28,0);
                                }
                                if ((((((pIVar5->_2).flags & 0x20) == 0) &&
                                     (cVar17 = *(char *)((longlong)&(pIVar5->_1).byval_arg.bits + 2)
                                     , cVar17 != '\x13')) && (cVar17 != '\x1e')) ||
                                   (((pvVar7 = (pIVar5->_1).interopData, pvVar7 == (void *)0x0 ||
                                     (*(longlong *)((longlong)pvVar7 + 0x28) == 0)) ||
                                    (lVar21 = FUN_180137c50(pIVar10), lVar21 == 0)))) {
                                  pIVar27 = (Il2CppObject *)0x0;
                                  if (pIVar5 == DAT_1826be1d8) {
                                    pIVar27 = pIVar10;
                                  }
                                  if (pIVar27 == (Il2CppObject *)0x0) goto LAB_18080d9f1;
                                }
                              }
                            }
                            if ((int)pSVar20->max_length == 0) {
                              uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar28,0);
                            }
                            pSVar20->m_Items[0] = STR_______27175b8;
                            if (pLVar19 != (LanguageTools_o *)0x0) {
                              pSVar22 = LanguageTools__GetLanguage
                                                  (pLVar19,pSVar20,(MethodInfo *)0x0);
                              local_res10 = (TaskPanel_sidetaskinfo_o *)
                                            CONCAT44(local_res10._4_4_,fVar31);
                              uVar25 = FUN_18011de60(float_TypeInfo,&local_res10);
                              uVar28 = STR__0___1___2716bd8;
                              if (DAT_1826cd60d == '\0') {
                                local_68 = (System_String_o *)0x0;
                                local_60 = 0;
                                local_58 = 0;
                                FUN_18011c660(*(undefined4 *)
                                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38140 +
                                               DAT_1826bf490),
                                              *(undefined4 *)
                                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38144 +
                                               DAT_1826bf490),&local_68);
                                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                DAT_1826cd60d = '\x01';
                              }
                              if ((((System_ParamsArray_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                 ((System_ParamsArray_TypeInfo->_2).cctor_finished == 0)) {
                                FUN_180125050(System_ParamsArray_TypeInfo);
                              }
                              local_58 = 0;
                              local_50 = System_ParamsArray_TypeInfo->static_fields->twoArgArray;
                              local_68 = pSVar22;
                              local_60 = uVar25;
                              uVar28 = System_String__FormatHelper(0,uVar28,&local_68,0);
                              if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                                (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                                          (pUVar3,uVar28,(pUVar3->klass->vtable)._75_set_text.method
                                          );
                                return;
                              }
                            }
                          }
                        }
LAB_18080da11:
                    /* WARNING: Subroutine does not return */
                        FUN_18015bce0();
                      }
                    }
                    break;
                  }
                  pUVar29 = (__this->fields).DegreeOfExploration;
                  if (pUVar29 == (UnityEngine_GameObject_o *)0x0) goto LAB_18080da11;
                  if (DAT_1826ccce0 != (code *)0x0) goto LAB_18080d5f6;
                  pcVar23 = (code *)FUN_180117fa0(
                                                 "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                 );
                  if (pcVar23 == (code *)0x0) {
                    uVar28 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar28,0);
                  }
                }
                else {
                  pUVar8 = (__this->fields).taskPosBtn;
                  if (pUVar8 == (UnityEngine_UI_Button_o *)0x0) break;
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar23 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar23 == (code *)0x0) {
                      uVar28 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar28,0);
                    }
                    DAT_1826cda70 = pcVar23;
                  }
                  lVar21 = (*DAT_1826cda70)(pUVar8);
                  if (lVar21 == 0) break;
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar23 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar23 == (code *)0x0) {
                      uVar28 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar28,0);
                    }
                    DAT_1826ccce0 = pcVar23;
                  }
                  (*DAT_1826ccce0)(lVar21,0);
                  pUVar29 = (__this->fields).taskTitleObj;
                  if (pUVar29 == (UnityEngine_GameObject_o *)0x0) break;
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar23 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar23 == (code *)0x0) {
                      uVar28 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar28,0);
                    }
                    DAT_1826ccce0 = pcVar23;
                  }
                  (*DAT_1826ccce0)(pUVar29,0);
                  pUVar29 = (__this->fields).DegreeOfExploration;
                  if (pUVar29 == (UnityEngine_GameObject_o *)0x0) break;
                  if (DAT_1826ccce0 != (code *)0x0) goto LAB_18080d5f6;
                  pcVar23 = (code *)FUN_180117fa0(
                                                 "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                 );
                  if (pcVar23 == (code *)0x0) {
                    uVar28 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar28,0);
                  }
                }
                DAT_1826ccce0 = pcVar23;
LAB_18080d5f6:
                (*DAT_1826ccce0)(pUVar29,0);
                return;
              }
              pUVar4 = (__this->fields).taskRewardParent;
              if (pUVar4 == (UnityEngine_Transform_o *)0x0) break;
              if (DAT_1826cac48 == (code *)0x0) {
                pcVar23 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
                if (pcVar23 == (code *)0x0) {
                  uVar28 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar28,0);
                }
                DAT_1826cac48 = pcVar23;
              }
              lVar21 = (*DAT_1826cac48)(pUVar4);
              if (lVar21 == 0) break;
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar23 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar23 == (code *)0x0) {
                  uVar28 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar28,0);
                }
                DAT_1826cda70 = pcVar23;
              }
              lVar21 = (*DAT_1826cda70)(lVar21);
              if (lVar21 == 0) break;
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar23 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)")
                ;
                if (pcVar23 == (code *)0x0) {
                  uVar28 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar28,0);
                }
                DAT_1826ccce0 = pcVar23;
              }
              (*DAT_1826ccce0)(lVar21);
              iVar30 = iVar30 + 1;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TaskPanel$$OnInit @ 18080da60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TaskPanel__OnInit(TaskPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  Il2CppObject *pIVar3;
  intptr_t *piVar4;
  UnityEngine_Events_UnityAction_o *pUVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c482a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a4b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a4bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c482a = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).closeBtn;
  if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar2 = (pUVar1->fields).m_OnClick,
     pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
    pUVar1 = (__this->fields).closeBtn;
    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
      pUVar2 = (pUVar1->fields).m_OnClick;
      if ((((TaskPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((TaskPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pUVar5 = TaskPanel_<>c_TypeInfo->static_fields->__9__22_0;
      if (pUVar5 == (UnityEngine_Events_UnityAction_o *)0x0) {
        if ((((TaskPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((TaskPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar3 = (Il2CppObject *)TaskPanel_<>c_TypeInfo->static_fields->__9;
        pUVar5 = (UnityEngine_Events_UnityAction_o *)
                 FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        piVar4 = Method_TaskPanel_<>c_<OnInit>b__22_0__;
        (pUVar5->fields).super.super.method_ptr = *Method_TaskPanel_<>c_<OnInit>b__22_0__;
        (pUVar5->fields).super.super.method = (intptr_t)piVar4;
        (pUVar5->fields).super.super.m_target = pIVar3;
        TaskPanel_<>c_TypeInfo->static_fields->__9__22_0 = pUVar5;
      }
      if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar2,pUVar5,0);
        pUVar5 = (UnityEngine_Events_UnityAction_o *)
                 FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        piVar4 = Method_TaskPanel_<OnInit>b__22_1__;
        (pUVar5->fields).super.super.method_ptr = *Method_TaskPanel_<OnInit>b__22_1__;
        (pUVar5->fields).super.super.method = (intptr_t)piVar4;
        (pUVar5->fields).super.super.m_target = (Il2CppObject *)__this;
        (__this->fields).receiveAction = pUVar5;
        pUVar1 = (__this->fields).taskPosBtn;
        if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
           (pUVar2 = (pUVar1->fields).m_OnClick,
           pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TaskPanel$$HidePanel @ 18080dc20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TaskPanel__HidePanel(TaskPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  System_Collections_Generic_List_TaskPanel_sidetaskinfo__o *pSVar5;
  longlong lVar6;
  uint uVar7;
  longlong lVar8;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4820 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a4b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a4b4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4820 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  uVar7 = 0;
  pSVar5 = (__this->fields).sidetaskinfoList;
  if (pSVar5 != (System_Collections_Generic_List_TaskPanel_sidetaskinfo__o *)0x0) {
    lVar8 = 0x20;
    lVar6 = 0x20;
    do {
      if ((pSVar5->fields)._size <= (int)uVar7) {
        iVar2 = (pSVar5->fields)._size;
        if (0 < iVar2) {
          System_Array__Clear((pSVar5->fields)._items,0,iVar2,0);
          (pSVar5->fields)._size = 0;
        }
        piVar1 = &(pSVar5->fields)._version;
        *piVar1 = *piVar1 + 1;
        uVar7 = 0;
        pSVar5 = (__this->fields).maintaskinfoList;
        if (pSVar5 != (System_Collections_Generic_List_TaskPanel_sidetaskinfo__o *)0x0)
        goto LAB_18080dd68;
        break;
      }
      if (pSVar5 == (System_Collections_Generic_List_TaskPanel_sidetaskinfo__o *)0x0) break;
      if ((uint)(pSVar5->fields)._size <= uVar7) goto LAB_18080de0c;
      lVar3 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar6 + -0x20);
      if (lVar3 == 0) break;
      uVar4 = *(undefined8 *)(lVar3 + 0x20);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Object__Destroy(uVar4);
      uVar7 = uVar7 + 1;
      lVar6 = lVar6 + 8;
      pSVar5 = (__this->fields).sidetaskinfoList;
    } while (pSVar5 != (System_Collections_Generic_List_TaskPanel_sidetaskinfo__o *)0x0);
  }
  goto LAB_18080de14;
LAB_18080dd68:
  do {
    if ((pSVar5->fields)._size <= (int)uVar7) {
      iVar2 = (pSVar5->fields)._size;
      if (0 < iVar2) {
        System_Array__Clear((pSVar5->fields)._items,0,iVar2,0);
        (pSVar5->fields)._size = 0;
      }
      piVar1 = &(pSVar5->fields)._version;
      *piVar1 = *piVar1 + 1;
      return;
    }
    if (pSVar5 == (System_Collections_Generic_List_TaskPanel_sidetaskinfo__o *)0x0) break;
    if ((uint)(pSVar5->fields)._size <= uVar7) {
LAB_18080de0c:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    lVar6 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar8 + -0x20);
    if (lVar6 == 0) break;
    uVar4 = *(undefined8 *)(lVar6 + 0x20);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Object__Destroy(uVar4);
    uVar7 = uVar7 + 1;
    lVar8 = lVar8 + 8;
    pSVar5 = (__this->fields).maintaskinfoList;
  } while (pSVar5 != (System_Collections_Generic_List_TaskPanel_sidetaskinfo__o *)0x0);
LAB_18080de14:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TaskPanel$$ShowPanel @ 18080de20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TaskPanel__ShowPanel(TaskPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  uint uVar1;
  Il2CppObject *pIVar2;
  TaskPanel_sidetaskinfo_array *pTVar3;
  UnityEngine_UI_Toggle_o *pUVar4;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar5;
  UnityEngine_UI_Text_o *pUVar6;
  UnityEngine_UI_Button_o *pUVar7;
  System_Collections_Generic_List_TaskPanel_sidetaskinfo__o *pSVar8;
  TaskPanel_sidetaskinfo_o *pTVar9;
  undefined8 uVar10;
  longlong *plVar11;
  int iVar12;
  longlong lVar13;
  uint uVar14;
  uint uVar15;
  longlong *plVar16;
  longlong lVar17;
  longlong lVar18;
  Il2CppObject *pIVar19;
  bool bVar20;
  
  uVar14 = 0;
  if (DAT_1826c4832 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a4d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a4d4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4832 = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  if (objs == (System_Object_array *)0x0) goto LAB_18080e2d3;
  if (objs->max_length != 0) {
    if ((int)objs->max_length == 0) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    pIVar2 = objs->m_Items[0];
    pIVar19 = (Il2CppObject *)0x0;
    if ((pIVar2 != (Il2CppObject *)0x0) && (pIVar2->klass == (Il2CppClass *)string_TypeInfo)) {
      pIVar19 = pIVar2;
    }
    pSVar8 = (__this->fields).maintaskinfoList;
    if (pSVar8 == (System_Collections_Generic_List_TaskPanel_sidetaskinfo__o *)0x0)
    goto LAB_18080e2d3;
    uVar1 = (pSVar8->fields)._size;
    lVar13 = 0x20;
    if (0 < (int)uVar1) {
      uVar15 = 0;
      lVar18 = 0x20;
      while ((int)uVar15 < (int)uVar1) {
        if (uVar1 <= uVar15) goto LAB_18080e2cb;
        pTVar3 = (pSVar8->fields)._items;
        lVar17 = *(longlong *)((longlong)pTVar3->m_Items + lVar18 + -0x20);
        if ((lVar17 == 0) || (lVar17 = *(longlong *)(lVar17 + 0x10), lVar17 == 0))
        goto LAB_18080e2d3;
        pIVar2 = *(Il2CppObject **)(lVar17 + 0x10);
        if (pIVar2 == pIVar19) {
LAB_18080dfd2:
          lVar13 = (longlong)(int)uVar15;
          pTVar9 = pTVar3->m_Items[lVar13];
          if ((pTVar9 == (TaskPanel_sidetaskinfo_o *)0x0) ||
             (pUVar4 = (pTVar9->fields).to, pUVar4 == (UnityEngine_UI_Toggle_o *)0x0))
          goto LAB_18080e2d3;
          UnityEngine_UI_Toggle__Set(pUVar4,1,1,0);
          pSVar8 = (__this->fields).maintaskinfoList;
          if (pSVar8 == (System_Collections_Generic_List_TaskPanel_sidetaskinfo__o *)0x0)
          goto LAB_18080e2d3;
          bVar20 = uVar15 < (uint)(pSVar8->fields)._size;
          goto LAB_18080e019;
        }
        if (((pIVar2 == (Il2CppObject *)0x0) || (pIVar19 == (Il2CppObject *)0x0)) ||
           (iVar12 = *(int *)&pIVar2[1].klass, iVar12 != *(int *)&pIVar19[1].klass)) {
          uVar15 = uVar15 + 1;
          lVar18 = lVar18 + 8;
        }
        else {
          plVar11 = (longlong *)((longlong)&pIVar2[1].klass + 4);
          plVar16 = (longlong *)((longlong)&pIVar19[1].klass + 4);
          for (; 0xb < iVar12; iVar12 = iVar12 + -0xc) {
            if (((*plVar11 != *plVar16) || (plVar11[1] != plVar16[1])) || (plVar11[2] != plVar16[2])
               ) {
              bVar20 = false;
              goto LAB_18080dfb0;
            }
            plVar11 = plVar11 + 3;
            plVar16 = plVar16 + 3;
          }
          if (0 < iVar12) {
            lVar17 = (longlong)plVar16 - (longlong)plVar11;
            do {
              if ((int)*plVar11 != *(int *)((longlong)plVar11 + lVar17)) break;
              plVar11 = (longlong *)((longlong)plVar11 + 4);
              iVar12 = iVar12 + -2;
            } while (0 < iVar12);
          }
          bVar20 = iVar12 < 1;
LAB_18080dfb0:
          if (bVar20) goto LAB_18080dfd2;
          uVar15 = uVar15 + 1;
          lVar18 = lVar18 + 8;
        }
      }
    }
    pSVar8 = (__this->fields).sidetaskinfoList;
    if (pSVar8 == (System_Collections_Generic_List_TaskPanel_sidetaskinfo__o *)0x0)
    goto LAB_18080e2d3;
    uVar1 = (pSVar8->fields)._size;
    if (0 < (int)uVar1) {
      while ((int)uVar14 < (int)uVar1) {
        if (uVar1 <= uVar14) goto LAB_18080e2cb;
        pTVar3 = (pSVar8->fields)._items;
        lVar18 = *(longlong *)((longlong)pTVar3->m_Items + lVar13 + -0x20);
        if ((lVar18 == 0) || (lVar18 = *(longlong *)(lVar18 + 0x10), lVar18 == 0))
        goto LAB_18080e2d3;
        pIVar2 = *(Il2CppObject **)(lVar18 + 0x10);
        if (pIVar2 == pIVar19) {
LAB_18080e161:
          lVar13 = (longlong)(int)uVar14;
          pTVar9 = pTVar3->m_Items[lVar13];
          if ((pTVar9 != (TaskPanel_sidetaskinfo_o *)0x0) &&
             (pUVar4 = (pTVar9->fields).to, pUVar4 != (UnityEngine_UI_Toggle_o *)0x0)) {
            UnityEngine_UI_Toggle__Set(pUVar4,1,1,0);
            pSVar8 = (__this->fields).sidetaskinfoList;
            if (pSVar8 != (System_Collections_Generic_List_TaskPanel_sidetaskinfo__o *)0x0) {
              bVar20 = uVar14 < (uint)(pSVar8->fields)._size;
LAB_18080e019:
              if (!bVar20) goto LAB_18080e2cb;
              pTVar9 = ((pSVar8->fields)._items)->m_Items[lVar13];
              goto LAB_18080e027;
            }
          }
          goto LAB_18080e2d3;
        }
        if (((pIVar2 == (Il2CppObject *)0x0) || (pIVar19 == (Il2CppObject *)0x0)) ||
           (iVar12 = *(int *)&pIVar2[1].klass, iVar12 != *(int *)&pIVar19[1].klass)) {
          uVar14 = uVar14 + 1;
          lVar13 = lVar13 + 8;
        }
        else {
          plVar11 = (longlong *)((longlong)&pIVar2[1].klass + 4);
          plVar16 = (longlong *)((longlong)&pIVar19[1].klass + 4);
          for (; 0xb < iVar12; iVar12 = iVar12 + -0xc) {
            if (((*plVar11 != *plVar16) || (plVar11[1] != plVar16[1])) || (plVar11[2] != plVar16[2])
               ) {
              bVar20 = false;
              goto LAB_18080e140;
            }
            plVar11 = plVar11 + 3;
            plVar16 = plVar16 + 3;
          }
          if (0 < iVar12) {
            lVar18 = (longlong)plVar16 - (longlong)plVar11;
            do {
              if ((int)*plVar11 != *(int *)((longlong)plVar11 + lVar18)) break;
              plVar11 = (longlong *)((longlong)plVar11 + 4);
              iVar12 = iVar12 + -2;
            } while (0 < iVar12);
          }
          bVar20 = iVar12 < 1;
LAB_18080e140:
          if (bVar20) goto LAB_18080e161;
          uVar14 = uVar14 + 1;
          lVar13 = lVar13 + 8;
        }
      }
    }
  }
  pSVar8 = (__this->fields).maintaskinfoList;
  if (pSVar8 == (System_Collections_Generic_List_TaskPanel_sidetaskinfo__o *)0x0)
  goto LAB_18080e2d3;
  if ((pSVar8->fields)._size < 1) {
    pSVar8 = (__this->fields).sidetaskinfoList;
    if (pSVar8 == (System_Collections_Generic_List_TaskPanel_sidetaskinfo__o *)0x0)
    goto LAB_18080e2d3;
    if ((pSVar8->fields)._size < 1) {
      pUVar6 = (__this->fields).tasktitle;
      if (pUVar6 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar6->klass->vtable)._75_set_text.methodPtr)
                  (pUVar6,STR__270fd88,(pUVar6->klass->vtable)._75_set_text.method);
        pUVar6 = (__this->fields).taskcontent;
        if (pUVar6 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar6->klass->vtable)._75_set_text.methodPtr)
                    (pUVar6,STR__270fd88,(pUVar6->klass->vtable)._75_set_text.method);
          pUVar7 = (__this->fields).taskPosBtn;
          if ((pUVar7 != (UnityEngine_UI_Button_o *)0x0) &&
             (lVar13 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                 (pUVar7,0), lVar13 != 0)) {
            UnityEngine_GameObject__SetActive(lVar13,0,0);
            return;
          }
        }
      }
      goto LAB_18080e2d3;
    }
    pTVar9 = ((pSVar8->fields)._items)->m_Items[0];
    if ((pTVar9 == (TaskPanel_sidetaskinfo_o *)0x0) ||
       (pUVar4 = (pTVar9->fields).to, pUVar4 == (UnityEngine_UI_Toggle_o *)0x0)) goto LAB_18080e2d3;
    UnityEngine_UI_Toggle__Set(pUVar4,1,1,0);
    pSVar8 = (__this->fields).sidetaskinfoList;
  }
  else {
    pTVar9 = ((pSVar8->fields)._items)->m_Items[0];
    if ((pTVar9 == (TaskPanel_sidetaskinfo_o *)0x0) ||
       (pUVar4 = (pTVar9->fields).to, pUVar4 == (UnityEngine_UI_Toggle_o *)0x0)) goto LAB_18080e2d3;
    UnityEngine_UI_Toggle__Set(pUVar4,1,1,0);
    pSVar8 = (__this->fields).maintaskinfoList;
  }
  if (pSVar8 != (System_Collections_Generic_List_TaskPanel_sidetaskinfo__o *)0x0) {
    if ((pSVar8->fields)._size == 0) {
LAB_18080e2cb:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pTVar9 = ((pSVar8->fields)._items)->m_Items[0];
LAB_18080e027:
    if (((pTVar9 != (TaskPanel_sidetaskinfo_o *)0x0) &&
        (pUVar4 = (pTVar9->fields).to, pUVar4 != (UnityEngine_UI_Toggle_o *)0x0)) &&
       (pUVar5 = (pUVar4->fields).onValueChanged,
       pUVar5 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) {
      UnityEngine_Events_UnityEvent<bool>__Invoke
                (pUVar5,1,Method_UnityEngine_Events_UnityEvent<bool>_Invoke__);
      return;
    }
  }
LAB_18080e2d3:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TaskPanel$$.ctor @ 18080e2f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TaskPanel___ctor(TaskPanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_TaskPanel_sidetaskinfo__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4856 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a4e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a4e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4856 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_TaskPanel_sidetaskinfo__o *)
           FUN_18011e230(System_Collections_Generic_List<TaskPanel_sidetaskinfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<TaskPanel_sidetaskinfo>__ctor__);
  (__this->fields).sidetaskinfoList = pSVar1;
  pSVar1 = (System_Collections_Generic_List_TaskPanel_sidetaskinfo__o *)
           FUN_18011e230(System_Collections_Generic_List<TaskPanel_sidetaskinfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<TaskPanel_sidetaskinfo>__ctor__);
  (__this->fields).maintaskinfoList = pSVar1;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== TaskPanel$$<OnInit>b__22_1 @ 18080e3c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TaskPanel__<OnInit>b__22_1(TaskPanel_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  TaskPanel_sidetaskinfo_o *pTVar2;
  briefQuestConfig_o *pbVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_MessageManager_o *pFVar5;
  FrameWork_PlayerManager_o *pFVar6;
  FrameWork_UIManager_o *pFVar7;
  UnityEngine_GameObject_o *pUVar8;
  undefined8 *puVar9;
  UnityEngine_UI_Text_o *pUVar10;
  UnityEngine_UI_Button_o *pUVar11;
  UnityEngine_Transform_o *pUVar12;
  UnityEngine_UI_Toggle_o *pUVar13;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar14;
  int iVar15;
  System_Object_array *pSVar16;
  Il2CppObject *pIVar17;
  longlong lVar18;
  undefined8 uVar19;
  TransitionPanel_o *pTVar20;
  longlong *plVar21;
  LanguageTools_o *pLVar22;
  System_String_o *pSVar23;
  longlong lVar24;
  code *pcVar25;
  System_Collections_Generic_List_TaskPanel_sidetaskinfo__o *pSVar26;
  int iVar27;
  int32_t local_res8 [2];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  iVar27 = 0;
  if (DAT_1826c4854 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a4d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a4dc + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4854 = '\x01';
  }
  pTVar2 = (__this->fields).curSelectSideTask;
  if (pTVar2 == (TaskPanel_sidetaskinfo_o *)0x0) {
    return;
  }
  pbVar3 = (pTVar2->fields).taskconfig;
  if (pbVar3 == (briefQuestConfig_o *)0x0) goto LAB_18080f470;
  if (0 < (pbVar3->fields).getMoney) {
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_18080f470;
    pFVar5 = (pFVar4->fields).m_MessageManager;
    pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res8[0] = 0;
    pIVar17 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res8);
    if (pSVar16 == (System_Object_array *)0x0) goto LAB_18080f470;
    if ((pIVar17 != (Il2CppObject *)0x0) &&
       (lVar18 = FUN_18011e180(pIVar17,(((pSVar16->obj).klass)->_1).element_class), lVar18 == 0)) {
      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    if ((int)pSVar16->max_length == 0) {
      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    pSVar16->m_Items[0] = pIVar17;
    pTVar2 = (__this->fields).curSelectSideTask;
    if ((pTVar2 == (TaskPanel_sidetaskinfo_o *)0x0) ||
       (pbVar3 = (pTVar2->fields).taskconfig, pbVar3 == (briefQuestConfig_o *)0x0))
    goto LAB_18080f470;
    iVar1 = (pbVar3->fields).getMoney;
    uVar19 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    pIVar17 = (Il2CppObject *)System_Number__FormatInt32(iVar1,0,uVar19);
    if ((pIVar17 != (Il2CppObject *)0x0) &&
       (lVar18 = FUN_18011e180(pIVar17,(((pSVar16->obj).klass)->_1).element_class), lVar18 == 0)) {
      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    if ((uint)pSVar16->max_length < 2) {
      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    pSVar16->m_Items[1] = pIVar17;
    if (pFVar5 == (FrameWork_MessageManager_o *)0x0) goto LAB_18080f470;
    FrameWork_MessageManager__DelayDispatchMessage(pFVar5,0xbb9,pSVar16,(MethodInfo *)0x0);
  }
  pTVar2 = (__this->fields).curSelectSideTask;
  if ((pTVar2 == (TaskPanel_sidetaskinfo_o *)0x0) ||
     (pbVar3 = (pTVar2->fields).taskconfig, pbVar3 == (briefQuestConfig_o *)0x0))
  goto LAB_18080f470;
  if (0 < (pbVar3->fields).friendship) {
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_18080f470;
    pFVar5 = (pFVar4->fields).m_MessageManager;
    pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
    local_res8[0] = 9;
    pIVar17 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res8);
    if (pSVar16 == (System_Object_array *)0x0) goto LAB_18080f470;
    if ((pIVar17 != (Il2CppObject *)0x0) &&
       (lVar18 = FUN_18011e180(pIVar17,(((pSVar16->obj).klass)->_1).element_class), lVar18 == 0)) {
      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    if ((int)pSVar16->max_length == 0) {
      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    pSVar16->m_Items[0] = pIVar17;
    pTVar2 = (__this->fields).curSelectSideTask;
    if ((pTVar2 == (TaskPanel_sidetaskinfo_o *)0x0) ||
       (pbVar3 = (pTVar2->fields).taskconfig, pbVar3 == (briefQuestConfig_o *)0x0))
    goto LAB_18080f470;
    iVar1 = (pbVar3->fields).friendship;
    uVar19 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    pIVar17 = (Il2CppObject *)System_Number__FormatInt32(iVar1,0,uVar19);
    if ((pIVar17 != (Il2CppObject *)0x0) &&
       (lVar18 = FUN_18011e180(pIVar17,(((pSVar16->obj).klass)->_1).element_class), lVar18 == 0)) {
      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    if ((uint)pSVar16->max_length < 2) {
      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    pSVar16->m_Items[1] = pIVar17;
    pTVar2 = (__this->fields).curSelectSideTask;
    if ((pTVar2 == (TaskPanel_sidetaskinfo_o *)0x0) ||
       (pbVar3 = (pTVar2->fields).taskconfig, pbVar3 == (briefQuestConfig_o *)0x0))
    goto LAB_18080f470;
    local_res8[0] = (pbVar3->fields).peopleID;
    pIVar17 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
    if ((pIVar17 != (Il2CppObject *)0x0) &&
       (lVar18 = FUN_18011e180(pIVar17,(((pSVar16->obj).klass)->_1).element_class), lVar18 == 0)) {
      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    if ((uint)pSVar16->max_length < 3) {
      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    pSVar16->m_Items[2] = pIVar17;
    if (pFVar5 == (FrameWork_MessageManager_o *)0x0) goto LAB_18080f470;
    FrameWork_MessageManager__DelayDispatchMessage(pFVar5,0xbb9,pSVar16,(MethodInfo *)0x0);
  }
  pTVar2 = (__this->fields).curSelectSideTask;
  if ((pTVar2 == (TaskPanel_sidetaskinfo_o *)0x0) ||
     (pbVar3 = (pTVar2->fields).taskconfig, pbVar3 == (briefQuestConfig_o *)0x0))
  goto LAB_18080f470;
  iVar1 = (pbVar3->fields).physiqueExp;
  if (0 < iVar1) {
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar6 = (pFVar4->fields).m_PlayerManager, pFVar6 == (FrameWork_PlayerManager_o *)0x0))
    goto LAB_18080f470;
    FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar6,4,iVar1,(MethodInfo *)0x0);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar7 = (pFVar4->fields).m_UIManager, pFVar7 == (FrameWork_UIManager_o *)0x0))
    goto LAB_18080f470;
    pTVar20 = FrameWork_UIManager__GetPanel<TransitionPanel>
                        (pFVar7,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
    plVar21 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar22 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar16 == (System_Object_array *)0x0) goto LAB_18080f470;
    if ((STR______26db718 != (Il2CppObject *)0x0) &&
       (lVar18 = FUN_18011e180(STR______26db718,(((pSVar16->obj).klass)->_1).element_class),
       lVar18 == 0)) {
      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    if ((int)pSVar16->max_length == 0) {
      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    pSVar16->m_Items[0] = STR______26db718;
    if (pLVar22 == (LanguageTools_o *)0x0) goto LAB_18080f470;
    pSVar23 = LanguageTools__GetLanguage(pLVar22,pSVar16,(MethodInfo *)0x0);
    pTVar2 = (__this->fields).curSelectSideTask;
    if ((pTVar2 == (TaskPanel_sidetaskinfo_o *)0x0) ||
       (pbVar3 = (pTVar2->fields).taskconfig, pbVar3 == (briefQuestConfig_o *)0x0))
    goto LAB_18080f470;
    local_res8[0] = (pbVar3->fields).physiqueExp;
    uVar19 = FUN_18011de60(int_TypeInfo,local_res8);
    lVar18 = System_String__Concat(pSVar23,STR___2710a28,uVar19);
    if (plVar21 == (longlong *)0x0) goto LAB_18080f470;
    if ((lVar18 != 0) &&
       (lVar24 = FUN_18011e180(lVar18,*(undefined8 *)(*plVar21 + 0x40)), lVar24 == 0)) {
      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    if ((int)plVar21[3] == 0) {
      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    plVar21[4] = lVar18;
    local_res8[0] = 1;
    lVar18 = FUN_18011de60(int_TypeInfo,local_res8);
    if ((lVar18 != 0) &&
       (lVar24 = FUN_18011e180(lVar18,*(undefined8 *)(*plVar21 + 0x40)), lVar24 == 0)) {
      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    if (*(uint *)(plVar21 + 3) < 2) {
      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    plVar21[5] = lVar18;
    if (pTVar20 == (TransitionPanel_o *)0x0) goto LAB_18080f470;
    (*(pTVar20->klass->vtable)._10_ShowPanel.methodPtr)
              (pTVar20,plVar21,(pTVar20->klass->vtable)._10_ShowPanel.method);
  }
  pTVar2 = (__this->fields).curSelectSideTask;
  if ((pTVar2 == (TaskPanel_sidetaskinfo_o *)0x0) ||
     (pbVar3 = (pTVar2->fields).taskconfig, pbVar3 == (briefQuestConfig_o *)0x0))
  goto LAB_18080f470;
  iVar1 = (pbVar3->fields).intelligenceExp;
  if (0 < iVar1) {
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar6 = (pFVar4->fields).m_PlayerManager, pFVar6 == (FrameWork_PlayerManager_o *)0x0))
    goto LAB_18080f470;
    FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar6,3,iVar1,(MethodInfo *)0x0);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar7 = (pFVar4->fields).m_UIManager, pFVar7 == (FrameWork_UIManager_o *)0x0))
    goto LAB_18080f470;
    pTVar20 = FrameWork_UIManager__GetPanel<TransitionPanel>
                        (pFVar7,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
    plVar21 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar22 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar16 == (System_Object_array *)0x0) goto LAB_18080f470;
    if ((STR______26dbb80 != (Il2CppObject *)0x0) &&
       (lVar18 = FUN_18011e180(STR______26dbb80,(((pSVar16->obj).klass)->_1).element_class),
       lVar18 == 0)) {
      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    if ((int)pSVar16->max_length == 0) {
      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    pSVar16->m_Items[0] = STR______26dbb80;
    if (pLVar22 == (LanguageTools_o *)0x0) goto LAB_18080f470;
    pSVar23 = LanguageTools__GetLanguage(pLVar22,pSVar16,(MethodInfo *)0x0);
    pTVar2 = (__this->fields).curSelectSideTask;
    if ((pTVar2 == (TaskPanel_sidetaskinfo_o *)0x0) ||
       (pbVar3 = (pTVar2->fields).taskconfig, pbVar3 == (briefQuestConfig_o *)0x0))
    goto LAB_18080f470;
    local_res8[0] = (pbVar3->fields).intelligenceExp;
    uVar19 = FUN_18011de60(int_TypeInfo,local_res8);
    lVar18 = System_String__Concat(pSVar23,STR___2710a28,uVar19);
    if (plVar21 == (longlong *)0x0) goto LAB_18080f470;
    if ((lVar18 != 0) &&
       (lVar24 = FUN_18011e180(lVar18,*(undefined8 *)(*plVar21 + 0x40)), lVar24 == 0)) {
      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    if ((int)plVar21[3] == 0) {
      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    plVar21[4] = lVar18;
    local_res8[0] = 1;
    lVar18 = FUN_18011de60(int_TypeInfo,local_res8);
    if ((lVar18 != 0) &&
       (lVar24 = FUN_18011e180(lVar18,*(undefined8 *)(*plVar21 + 0x40)), lVar24 == 0)) {
      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    if (*(uint *)(plVar21 + 3) < 2) {
      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    plVar21[5] = lVar18;
    if (pTVar20 == (TransitionPanel_o *)0x0) goto LAB_18080f470;
    (*(pTVar20->klass->vtable)._10_ShowPanel.methodPtr)
              (pTVar20,plVar21,(pTVar20->klass->vtable)._10_ShowPanel.method);
  }
  pTVar2 = (__this->fields).curSelectSideTask;
  if ((pTVar2 == (TaskPanel_sidetaskinfo_o *)0x0) ||
     (pbVar3 = (pTVar2->fields).taskconfig, pbVar3 == (briefQuestConfig_o *)0x0))
  goto LAB_18080f470;
  iVar1 = (pbVar3->fields).agilityExp;
  if (0 < iVar1) {
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar6 = (pFVar4->fields).m_PlayerManager, pFVar6 == (FrameWork_PlayerManager_o *)0x0))
    goto LAB_18080f470;
    FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar6,6,iVar1,(MethodInfo *)0x0);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar7 = (pFVar4->fields).m_UIManager, pFVar7 == (FrameWork_UIManager_o *)0x0))
    goto LAB_18080f470;
    pTVar20 = FrameWork_UIManager__GetPanel<TransitionPanel>
                        (pFVar7,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
    plVar21 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar22 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar16 == (System_Object_array *)0x0) goto LAB_18080f470;
    if ((STR______26dbc38 != (Il2CppObject *)0x0) &&
       (lVar18 = FUN_18011e180(STR______26dbc38,(((pSVar16->obj).klass)->_1).element_class),
       lVar18 == 0)) {
      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    if ((int)pSVar16->max_length == 0) {
      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    pSVar16->m_Items[0] = STR______26dbc38;
    if (pLVar22 == (LanguageTools_o *)0x0) goto LAB_18080f470;
    pSVar23 = LanguageTools__GetLanguage(pLVar22,pSVar16,(MethodInfo *)0x0);
    pTVar2 = (__this->fields).curSelectSideTask;
    if ((pTVar2 == (TaskPanel_sidetaskinfo_o *)0x0) ||
       (pbVar3 = (pTVar2->fields).taskconfig, pbVar3 == (briefQuestConfig_o *)0x0))
    goto LAB_18080f470;
    local_res8[0] = (pbVar3->fields).agilityExp;
    uVar19 = FUN_18011de60(int_TypeInfo,local_res8);
    lVar18 = System_String__Concat(pSVar23,STR___2710a28,uVar19);
    if (plVar21 == (longlong *)0x0) goto LAB_18080f470;
    if ((lVar18 != 0) &&
       (lVar24 = FUN_18011e180(lVar18,*(undefined8 *)(*plVar21 + 0x40)), lVar24 == 0)) {
      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    if ((int)plVar21[3] == 0) {
      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    plVar21[4] = lVar18;
    local_res8[0] = 1;
    lVar18 = FUN_18011de60(int_TypeInfo,local_res8);
    if ((lVar18 != 0) &&
       (lVar24 = FUN_18011e180(lVar18,*(undefined8 *)(*plVar21 + 0x40)), lVar24 == 0)) {
      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    if (*(uint *)(plVar21 + 3) < 2) {
      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    plVar21[5] = lVar18;
    if (pTVar20 == (TransitionPanel_o *)0x0) goto LAB_18080f470;
    (*(pTVar20->klass->vtable)._10_ShowPanel.methodPtr)
              (pTVar20,plVar21,(pTVar20->klass->vtable)._10_ShowPanel.method);
  }
  pTVar2 = (__this->fields).curSelectSideTask;
  if ((pTVar2 == (TaskPanel_sidetaskinfo_o *)0x0) ||
     (pbVar3 = (pTVar2->fields).taskconfig, pbVar3 == (briefQuestConfig_o *)0x0))
  goto LAB_18080f470;
  iVar1 = (pbVar3->fields).mentalityExp;
  if (0 < iVar1) {
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar6 = (pFVar4->fields).m_PlayerManager, pFVar6 == (FrameWork_PlayerManager_o *)0x0))
    goto LAB_18080f470;
    FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar6,5,iVar1,(MethodInfo *)0x0);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar7 = (pFVar4->fields).m_UIManager, pFVar7 == (FrameWork_UIManager_o *)0x0))
    goto LAB_18080f470;
    pTVar20 = FrameWork_UIManager__GetPanel<TransitionPanel>
                        (pFVar7,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
    plVar21 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar22 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar16 == (System_Object_array *)0x0) goto LAB_18080f470;
    if ((STR______26dc5b0 != (Il2CppObject *)0x0) &&
       (lVar18 = FUN_18011e180(STR______26dc5b0,(((pSVar16->obj).klass)->_1).element_class),
       lVar18 == 0)) {
      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    if ((int)pSVar16->max_length == 0) {
      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    pSVar16->m_Items[0] = STR______26dc5b0;
    if (pLVar22 == (LanguageTools_o *)0x0) goto LAB_18080f470;
    pSVar23 = LanguageTools__GetLanguage(pLVar22,pSVar16,(MethodInfo *)0x0);
    pTVar2 = (__this->fields).curSelectSideTask;
    if ((pTVar2 == (TaskPanel_sidetaskinfo_o *)0x0) ||
       (pbVar3 = (pTVar2->fields).taskconfig, pbVar3 == (briefQuestConfig_o *)0x0))
    goto LAB_18080f470;
    local_res8[0] = (pbVar3->fields).mentalityExp;
    uVar19 = FUN_18011de60(int_TypeInfo,local_res8);
    lVar18 = System_String__Concat(pSVar23,STR___2710a28,uVar19);
    if (plVar21 == (longlong *)0x0) goto LAB_18080f470;
    if ((lVar18 != 0) &&
       (lVar24 = FUN_18011e180(lVar18,*(undefined8 *)(*plVar21 + 0x40)), lVar24 == 0)) {
      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    if ((int)plVar21[3] == 0) {
      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    plVar21[4] = lVar18;
    local_res8[0] = 1;
    lVar18 = FUN_18011de60(int_TypeInfo,local_res8);
    if ((lVar18 != 0) &&
       (lVar24 = FUN_18011e180(lVar18,*(undefined8 *)(*plVar21 + 0x40)), lVar24 == 0)) {
      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    if (*(uint *)(plVar21 + 3) < 2) {
      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    plVar21[5] = lVar18;
    if (pTVar20 == (TransitionPanel_o *)0x0) goto LAB_18080f470;
    (*(pTVar20->klass->vtable)._10_ShowPanel.methodPtr)
              (pTVar20,plVar21,(pTVar20->klass->vtable)._10_ShowPanel.method);
  }
  pTVar2 = (__this->fields).curSelectSideTask;
  if ((pTVar2 == (TaskPanel_sidetaskinfo_o *)0x0) ||
     (pbVar3 = (pTVar2->fields).taskconfig, pbVar3 == (briefQuestConfig_o *)0x0))
  goto LAB_18080f470;
  if (0 < (pbVar3->fields).moralityExp) {
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_18080f470;
    pFVar5 = (pFVar4->fields).m_MessageManager;
    pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res8[0] = 8;
    pIVar17 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res8);
    if (pSVar16 == (System_Object_array *)0x0) goto LAB_18080f470;
    if ((pIVar17 != (Il2CppObject *)0x0) &&
       (lVar18 = FUN_18011e180(pIVar17,(((pSVar16->obj).klass)->_1).element_class), lVar18 == 0)) {
      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    if ((int)pSVar16->max_length == 0) {
      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    pSVar16->m_Items[0] = pIVar17;
    pTVar2 = (__this->fields).curSelectSideTask;
    if ((pTVar2 == (TaskPanel_sidetaskinfo_o *)0x0) ||
       (pbVar3 = (pTVar2->fields).taskconfig, pbVar3 == (briefQuestConfig_o *)0x0))
    goto LAB_18080f470;
    iVar1 = (pbVar3->fields).moralityExp;
    uVar19 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    pIVar17 = (Il2CppObject *)System_Number__FormatInt32(iVar1,0,uVar19);
    if ((pIVar17 != (Il2CppObject *)0x0) &&
       (lVar18 = FUN_18011e180(pIVar17,(((pSVar16->obj).klass)->_1).element_class), lVar18 == 0)) {
      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    if ((uint)pSVar16->max_length < 2) {
      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    pSVar16->m_Items[1] = pIVar17;
    if (pFVar5 == (FrameWork_MessageManager_o *)0x0) goto LAB_18080f470;
    FrameWork_MessageManager__DelayDispatchMessage(pFVar5,0xbb9,pSVar16,(MethodInfo *)0x0);
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
    pFVar5 = (pFVar4->fields).m_MessageManager;
    pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pTVar2 = (__this->fields).curSelectSideTask;
    if (((pTVar2 != (TaskPanel_sidetaskinfo_o *)0x0) &&
        (pbVar3 = (pTVar2->fields).taskconfig, pbVar3 != (briefQuestConfig_o *)0x0)) &&
       (pSVar23 = (pbVar3->fields).id, pSVar16 != (System_Object_array *)0x0)) {
      if ((pSVar23 != (System_String_o *)0x0) &&
         (lVar18 = FUN_18011e180(pSVar23,(((pSVar16->obj).klass)->_1).element_class), lVar18 == 0))
      {
        uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar19,0);
      }
      if ((int)pSVar16->max_length == 0) {
        uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar19,0);
      }
      pSVar16->m_Items[0] = (Il2CppObject *)pSVar23;
      if (pFVar5 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(pFVar5,0xfa5,pSVar16,(MethodInfo *)0x0);
        pTVar2 = (__this->fields).curSelectSideTask;
        if (pTVar2 != (TaskPanel_sidetaskinfo_o *)0x0) {
          pUVar8 = (pTVar2->fields).go;
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          UnityEngine_Object__Destroy(pUVar8,0);
          lVar18 = Method_System_Collections_Generic_List<TaskPanel_sidetaskinfo>_Remove__;
          pSVar26 = (__this->fields).sidetaskinfoList;
          if (pSVar26 != (System_Collections_Generic_List_TaskPanel_sidetaskinfo__o *)0x0) {
            puVar9 = *(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)
                          (Method_System_Collections_Generic_List<TaskPanel_sidetaskinfo>_Remove__ +
                          0x18) + 0xc0) + 0x110);
            iVar15 = (*(code *)*puVar9)(pSVar26,(__this->fields).curSelectSideTask,puVar9);
            if (-1 < iVar15) {
              puVar9 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar18 + 0x18) + 0xc0) + 0x120);
              (*(code *)*puVar9)(pSVar26,iVar15,puVar9);
            }
            pSVar26 = (__this->fields).maintaskinfoList;
            if (pSVar26 != (System_Collections_Generic_List_TaskPanel_sidetaskinfo__o *)0x0) {
              if ((pSVar26->fields)._size < 1) {
                pSVar26 = (__this->fields).sidetaskinfoList;
                if (pSVar26 == (System_Collections_Generic_List_TaskPanel_sidetaskinfo__o *)0x0)
                goto LAB_18080f470;
                if ((pSVar26->fields)._size < 1) {
                  pUVar10 = (__this->fields).tasktitle;
                  if (pUVar10 != (UnityEngine_UI_Text_o *)0x0) {
                    (*(pUVar10->klass->vtable)._75_set_text.methodPtr)
                              (pUVar10,STR__270fd88,(pUVar10->klass->vtable)._75_set_text.method);
                    pUVar10 = (__this->fields).taskcontent;
                    if (pUVar10 != (UnityEngine_UI_Text_o *)0x0) {
                      (*(pUVar10->klass->vtable)._75_set_text.methodPtr)
                                (pUVar10,STR__270fd88,(pUVar10->klass->vtable)._75_set_text.method);
                      pUVar11 = (__this->fields).taskPosBtn;
                      if ((pUVar11 != (UnityEngine_UI_Button_o *)0x0) &&
                         (lVar18 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                             (pUVar11,0), lVar18 != 0)) {
                        UnityEngine_GameObject__SetActive(lVar18,0,0);
                        pUVar8 = (__this->fields).taskTitleObj;
                        if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                          UnityEngine_GameObject__SetActive(pUVar8,0,0);
                          while (pUVar12 = (__this->fields).taskRewardParent,
                                pUVar12 != (UnityEngine_Transform_o *)0x0) {
                            if (DAT_1826ca918 == (code *)0x0) {
                              pcVar25 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_childCount()");
                              if (pcVar25 == (code *)0x0) {
                                uVar19 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar19,0);
                              }
                              DAT_1826ca918 = pcVar25;
                            }
                            iVar15 = (*DAT_1826ca918)(pUVar12);
                            if (iVar15 <= iVar27) {
                              return;
                            }
                            pUVar12 = (__this->fields).taskRewardParent;
                            if (pUVar12 == (UnityEngine_Transform_o *)0x0) break;
                            if (DAT_1826cac48 == (code *)0x0) {
                              pcVar25 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                              if (pcVar25 == (code *)0x0) {
                                uVar19 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar19,0);
                              }
                              DAT_1826cac48 = pcVar25;
                            }
                            lVar18 = (*DAT_1826cac48)(pUVar12);
                            if (lVar18 == 0) break;
                            if (DAT_1826cda70 == (code *)0x0) {
                              pcVar25 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                              if (pcVar25 == (code *)0x0) {
                                uVar19 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar19,0);
                              }
                              DAT_1826cda70 = pcVar25;
                            }
                            lVar18 = (*DAT_1826cda70)(lVar18);
                            if (lVar18 == 0) break;
                            if (DAT_1826ccce0 == (code *)0x0) {
                              pcVar25 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                              if (pcVar25 == (code *)0x0) {
                                uVar19 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar19,0);
                              }
                              DAT_1826ccce0 = pcVar25;
                            }
                            (*DAT_1826ccce0)(lVar18);
                            iVar27 = iVar27 + 1;
                          }
                        }
                      }
                    }
                  }
                  goto LAB_18080f470;
                }
                pTVar2 = ((pSVar26->fields)._items)->m_Items[0];
                if ((pTVar2 == (TaskPanel_sidetaskinfo_o *)0x0) ||
                   (pUVar13 = (pTVar2->fields).to, pUVar13 == (UnityEngine_UI_Toggle_o *)0x0))
                goto LAB_18080f470;
                UnityEngine_UI_Toggle__Set(pUVar13,1,1,0);
                pSVar26 = (__this->fields).sidetaskinfoList;
              }
              else {
                pTVar2 = ((pSVar26->fields)._items)->m_Items[0];
                if ((pTVar2 == (TaskPanel_sidetaskinfo_o *)0x0) ||
                   (pUVar13 = (pTVar2->fields).to, pUVar13 == (UnityEngine_UI_Toggle_o *)0x0))
                goto LAB_18080f470;
                UnityEngine_UI_Toggle__Set(pUVar13,1,1,0);
                pSVar26 = (__this->fields).maintaskinfoList;
              }
              if (pSVar26 != (System_Collections_Generic_List_TaskPanel_sidetaskinfo__o *)0x0) {
                if ((pSVar26->fields)._size == 0) {
                    /* WARNING: Subroutine does not return */
                  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                }
                pTVar2 = ((pSVar26->fields)._items)->m_Items[0];
                if (((pTVar2 != (TaskPanel_sidetaskinfo_o *)0x0) &&
                    (pUVar13 = (pTVar2->fields).to, pUVar13 != (UnityEngine_UI_Toggle_o *)0x0)) &&
                   (pUVar14 = (pUVar13->fields).onValueChanged,
                   pUVar14 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) {
                  UnityEngine_Events_UnityEvent<bool>__Invoke
                            (pUVar14,1,Method_UnityEngine_Events_UnityEvent<bool>_Invoke__);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_18080f470:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TaskPanel.<>c$$.cctor @ 18080f760

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TaskPanel_<>c___cctor(MethodInfo *method)

{
  TaskPanel___c_o *pTVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4874 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53450 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53454 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4874 = '\x01';
  }
  pTVar1 = (TaskPanel___c_o *)FUN_18011e230(TaskPanel_<>c_TypeInfo);
  TaskPanel_<>c_TypeInfo->static_fields->__9 = pTVar1;
  return;
}


// ==== TaskPanel.<>c$$<SetToggleValue>b__21_0 @ 18080f7e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TaskPanel_<>c__<SetToggleValue>b__21_0(TaskPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826c4817 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51070 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51074 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4817 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,0x51,false,objs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TaskPanel.<>c$$<OnInit>b__22_0 @ 18080f8a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TaskPanel_<>c__<OnInit>b__22_0(TaskPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c483f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50d70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50d74 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c483f = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,0x5a,(MethodInfo *)0x0);
  return;
}


// ==== TaskPanel.<>c__DisplayClass20_0$$<OnWillShowPanel>b__0 @ 18080f940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TaskPanel_<>c__DisplayClass20_0__<OnWillShowPanel>b__0
               (TaskPanel___c__DisplayClass20_0_o *__this,bool b,MethodInfo *method)

{
  TaskPanel_sidetaskinfo_o *pTVar1;
  UnityEngine_UI_Toggle_o *pUVar2;
  TaskPanel_o *pTVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_AudioManager_o *__this_00;
  longlong lVar5;
  
  if (DAT_1826c4860 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51f18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51f1c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4860 = '\x01';
  }
  if (b) {
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar4->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0))
    {
      FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
      pTVar1 = (__this->fields).stask;
      if ((pTVar1 != (TaskPanel_sidetaskinfo_o *)0x0) &&
         (pUVar2 = (pTVar1->fields).to, pUVar2 != (UnityEngine_UI_Toggle_o *)0x0)) {
        lVar5 = UnityEngine_Component__GetComponent<Renderer>
                          (pUVar2,Method_UnityEngine_Component_GetComponent<Image>__);
        pTVar3 = (__this->fields).__4__this;
        if ((pTVar3 != (TaskPanel_o *)0x0) && (lVar5 != 0)) {
          UnityEngine_UI_Image__set_sprite(lVar5,(pTVar3->fields).selectSprite);
          pTVar3 = (__this->fields).__4__this;
          if (pTVar3 != (TaskPanel_o *)0x0) {
            TaskPanel__SetToggleValue(pTVar3,(__this->fields).stask,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
  else {
    pTVar1 = (__this->fields).stask;
    if ((pTVar1 != (TaskPanel_sidetaskinfo_o *)0x0) &&
       (pUVar2 = (pTVar1->fields).to, pUVar2 != (UnityEngine_UI_Toggle_o *)0x0)) {
      lVar5 = UnityEngine_Component__GetComponent<Renderer>
                        (pUVar2,Method_UnityEngine_Component_GetComponent<Image>__);
      pTVar3 = (__this->fields).__4__this;
      if ((pTVar3 != (TaskPanel_o *)0x0) && (lVar5 != 0)) {
        UnityEngine_UI_Image__set_sprite(lVar5,(pTVar3->fields).normalSprite,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TaskPanel.<>c__DisplayClass20_1$$<OnWillShowPanel>b__1 @ 18080faa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TaskPanel_<>c__DisplayClass20_1__<OnWillShowPanel>b__1
               (TaskPanel___c__DisplayClass20_1_o *__this,bool b,MethodInfo *method)

{
  TaskPanel_sidetaskinfo_o *pTVar1;
  UnityEngine_UI_Toggle_o *pUVar2;
  TaskPanel_o *pTVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_AudioManager_o *__this_00;
  longlong lVar5;
  
  if (DAT_1826c4816 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51f28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51f2c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4816 = '\x01';
  }
  if (b) {
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar4->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0))
    {
      FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
      pTVar1 = (__this->fields).stask;
      if ((pTVar1 != (TaskPanel_sidetaskinfo_o *)0x0) &&
         (pUVar2 = (pTVar1->fields).to, pUVar2 != (UnityEngine_UI_Toggle_o *)0x0)) {
        lVar5 = UnityEngine_Component__GetComponent<Renderer>
                          (pUVar2,Method_UnityEngine_Component_GetComponent<Image>__);
        pTVar3 = (__this->fields).__4__this;
        if ((pTVar3 != (TaskPanel_o *)0x0) && (lVar5 != 0)) {
          UnityEngine_UI_Image__set_sprite(lVar5,(pTVar3->fields).selectSprite);
          pTVar3 = (__this->fields).__4__this;
          if (pTVar3 != (TaskPanel_o *)0x0) {
            TaskPanel__SetToggleValue(pTVar3,(__this->fields).stask,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
  else {
    pTVar1 = (__this->fields).stask;
    if ((pTVar1 != (TaskPanel_sidetaskinfo_o *)0x0) &&
       (pUVar2 = (pTVar1->fields).to, pUVar2 != (UnityEngine_UI_Toggle_o *)0x0)) {
      lVar5 = UnityEngine_Component__GetComponent<Renderer>
                        (pUVar2,Method_UnityEngine_Component_GetComponent<Image>__);
      pTVar3 = (__this->fields).__4__this;
      if ((pTVar3 != (TaskPanel_o *)0x0) && (lVar5 != 0)) {
        UnityEngine_UI_Image__set_sprite(lVar5,(pTVar3->fields).normalSprite,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TaskPanel.<>c__DisplayClass20_2$$<OnWillShowPanel>b__2 @ 18080fc00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TaskPanel_<>c__DisplayClass20_2__<OnWillShowPanel>b__2
               (TaskPanel___c__DisplayClass20_2_o *__this,bool b,MethodInfo *method)

{
  TaskPanel_sidetaskinfo_o *pTVar1;
  UnityEngine_UI_Toggle_o *pUVar2;
  TaskPanel_o *pTVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_AudioManager_o *__this_00;
  longlong lVar5;
  
  if (DAT_1826c4808 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51f30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51f34 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4808 = '\x01';
  }
  if (b) {
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar4->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0))
    {
      FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
      pTVar1 = (__this->fields).stask;
      if ((pTVar1 != (TaskPanel_sidetaskinfo_o *)0x0) &&
         (pUVar2 = (pTVar1->fields).to, pUVar2 != (UnityEngine_UI_Toggle_o *)0x0)) {
        lVar5 = UnityEngine_Component__GetComponent<Renderer>
                          (pUVar2,Method_UnityEngine_Component_GetComponent<Image>__);
        pTVar3 = (__this->fields).__4__this;
        if ((pTVar3 != (TaskPanel_o *)0x0) && (lVar5 != 0)) {
          UnityEngine_UI_Image__set_sprite(lVar5,(pTVar3->fields).selectSprite);
          pTVar3 = (__this->fields).__4__this;
          if (pTVar3 != (TaskPanel_o *)0x0) {
            TaskPanel__SetToggleValue(pTVar3,(__this->fields).stask,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
  else {
    pTVar1 = (__this->fields).stask;
    if ((pTVar1 != (TaskPanel_sidetaskinfo_o *)0x0) &&
       (pUVar2 = (pTVar1->fields).to, pUVar2 != (UnityEngine_UI_Toggle_o *)0x0)) {
      lVar5 = UnityEngine_Component__GetComponent<Renderer>
                        (pUVar2,Method_UnityEngine_Component_GetComponent<Image>__);
      pTVar3 = (__this->fields).__4__this;
      if ((pTVar3 != (TaskPanel_o *)0x0) && (lVar5 != 0)) {
        UnityEngine_UI_Image__set_sprite(lVar5,(pTVar3->fields).normalSprite,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


