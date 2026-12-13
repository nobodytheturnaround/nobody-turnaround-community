// ==== DamaSpecialRandomPanel.<ShowPanel>d__7$$MoveNext -> FUN_180623bd0 @ 180623bd0

void FUN_180623bd0(int *param_1,ET_ETTask_AsyncOperationHandle_GameObject___o *param_2)

{
  byte bVar1;
  UnityEngine_UI_Button_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *pPVar5;
  PlayerDataModel_o *pPVar6;
  FrameWork_UIManager_o *pFVar7;
  ET_ETTask_AsyncOperationHandle_GameObject___o *pEVar8;
  FrameWork_CameraManager_o *pFVar9;
  UnityEngine_Camera_o *pUVar10;
  ResTools_o *pRVar11;
  FrameWork_SceneManager_o *pFVar12;
  UnityEngine_GameObject_o *pUVar13;
  System_Collections_Generic_List_NPCFriendShip__o *pSVar14;
  FrameWork_DataManager_o *pFVar15;
  NPCFriendShip_o *pNVar16;
  System_Collections_Generic_List_npcBriefConfig__o *pSVar17;
  System_Collections_Generic_List_int__o *pSVar18;
  System_Collections_Generic_Dictionary_int__LoveChatData__o *pSVar19;
  undefined8 *puVar20;
  UnityEngine_UI_Text_o *pUVar21;
  EmotionSystem_o *pEVar22;
  System_Collections_Generic_List_RandomPhoneFriend__o *pSVar23;
  FrameWork_MessageManager_o *__this;
  bool bVar24;
  float time;
  intptr_t *piVar25;
  char cVar26;
  int iVar27;
  undefined4 uVar28;
  int32_t iVar29;
  UnityEngine_Events_UnityAction_o *pUVar30;
  undefined8 uVar31;
  longlong lVar32;
  longlong lVar33;
  longlong *plVar34;
  longlong *plVar35;
  TimeAsyncUtil_o *pTVar36;
  ET_ETTask_AsyncOperationHandle_GameObject___o *pEVar37;
  System_Object_array *pars;
  System_String_o *pSVar38;
  code *pcVar39;
  UnityEngine_Transform_o *parent;
  LanguageTools_o *pLVar40;
  System_Object_array *pSVar41;
  npcBriefConfig_o *pnVar42;
  LoveChatData_o *__this_00;
  longlong lVar43;
  System_String_o *pSVar44;
  Il2CppObject *pIVar45;
  uint uVar46;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar47;
  DamaSpecialRandomPanel_o *pDVar48;
  int *piVar49;
  ET_ETTask_AsyncOperationHandle_GameObject___o *local_res10;
  DamaSpecialRandomPanel_o *local_res18;
  System_String_o *local_res20;
  int *local_98;
  float local_90;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_GameObject__o local_78;
  undefined8 local_68;
  
  local_res10 = param_2;
  if (DAT_1826c3d93 == '\0') {
    local_78.fields.m_InternalOp =
         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0;
    local_78.fields.m_Version = 0;
    local_78.fields._12_4_ = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x504f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x504f4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d93 = '\x01';
  }
  iVar27 = *param_1;
  pDVar48 = *(DamaSpecialRandomPanel_o **)(param_1 + 10);
  local_res18 = pDVar48;
  if (iVar27 == 0) {
    pEVar8 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0x18);
    if (pEVar8 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
      pEVar37 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((((ET_ETTask_bool__c *)pEVar8->klass)->_2).typeHierarchyDepth < bVar1) ||
         (bVar24 = true,
         (((ET_ETTask_bool__c *)pEVar8->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
         (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
        bVar24 = false;
      }
      pEVar37 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
      if (bVar24) {
        pEVar37 = pEVar8;
      }
      if (pEVar37 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar8);
      }
    }
    param_1[0x18] = 0;
    param_1[0x19] = 0;
    *param_1 = -1;
    if (pEVar37 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
LAB_180624264:
    FUN_1800028d0(pEVar37);
    if (pDVar48 == (DamaSpecialRandomPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar38 = DamaSpecialRandomPanel__GetSurname(pDVar48,(MethodInfo *)0x0);
    *(System_String_o **)(param_1 + 0x10) = pSVar38;
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar9 = (pFVar3->fields).m_CameraManager;
    if (pFVar9 == (FrameWork_CameraManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar10 = (pFVar9->fields).MainCamera;
    if (pUVar10 == (UnityEngine_Camera_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar39 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar39 == (code *)0x0) {
        uVar31 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar31,0);
      }
      DAT_1826cda70 = pcVar39;
    }
    uVar31 = (*DAT_1826cda70)(pUVar10);
    *(undefined8 *)(param_1 + 0x12) = uVar31;
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pRVar11 = (pFVar3->fields).m_ResTools;
    pFVar12 = (pFVar3->fields).m_SceneManager;
    if (pFVar12 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar13 = (pFVar12->fields).currentScene;
    if (pUVar13 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar39 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar39 == (code *)0x0) {
        uVar31 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar31,0);
      }
      DAT_1826cbf40 = pcVar39;
    }
    lVar32 = (*DAT_1826cbf40)(pUVar13);
    if (lVar32 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cabe8 == (code *)0x0) {
      pcVar39 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
      if (pcVar39 == (code *)0x0) {
        uVar31 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar31,0);
      }
      DAT_1826cabe8 = pcVar39;
    }
    parent = (UnityEngine_Transform_o *)(*DAT_1826cabe8)(lVar32);
    if (pRVar11 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_98 = (int *)0x43160000;
    local_90 = 150.0;
    pEVar37 = ResTools__InstantiatePrefabTest
                        (pRVar11,STR_Chat_with_elders_26f0db0,parent,
                         (UnityEngine_Vector3_o *)&local_98,(MethodInfo *)0x0);
    if (pEVar37 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar37;
    if ((pEVar37->fields).state == 0) {
      *param_1 = 1;
      *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0x18) = pEVar37;
      FUN_18123f280(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<GameObject>>,_DamaSpecialRandomPanel_<ShowPanel>d__7>__
                   );
      return;
    }
LAB_1806243e6:
    if (pEVar37 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult(&local_78,pEVar37);
    piVar49 = param_1 + 0x14;
    *piVar49 = (int)local_78.fields.m_InternalOp;
    param_1[0x15] = local_78.fields.m_InternalOp._4_4_;
    param_1[0x16] = local_78.fields.m_Version;
    param_1[0x17] = local_78.fields._12_4_;
    lVar32 = *(longlong *)(param_1 + 0x12);
    local_98 = piVar49;
    if (lVar32 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar39 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar39 == (code *)0x0) {
        uVar31 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar31,0);
      }
      DAT_1826ccce0 = pcVar39;
    }
    (*DAT_1826ccce0)(lVar32,0);
    if (param_1[0xe] == 1) {
      if (DAT_1826cef00 == (code *)0x0) {
        pcVar39 = (code *)FUN_180117fa0(
                                       "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                       );
        if (pcVar39 == (code *)0x0) {
          uVar31 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar31,0);
        }
        DAT_1826cef00 = pcVar39;
      }
      iVar27 = (*DAT_1826cef00)(0,100);
      if (9 < iVar27) {
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar4 = (pFVar3->fields).m_PlayerManager;
        if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar29 = FrameWork_PlayerManager__get_mentalityLevel(pFVar4,(MethodInfo *)0x0);
        if (2 < iVar29) {
          if (iVar27 < 0x19) {
            if (pDVar48 == (DamaSpecialRandomPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pUVar21 = (pDVar48->fields).showText;
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar40 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar41 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar41 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((STR_________________________________26f1e28 != (Il2CppObject *)0x0) &&
               (lVar32 = FUN_18011e180(STR_________________________________26f1e28,
                                       (((pSVar41->obj).klass)->_1).element_class), lVar32 == 0)) {
              uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar31,0);
            }
            if ((int)pSVar41->max_length == 0) {
              uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar31,0);
            }
            pSVar41->m_Items[0] = STR_________________________________26f1e28;
            if (pLVar40 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pSVar38 = LanguageTools__GetLanguage(pLVar40,pSVar41,(MethodInfo *)0x0);
            if (pUVar21 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            (*(pUVar21->klass->vtable)._75_set_text.methodPtr)(pUVar21,pSVar38);
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar4 = (pFVar3->fields).m_PlayerManager;
            if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pEVar22 = (pFVar4->fields).emotionSystem;
            if (pEVar22 == (EmotionSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            EmotionSystem__ChangeEmotion(pEVar22,DAT_1823665fc,(MethodInfo *)0x0);
            pUVar2 = (pDVar48->fields).closeBtn;
            if (pUVar2 == (UnityEngine_UI_Button_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pUVar47 = (pUVar2->fields).m_OnClick;
            if ((((DamaSpecialRandomPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((DamaSpecialRandomPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            if (DamaSpecialRandomPanel_<>c_TypeInfo->static_fields->__9__7_4 ==
                (UnityEngine_Events_UnityAction_o *)0x0) {
              if ((((DamaSpecialRandomPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((DamaSpecialRandomPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pIVar45 = (Il2CppObject *)DamaSpecialRandomPanel_<>c_TypeInfo->static_fields->__9;
              pUVar30 = (UnityEngine_Events_UnityAction_o *)
                        FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              piVar25 = Method_DamaSpecialRandomPanel_<>c_<ShowPanel>b__7_4__;
              (pUVar30->fields).super.super.method_ptr =
                   *Method_DamaSpecialRandomPanel_<>c_<ShowPanel>b__7_4__;
              (pUVar30->fields).super.super.method = (intptr_t)piVar25;
              (pUVar30->fields).super.super.m_target = pIVar45;
              DamaSpecialRandomPanel_<>c_TypeInfo->static_fields->__9__7_4 = pUVar30;
            }
            if (pUVar47 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            UnityEngine_Events_UnityEvent__AddListener(pUVar47);
          }
          else if (iVar27 < 0x28) {
            if (pDVar48 == (DamaSpecialRandomPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pUVar21 = (pDVar48->fields).showText;
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar40 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar41 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar41 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((STR______________________26f2580 != (Il2CppObject *)0x0) &&
               (lVar32 = FUN_18011e180(STR______________________26f2580,
                                       (((pSVar41->obj).klass)->_1).element_class), lVar32 == 0)) {
              uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar31,0);
            }
            if ((int)pSVar41->max_length == 0) {
              uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar31,0);
            }
            pSVar41->m_Items[0] = STR______________________26f2580;
            if (pLVar40 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pSVar38 = LanguageTools__GetLanguage(pLVar40,pSVar41,(MethodInfo *)0x0);
            if (pUVar21 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            (*(pUVar21->klass->vtable)._75_set_text.methodPtr)
                      (pUVar21,pSVar38,(pUVar21->klass->vtable)._75_set_text.method);
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar4 = (pFVar3->fields).m_PlayerManager;
            if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar4,8,2,(MethodInfo *)0x0);
            pUVar2 = (pDVar48->fields).closeBtn;
            if (pUVar2 == (UnityEngine_UI_Button_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pUVar47 = (pUVar2->fields).m_OnClick;
            if ((((DamaSpecialRandomPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((DamaSpecialRandomPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            if (DamaSpecialRandomPanel_<>c_TypeInfo->static_fields->__9__7_5 ==
                (UnityEngine_Events_UnityAction_o *)0x0) {
              if ((((DamaSpecialRandomPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((DamaSpecialRandomPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pIVar45 = (Il2CppObject *)DamaSpecialRandomPanel_<>c_TypeInfo->static_fields->__9;
              pUVar30 = (UnityEngine_Events_UnityAction_o *)
                        FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              piVar25 = Method_DamaSpecialRandomPanel_<>c_<ShowPanel>b__7_5__;
              (pUVar30->fields).super.super.method_ptr =
                   *Method_DamaSpecialRandomPanel_<>c_<ShowPanel>b__7_5__;
              (pUVar30->fields).super.super.method = (intptr_t)piVar25;
              (pUVar30->fields).super.super.m_target = pIVar45;
              DamaSpecialRandomPanel_<>c_TypeInfo->static_fields->__9__7_5 = pUVar30;
            }
            if (pUVar47 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            UnityEngine_Events_UnityEvent__AddListener(pUVar47);
          }
          else if (iVar27 < 0x50) {
            if (pDVar48 == (DamaSpecialRandomPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pUVar21 = (pDVar48->fields).showText;
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar40 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar41 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar41 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((STR__________________________________26f23c8 != (Il2CppObject *)0x0) &&
               (lVar32 = FUN_18011e180(STR__________________________________26f23c8,
                                       (((pSVar41->obj).klass)->_1).element_class), lVar32 == 0)) {
              uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar31,0);
            }
            if ((int)pSVar41->max_length == 0) {
              uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar31,0);
            }
            pSVar41->m_Items[0] = STR__________________________________26f23c8;
            if (pLVar40 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pSVar38 = LanguageTools__GetLanguage(pLVar40,pSVar41,(MethodInfo *)0x0);
            if (pUVar21 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            (*(pUVar21->klass->vtable)._75_set_text.methodPtr)(pUVar21,pSVar38);
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar4 = (pFVar3->fields).m_PlayerManager;
            if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pEVar22 = (pFVar4->fields).emotionSystem;
            if (pEVar22 == (EmotionSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            EmotionSystem__ChangeEmotion(pEVar22,DAT_182366598,(MethodInfo *)0x0);
            pUVar2 = (pDVar48->fields).closeBtn;
            if (pUVar2 == (UnityEngine_UI_Button_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pUVar47 = (pUVar2->fields).m_OnClick;
            if ((((DamaSpecialRandomPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((DamaSpecialRandomPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            if (DamaSpecialRandomPanel_<>c_TypeInfo->static_fields->__9__7_6 ==
                (UnityEngine_Events_UnityAction_o *)0x0) {
              if ((((DamaSpecialRandomPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((DamaSpecialRandomPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pIVar45 = (Il2CppObject *)DamaSpecialRandomPanel_<>c_TypeInfo->static_fields->__9;
              pUVar30 = (UnityEngine_Events_UnityAction_o *)
                        FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              piVar25 = Method_DamaSpecialRandomPanel_<>c_<ShowPanel>b__7_6__;
              (pUVar30->fields).super.super.method_ptr =
                   *Method_DamaSpecialRandomPanel_<>c_<ShowPanel>b__7_6__;
              (pUVar30->fields).super.super.method = (intptr_t)piVar25;
              (pUVar30->fields).super.super.m_target = pIVar45;
              DamaSpecialRandomPanel_<>c_TypeInfo->static_fields->__9__7_6 = pUVar30;
            }
            if (pUVar47 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            UnityEngine_Events_UnityEvent__AddListener(pUVar47);
          }
          else {
            lVar32 = FUN_18011e230(DamaSpecialRandomPanel_<>c__DisplayClass7_0_TypeInfo);
            if (pDVar48 == (DamaSpecialRandomPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pUVar21 = (pDVar48->fields).showText;
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar40 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar41 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
            if (pSVar41 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((STR__0______________________26f1180 != (Il2CppObject *)0x0) &&
               (lVar33 = FUN_18011e180(STR__0______________________26f1180,
                                       (((pSVar41->obj).klass)->_1).element_class), lVar33 == 0)) {
              uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar31,0);
            }
            if ((int)pSVar41->max_length == 0) {
              uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar31,0);
            }
            pSVar41->m_Items[0] = STR__0______________________26f1180;
            pIVar45 = *(Il2CppObject **)(param_1 + 0x10);
            if ((pIVar45 != (Il2CppObject *)0x0) &&
               (lVar33 = FUN_18011e180(pIVar45,(((pSVar41->obj).klass)->_1).element_class),
               lVar33 == 0)) {
              uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar31,0);
            }
            if ((uint)pSVar41->max_length < 2) {
              uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar31,0);
            }
            pSVar41->m_Items[1] = pIVar45;
            if (pLVar40 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pSVar38 = LanguageTools__GetLanguage(pLVar40,pSVar41,(MethodInfo *)0x0);
            if (pUVar21 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            (*(pUVar21->klass->vtable)._75_set_text.methodPtr)
                      (pUVar21,pSVar38,(pUVar21->klass->vtable)._75_set_text.method);
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar4 = (pFVar3->fields).m_PlayerManager;
            if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pPVar5 = (pFVar4->fields).GetPlayerDataSystem;
            if (pPVar5 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            PlayerDataSystem__SetNPCPersionShip(pPVar5,0x7e2c,5,(MethodInfo *)0x0);
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar15 = (pFVar3->fields).m_DataManager;
            if (pFVar15 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pnVar42 = FrameWork_DataManager__GetNpcInfo(pFVar15,0x7e2c,(MethodInfo *)0x0);
            if (lVar32 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            *(npcBriefConfig_o **)(lVar32 + 0x10) = pnVar42;
            pUVar2 = (pDVar48->fields).closeBtn;
            if (pUVar2 == (UnityEngine_UI_Button_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pUVar47 = (pUVar2->fields).m_OnClick;
            lVar33 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar20 = Method_DamaSpecialRandomPanel_<>c__DisplayClass7_0_<ShowPanel>b__7__;
            *(undefined8 *)(lVar33 + 0x10) =
                 *Method_DamaSpecialRandomPanel_<>c__DisplayClass7_0_<ShowPanel>b__7__;
            *(undefined8 **)(lVar33 + 0x28) = puVar20;
            *(longlong *)(lVar33 + 0x20) = lVar32;
            if (pUVar47 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            UnityEngine_Events_UnityEvent__AddListener(pUVar47);
            piVar49 = local_98;
          }
          goto LAB_1806265e0;
        }
      }
      iVar27 = UnityEngine_Random__RandomRangeInt(0,100);
      if (iVar27 < 0x32) {
        if (pDVar48 == (DamaSpecialRandomPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pUVar21 = (pDVar48->fields).showText;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar40 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar41 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar41 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((STR________________________26f2858 != (Il2CppObject *)0x0) &&
           (lVar32 = FUN_18011e180(STR________________________26f2858,
                                   (((pSVar41->obj).klass)->_1).element_class), lVar32 == 0)) {
          uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar31,0);
        }
        if ((int)pSVar41->max_length == 0) {
          uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar31,0);
        }
        pSVar41->m_Items[0] = STR________________________26f2858;
        if (pLVar40 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar38 = LanguageTools__GetLanguage(pLVar40,pSVar41,(MethodInfo *)0x0);
        if (pUVar21 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        (*(pUVar21->klass->vtable)._75_set_text.methodPtr)(pUVar21,pSVar38);
      }
      else if (iVar27 < 0x4b) {
        if (pDVar48 == (DamaSpecialRandomPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pUVar21 = (pDVar48->fields).showText;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar40 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar41 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if (pSVar41 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((STR___0__________________________26f1998 != (Il2CppObject *)0x0) &&
           (lVar32 = FUN_18011e180(STR___0__________________________26f1998,
                                   (((pSVar41->obj).klass)->_1).element_class), lVar32 == 0)) {
          uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar31,0);
        }
        if ((int)pSVar41->max_length == 0) {
          uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar31,0);
        }
        pSVar41->m_Items[0] = STR___0__________________________26f1998;
        pIVar45 = *(Il2CppObject **)(param_1 + 0x10);
        if ((pIVar45 != (Il2CppObject *)0x0) &&
           (lVar32 = FUN_18011e180(pIVar45,(((pSVar41->obj).klass)->_1).element_class), lVar32 == 0)
           ) {
          uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar31,0);
        }
        if ((uint)pSVar41->max_length < 2) {
          uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar31,0);
        }
        pSVar41->m_Items[1] = pIVar45;
        if (pLVar40 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar38 = LanguageTools__GetLanguage(pLVar40,pSVar41,(MethodInfo *)0x0);
        if (pUVar21 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        (*(pUVar21->klass->vtable)._75_set_text.methodPtr)
                  (pUVar21,pSVar38,(pUVar21->klass->vtable)._75_set_text.method);
        pUVar2 = (pDVar48->fields).closeBtn;
        if (pUVar2 == (UnityEngine_UI_Button_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pUVar47 = (pUVar2->fields).m_OnClick;
        if ((((DamaSpecialRandomPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((DamaSpecialRandomPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pUVar30 = DamaSpecialRandomPanel_<>c_TypeInfo->static_fields->__9__7_2;
        if (pUVar30 == (UnityEngine_Events_UnityAction_o *)0x0) {
          if ((((DamaSpecialRandomPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((DamaSpecialRandomPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pIVar45 = (Il2CppObject *)DamaSpecialRandomPanel_<>c_TypeInfo->static_fields->__9;
          pUVar30 = (UnityEngine_Events_UnityAction_o *)
                    FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          piVar25 = Method_DamaSpecialRandomPanel_<>c_<ShowPanel>b__7_2__;
          (pUVar30->fields).super.super.method_ptr =
               *Method_DamaSpecialRandomPanel_<>c_<ShowPanel>b__7_2__;
          (pUVar30->fields).super.super.method = (intptr_t)piVar25;
          (pUVar30->fields).super.super.m_target = pIVar45;
          DamaSpecialRandomPanel_<>c_TypeInfo->static_fields->__9__7_2 = pUVar30;
        }
        if (pUVar47 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_Events_UnityEvent__AddListener(pUVar47,pUVar30,0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar4 = (pFVar3->fields).m_PlayerManager;
        if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar4,8,-2,(MethodInfo *)0x0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar4 = (pFVar3->fields).m_PlayerManager;
        if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pEVar22 = (pFVar4->fields).emotionSystem;
        if (pEVar22 == (EmotionSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        EmotionSystem__ChangeEmotion(pEVar22,DAT_182366a28,(MethodInfo *)0x0);
        piVar49 = param_1 + 0x14;
      }
      else {
        if (pDVar48 == (DamaSpecialRandomPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pUVar21 = (pDVar48->fields).showText;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar40 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar41 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if (pSVar41 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((STR__0___________________________________26f2048 != (Il2CppObject *)0x0) &&
           (lVar32 = FUN_18011e180(STR__0___________________________________26f2048,
                                   (((pSVar41->obj).klass)->_1).element_class), lVar32 == 0)) {
          uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar31,0);
        }
        if ((int)pSVar41->max_length == 0) {
          uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar31,0);
        }
        pSVar41->m_Items[0] = STR__0___________________________________26f2048;
        pIVar45 = *(Il2CppObject **)(param_1 + 0x10);
        if ((pIVar45 != (Il2CppObject *)0x0) &&
           (lVar32 = FUN_18011e180(pIVar45,(((pSVar41->obj).klass)->_1).element_class), lVar32 == 0)
           ) {
          uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar31,0);
        }
        if ((uint)pSVar41->max_length < 2) {
          uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar31,0);
        }
        pSVar41->m_Items[1] = pIVar45;
        if (pLVar40 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar38 = LanguageTools__GetLanguage(pLVar40,pSVar41,(MethodInfo *)0x0);
        if (pUVar21 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        (*(pUVar21->klass->vtable)._75_set_text.methodPtr)
                  (pUVar21,pSVar38,(pUVar21->klass->vtable)._75_set_text.method);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar4 = (pFVar3->fields).m_PlayerManager;
        if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar4,0xe,-10,(MethodInfo *)0x0);
        pUVar2 = (pDVar48->fields).closeBtn;
        if (pUVar2 == (UnityEngine_UI_Button_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pUVar47 = (pUVar2->fields).m_OnClick;
        if ((((DamaSpecialRandomPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((DamaSpecialRandomPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        if (DamaSpecialRandomPanel_<>c_TypeInfo->static_fields->__9__7_3 ==
            (UnityEngine_Events_UnityAction_o *)0x0) {
          if ((((DamaSpecialRandomPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((DamaSpecialRandomPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pIVar45 = (Il2CppObject *)DamaSpecialRandomPanel_<>c_TypeInfo->static_fields->__9;
          pUVar30 = (UnityEngine_Events_UnityAction_o *)
                    FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          piVar25 = Method_DamaSpecialRandomPanel_<>c_<ShowPanel>b__7_3__;
          (pUVar30->fields).super.super.method_ptr =
               *Method_DamaSpecialRandomPanel_<>c_<ShowPanel>b__7_3__;
          (pUVar30->fields).super.super.method = (intptr_t)piVar25;
          (pUVar30->fields).super.super.m_target = pIVar45;
          DamaSpecialRandomPanel_<>c_TypeInfo->static_fields->__9__7_3 = pUVar30;
        }
        if (pUVar47 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_Events_UnityEvent__AddListener(pUVar47);
        piVar49 = param_1 + 0x14;
      }
    }
    else if (param_1[0xe] == 2) {
      iVar27 = UnityEngine_Random__RandomRangeInt(0,2);
      if (iVar27 == 0) {
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar40 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar41 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar41 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((STR____26f1810 != (Il2CppObject *)0x0) &&
           (lVar32 = FUN_18011e180(STR____26f1810,(((pSVar41->obj).klass)->_1).element_class),
           lVar32 == 0)) {
          uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar31,0);
        }
        if ((int)pSVar41->max_length == 0) {
          uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar31,0);
        }
        pSVar41->m_Items[0] = STR____26f1810;
        if (pLVar40 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        local_res20 = LanguageTools__GetLanguage(pLVar40,pSVar41,(MethodInfo *)0x0);
      }
      else {
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar40 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar41 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar41 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((STR____26f1888 != (Il2CppObject *)0x0) &&
           (lVar32 = FUN_18011e180(STR____26f1888,(((pSVar41->obj).klass)->_1).element_class),
           lVar32 == 0)) {
          uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar31,0);
        }
        if ((int)pSVar41->max_length == 0) {
          uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar31,0);
        }
        pSVar41->m_Items[0] = STR____26f1888;
        if (pLVar40 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        local_res20 = LanguageTools__GetLanguage(pLVar40,pSVar41,(MethodInfo *)0x0);
      }
      lVar32 = FUN_18011e230(System_Collections_Generic_List<NPCFriendShip>_TypeInfo);
      System_Collections_Generic_List<npcBriefConfig>___ctor
                (lVar32,Method_System_Collections_Generic_List<NPCFriendShip>__ctor__);
      uVar46 = 0;
      while( true ) {
        pDVar48 = local_res18;
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar4 = (pFVar3->fields).m_PlayerManager;
        if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar5 = (pFVar4->fields).GetPlayerDataSystem;
        if (pPVar5 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar6 = (pPVar5->fields).model;
        if (pPVar6 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar14 = (pPVar6->fields).nPCFriendShips;
        if (pSVar14 == (System_Collections_Generic_List_NPCFriendShip__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pSVar14->fields)._size <= (int)uVar46) break;
        pFVar15 = (pFVar3->fields).m_DataManager;
        pFVar4 = (pFVar3->fields).m_PlayerManager;
        if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar5 = (pFVar4->fields).GetPlayerDataSystem;
        if (pPVar5 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar6 = (pPVar5->fields).model;
        if (pPVar6 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar14 = (pPVar6->fields).nPCFriendShips;
        if (pSVar14 == (System_Collections_Generic_List_NPCFriendShip__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((uint)(pSVar14->fields)._size <= uVar46) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pNVar16 = ((pSVar14->fields)._items)->m_Items[(int)uVar46];
        if (pNVar16 == (NPCFriendShip_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (pFVar15 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pnVar42 = FrameWork_DataManager__GetNpcInfo
                            (pFVar15,(pNVar16->fields).npcid,(MethodInfo *)0x0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar4 = (pFVar3->fields).m_PlayerManager;
        if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar5 = (pFVar4->fields).GetPlayerDataSystem;
        if (pPVar5 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar6 = (pPVar5->fields).model;
        if (pPVar6 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar14 = (pPVar6->fields).nPCFriendShips;
        if (pSVar14 == (System_Collections_Generic_List_NPCFriendShip__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((uint)(pSVar14->fields)._size <= uVar46) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pNVar16 = ((pSVar14->fields)._items)->m_Items[(int)uVar46];
        if (pNVar16 == (NPCFriendShip_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pNVar16->fields).isActive != false) {
          if (pnVar42 == (npcBriefConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          cVar26 = System_String__op_Inequality((pnVar42->fields).age,STR__270fd88);
          if (cVar26 != '\0') {
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar4 = (pFVar3->fields).m_PlayerManager;
            if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pPVar5 = (pFVar4->fields).GetPlayerDataSystem;
            if (pPVar5 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pPVar6 = (pPVar5->fields).model;
            if (pPVar6 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pSVar14 = (pPVar6->fields).nPCFriendShips;
            if (pSVar14 == (System_Collections_Generic_List_NPCFriendShip__o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            uVar31 = FUN_180002a10(pSVar14,uVar46);
            if (lVar32 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            System_Collections_Generic_List<lossItemInfo>__Add(lVar32,uVar31);
          }
        }
        uVar46 = uVar46 + 1;
      }
      if (lVar32 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(int *)(lVar32 + 0x18) < 1) {
        if (local_res18 == (DamaSpecialRandomPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pUVar21 = (local_res18->fields).showText;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar40 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar41 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar41 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((STR____________________26f1780 != (Il2CppObject *)0x0) &&
           (lVar32 = FUN_18011e180(STR____________________26f1780,
                                   (((pSVar41->obj).klass)->_1).element_class), lVar32 == 0)) {
          uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar31,0);
        }
        if ((int)pSVar41->max_length == 0) {
          uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar31,0);
        }
        pSVar41->m_Items[0] = STR____________________26f1780;
        if (pLVar40 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar38 = LanguageTools__GetLanguage(pLVar40,pSVar41,(MethodInfo *)0x0);
        if (pUVar21 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        (*(pUVar21->klass->vtable)._75_set_text.methodPtr)(pUVar21,pSVar38);
        piVar49 = local_98;
      }
      else {
        lVar33 = FUN_18011e230(DamaSpecialRandomPanel_<>c__DisplayClass7_1_TypeInfo);
        uVar46 = UnityEngine_Random__RandomRangeInt(0,*(undefined4 *)(lVar32 + 0x18),0);
        if (*(uint *)(lVar32 + 0x18) <= uVar46) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar32 = *(longlong *)(*(longlong *)(lVar32 + 0x10) + 0x20 + (longlong)(int)uVar46 * 8);
        if (lVar32 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar27 = *(int *)(lVar32 + 0x10);
        local_res10 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
                      CONCAT44(local_res10._4_4_,iVar27);
        if (lVar33 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        *(System_String_o **)(lVar33 + 0x10) = STR__270fd88;
        uVar46 = 0;
        pSVar38 = STR__270fd88;
        while( true ) {
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar15 = (pFVar3->fields).m_DataManager;
          if (pFVar15 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar17 = (pFVar15->fields).npcBriefConfigs;
          if (pSVar17 == (System_Collections_Generic_List_npcBriefConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((pSVar17->fields)._size <= (int)uVar46) break;
          if (pFVar15 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (pSVar17 == (System_Collections_Generic_List_npcBriefConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((uint)(pSVar17->fields)._size <= uVar46) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          pnVar42 = ((pSVar17->fields)._items)->m_Items[(int)uVar46];
          if (pnVar42 == (npcBriefConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((pnVar42->fields).npcid == iVar27) {
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar40 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar41 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar15 = (pFVar3->fields).m_DataManager;
            if (pFVar15 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pSVar17 = (pFVar15->fields).npcBriefConfigs;
            if (pSVar17 == (System_Collections_Generic_List_npcBriefConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar32 = FUN_180002a10(pSVar17,uVar46);
            if (lVar32 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pSVar38 = *(System_String_o **)(lVar32 + 0x18);
            if (*(System_String_o **)(lVar32 + 0x18) == (System_String_o *)0x0) {
              pSVar38 = STR__270fd88;
            }
            if (pSVar41 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((pSVar38 != (System_String_o *)0x0) &&
               (lVar32 = FUN_18011e180(pSVar38,(((pSVar41->obj).klass)->_1).element_class),
               lVar32 == 0)) {
              uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar31,0);
            }
            FUN_180002480(pSVar41,0);
            if (pLVar40 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pSVar38 = LanguageTools__GetLanguage(pLVar40,pSVar41,(MethodInfo *)0x0);
            if (lVar33 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            *(System_String_o **)(lVar33 + 0x10) = pSVar38;
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar15 = (pFVar3->fields).m_DataManager;
            if (pFVar15 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pSVar17 = (pFVar15->fields).npcBriefConfigs;
            if (pSVar17 == (System_Collections_Generic_List_npcBriefConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar32 = FUN_180002a10(pSVar17,uVar46);
            if (lVar32 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            cVar26 = System_String__op_Equality(*(undefined8 *)(lVar32 + 0x90),STR___26f0dd8,0);
            if (cVar26 == '\0') {
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pLVar40 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar41 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar41 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if ((STR___26f1f20 != 0) &&
                 (lVar32 = FUN_18011e180(STR___26f1f20,(((pSVar41->obj).klass)->_1).element_class),
                 lVar32 == 0)) {
                uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar31,0);
              }
              FUN_180002480(pSVar41,0);
              if (pLVar40 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
            }
            else {
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pLVar40 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar41 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar41 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if ((STR___26f1e08 != 0) &&
                 (lVar32 = FUN_18011e180(STR___26f1e08,(((pSVar41->obj).klass)->_1).element_class),
                 lVar32 == 0)) {
                uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar31,0);
              }
              FUN_180002480(pSVar41,0);
              if (pLVar40 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
            }
            pSVar38 = LanguageTools__GetLanguage(pLVar40,pSVar41,(MethodInfo *)0x0);
            iVar27 = (int)local_res10;
          }
          uVar46 = uVar46 + 1;
        }
        lVar32 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
        FUN_18000a950(lVar32);
        uVar46 = 0;
        while( true ) {
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar4 = (pFVar3->fields).m_PlayerManager;
          if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pPVar5 = (pFVar4->fields).GetPlayerDataSystem;
          if (pPVar5 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pPVar6 = (pPVar5->fields).model;
          if (pPVar6 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar18 = (pPVar6->fields).PhonecontactsList;
          if (pSVar18 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((pSVar18->fields)._size <= (int)uVar46) break;
          pFVar15 = (pFVar3->fields).m_DataManager;
          pFVar4 = (pFVar3->fields).m_PlayerManager;
          if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pPVar5 = (pFVar4->fields).GetPlayerDataSystem;
          if (pPVar5 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pPVar6 = (pPVar5->fields).model;
          if (pPVar6 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar18 = (pPVar6->fields).PhonecontactsList;
          if (pSVar18 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((uint)(pSVar18->fields)._size <= uVar46) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          if (pFVar15 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pnVar42 = FrameWork_DataManager__GetNpcInfo
                              (pFVar15,((pSVar18->fields)._items)->m_Items[(int)uVar46],
                               (MethodInfo *)0x0);
          if (pnVar42 == (npcBriefConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((pnVar42->fields).relationship == 1) {
            if (lVar32 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            FUN_180003cf0(lVar32,(pnVar42->fields).npcid);
          }
          uVar46 = uVar46 + 1;
        }
        if (lVar32 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar27 = 0;
        if (0 < *(int *)(lVar32 + 0x18)) {
          iVar27 = 0xf;
        }
        iVar27 = UnityEngine_Random__RandomRangeInt(0,iVar27 + 0x55);
        if (iVar27 < 0x28) {
          if (iVar27 < 0x14) {
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar4 = (pFVar3->fields).m_PlayerManager;
            if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pPVar5 = (pFVar4->fields).GetPlayerDataSystem;
            if (pPVar5 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pPVar6 = (pPVar5->fields).model;
            if (pPVar6 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pSVar23 = (pPVar6->fields).RandomPhoneFriendList;
            if (pSVar23 == (System_Collections_Generic_List_RandomPhoneFriend__o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if (0 < (pSVar23->fields)._size) {
              pFVar4 = (pFVar3->fields).m_PlayerManager;
              if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar5 = (pFVar4->fields).GetPlayerDataSystem;
              if (pPVar5 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar6 = (pPVar5->fields).model;
              if (pPVar6 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pSVar23 = (pPVar6->fields).RandomPhoneFriendList;
              if (pSVar23 == (System_Collections_Generic_List_RandomPhoneFriend__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              uVar28 = UnityEngine_Random__RandomRangeInt(0,(pSVar23->fields)._size,0);
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pFVar4 = (pFVar3->fields).m_PlayerManager;
              if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar5 = (pFVar4->fields).GetPlayerDataSystem;
              if (pPVar5 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar6 = (pPVar5->fields).model;
              if (pPVar6 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pSVar23 = (pPVar6->fields).RandomPhoneFriendList;
              if (pSVar23 == (System_Collections_Generic_List_RandomPhoneFriend__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              lVar32 = FUN_180002a10(pSVar23,uVar28);
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pLVar40 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar41 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (lVar32 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pIVar45 = *(Il2CppObject **)(lVar32 + 0x20);
              if (pSVar41 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if ((pIVar45 != (Il2CppObject *)0x0) &&
                 (lVar32 = FUN_18011e180(pIVar45,(((pSVar41->obj).klass)->_1).element_class),
                 lVar32 == 0)) {
                uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar31,0);
              }
              if ((int)pSVar41->max_length == 0) {
                uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar31,0);
              }
              pSVar41->m_Items[0] = pIVar45;
              if (pLVar40 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pSVar38 = LanguageTools__GetLanguage(pLVar40,pSVar41,(MethodInfo *)0x0);
              if (lVar33 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              *(System_String_o **)(lVar33 + 0x10) = pSVar38;
            }
          }
          pDVar48 = local_res18;
          if (local_res18 == (DamaSpecialRandomPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pUVar21 = (local_res18->fields).showText;
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar40 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar41 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,4);
          if (pSVar41 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((STR_____0____________1__2________________26f0e60 != (Il2CppObject *)0x0) &&
             (lVar32 = FUN_18011e180(STR_____0____________1__2________________26f0e60,
                                     (((pSVar41->obj).klass)->_1).element_class), lVar32 == 0)) {
            uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar31,0);
          }
          if ((int)pSVar41->max_length == 0) {
            uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar31,0);
          }
          pSVar41->m_Items[0] = STR_____0____________1__2________________26f0e60;
          if (lVar33 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pIVar45 = *(Il2CppObject **)(lVar33 + 0x10);
          if ((pIVar45 != (Il2CppObject *)0x0) &&
             (lVar32 = FUN_18011e180(pIVar45,(((pSVar41->obj).klass)->_1).element_class),
             lVar32 == 0)) {
            uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar31,0);
          }
          if ((uint)pSVar41->max_length < 2) {
            uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar31,0);
          }
          pSVar41->m_Items[1] = pIVar45;
          pIVar45 = *(Il2CppObject **)(param_1 + 0x10);
          if ((pIVar45 != (Il2CppObject *)0x0) &&
             (lVar32 = FUN_18011e180(pIVar45,(((pSVar41->obj).klass)->_1).element_class),
             lVar32 == 0)) {
            uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar31,0);
          }
          if ((uint)pSVar41->max_length < 3) {
            uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar31,0);
          }
          pSVar41->m_Items[2] = pIVar45;
          if ((local_res20 != (System_String_o *)0x0) &&
             (lVar32 = FUN_18011e180(local_res20,(((pSVar41->obj).klass)->_1).element_class),
             lVar32 == 0)) {
            uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar31,0);
          }
          if ((uint)pSVar41->max_length < 4) {
            uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar31,0);
          }
          pSVar41->m_Items[3] = (Il2CppObject *)local_res20;
          if (pLVar40 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar38 = LanguageTools__GetLanguage(pLVar40,pSVar41,(MethodInfo *)0x0);
          if (pUVar21 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          (*(pUVar21->klass->vtable)._75_set_text.methodPtr)(pUVar21,pSVar38);
          piVar49 = param_1 + 0x14;
        }
        else {
          if (iVar27 < 0x55) {
            if (iVar27 < 0x3c) {
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pFVar4 = (pFVar3->fields).m_PlayerManager;
              if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar5 = (pFVar4->fields).GetPlayerDataSystem;
              if (pPVar5 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar6 = (pPVar5->fields).model;
              if (pPVar6 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pSVar23 = (pPVar6->fields).RandomPhoneFriendList;
              if (pSVar23 == (System_Collections_Generic_List_RandomPhoneFriend__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if ((pSVar23->fields)._size < 1) goto LAB_1806252dd;
              pFVar4 = (pFVar3->fields).m_PlayerManager;
              if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar5 = (pFVar4->fields).GetPlayerDataSystem;
              if (pPVar5 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar6 = (pPVar5->fields).model;
              if (pPVar6 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pSVar23 = (pPVar6->fields).RandomPhoneFriendList;
              if (pSVar23 == (System_Collections_Generic_List_RandomPhoneFriend__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              uVar28 = UnityEngine_Random__RandomRangeInt(0,(pSVar23->fields)._size,0);
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pFVar4 = (pFVar3->fields).m_PlayerManager;
              if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar5 = (pFVar4->fields).GetPlayerDataSystem;
              if (pPVar5 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar6 = (pPVar5->fields).model;
              if (pPVar6 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pSVar23 = (pPVar6->fields).RandomPhoneFriendList;
              if (pSVar23 == (System_Collections_Generic_List_RandomPhoneFriend__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              lVar32 = FUN_180002a10(pSVar23,uVar28);
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pLVar40 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar41 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (lVar32 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if (pSVar41 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if ((*(longlong *)(lVar32 + 0x20) != 0) &&
                 (lVar43 = FUN_18011e180(*(longlong *)(lVar32 + 0x20),
                                         (((pSVar41->obj).klass)->_1).element_class), lVar43 == 0))
              {
                uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar31,0);
              }
              FUN_180002480(pSVar41,0);
              if (pLVar40 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pSVar44 = LanguageTools__GetLanguage(pLVar40,pSVar41,(MethodInfo *)0x0);
              if (lVar33 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              *(System_String_o **)(lVar33 + 0x10) = pSVar44;
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pFVar4 = (pFVar3->fields).m_PlayerManager;
              if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar5 = (pFVar4->fields).GetPlayerDataSystem;
              if (pPVar5 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              PlayerDataSystem__ChangeRandomFriendToFriendShip
                        (pPVar5,*(int32_t *)(lVar32 + 0x10),2,(MethodInfo *)0x0);
            }
            else {
LAB_1806252dd:
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pFVar4 = (pFVar3->fields).m_PlayerManager;
              if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar5 = (pFVar4->fields).GetPlayerDataSystem;
              if (pPVar5 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              PlayerDataSystem__SetNPCPersionShip(pPVar5,(int)local_res10,2,(MethodInfo *)0x0);
            }
            pDVar48 = local_res18;
            if (local_res18 == (DamaSpecialRandomPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pUVar21 = (local_res18->fields).showText;
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar40 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar41 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,5);
            if (pSVar41 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((STR______0_____1__2___3______________26f1800 != (Il2CppObject *)0x0) &&
               (lVar32 = FUN_18011e180(STR______0_____1__2___3______________26f1800,
                                       (((pSVar41->obj).klass)->_1).element_class), lVar32 == 0)) {
              uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar31,0);
            }
            if ((int)pSVar41->max_length == 0) {
              uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar31,0);
            }
            pSVar41->m_Items[0] = STR______0_____1__2___3______________26f1800;
            if (lVar33 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pIVar45 = *(Il2CppObject **)(lVar33 + 0x10);
            if ((pIVar45 != (Il2CppObject *)0x0) &&
               (lVar32 = FUN_18011e180(pIVar45,(((pSVar41->obj).klass)->_1).element_class),
               lVar32 == 0)) {
              uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar31,0);
            }
            if ((uint)pSVar41->max_length < 2) {
              uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar31,0);
            }
            pSVar41->m_Items[1] = pIVar45;
            pIVar45 = *(Il2CppObject **)(param_1 + 0x10);
            if ((pIVar45 != (Il2CppObject *)0x0) &&
               (lVar32 = FUN_18011e180(pIVar45,(((pSVar41->obj).klass)->_1).element_class),
               lVar32 == 0)) {
              uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar31,0);
            }
            pSVar44 = local_res20;
            if ((uint)pSVar41->max_length < 3) {
              uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar31,0);
            }
            pSVar41->m_Items[2] = pIVar45;
            if ((local_res20 != (System_String_o *)0x0) &&
               (lVar32 = FUN_18011e180(local_res20,(((pSVar41->obj).klass)->_1).element_class),
               lVar32 == 0)) {
              uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar31,0);
            }
            if ((uint)pSVar41->max_length < 4) {
              uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar31,0);
            }
            pSVar41->m_Items[3] = (Il2CppObject *)pSVar44;
            if ((pSVar38 != (System_String_o *)0x0) &&
               (lVar32 = FUN_18011e180(pSVar38,(((pSVar41->obj).klass)->_1).element_class),
               lVar32 == 0)) {
              uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar31,0);
            }
            if ((uint)pSVar41->max_length < 5) {
              uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar31,0);
            }
            pSVar41->m_Items[4] = (Il2CppObject *)pSVar38;
            if (pLVar40 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pSVar38 = LanguageTools__GetLanguage(pLVar40,pSVar41,(MethodInfo *)0x0);
            if (pUVar21 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            (*(pUVar21->klass->vtable)._75_set_text.methodPtr)
                      (pUVar21,pSVar38,(pUVar21->klass->vtable)._75_set_text.method);
            pUVar2 = (pDVar48->fields).closeBtn;
            if (pUVar2 == (UnityEngine_UI_Button_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pUVar47 = (pUVar2->fields).m_OnClick;
            lVar32 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar20 = Method_DamaSpecialRandomPanel_<>c__DisplayClass7_1_<ShowPanel>b__8__;
            *(undefined8 *)(lVar32 + 0x10) =
                 *Method_DamaSpecialRandomPanel_<>c__DisplayClass7_1_<ShowPanel>b__8__;
            *(undefined8 **)(lVar32 + 0x28) = puVar20;
            *(longlong *)(lVar32 + 0x20) = lVar33;
            if (pUVar47 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
          }
          else {
            lVar33 = FUN_18011e230(DamaSpecialRandomPanel_<>c__DisplayClass7_2_TypeInfo);
            uVar46 = UnityEngine_Random__RandomRangeInt(0,*(undefined4 *)(lVar32 + 0x18));
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar15 = (pFVar3->fields).m_DataManager;
            if (*(uint *)(lVar32 + 0x18) <= uVar46) {
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            if (pFVar15 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pnVar42 = FrameWork_DataManager__GetNpcInfo
                                (pFVar15,*(int32_t *)
                                          (*(longlong *)(lVar32 + 0x10) + 0x20 +
                                          (longlong)(int)uVar46 * 4),(MethodInfo *)0x0);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar40 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar41 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pnVar42 == (npcBriefConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pSVar38 = (pnVar42->fields).npcName;
            if (pSVar38 == (System_String_o *)0x0) {
              pSVar38 = STR__270fd88;
            }
            if (pSVar41 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((pSVar38 != (System_String_o *)0x0) &&
               (lVar32 = FUN_18011e180(pSVar38,(((pSVar41->obj).klass)->_1).element_class),
               lVar32 == 0)) {
              uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar31,0);
            }
            if ((int)pSVar41->max_length == 0) {
              uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar31,0);
            }
            pSVar41->m_Items[0] = (Il2CppObject *)pSVar38;
            if (pLVar40 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pSVar38 = LanguageTools__GetLanguage(pLVar40,pSVar41,(MethodInfo *)0x0);
            pDVar48 = local_res18;
            if (lVar33 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            *(System_String_o **)(lVar33 + 0x10) = pSVar38;
            if (local_res18 == (DamaSpecialRandomPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pSVar38 = DamaSpecialRandomPanel__GetNpcIDToWordsID
                                (local_res18,(pnVar42->fields).npcid,(MethodInfo *)0x0);
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar4 = (pFVar3->fields).m_PlayerManager;
            if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pPVar5 = (pFVar4->fields).GetPlayerDataSystem;
            if (pPVar5 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pPVar6 = (pPVar5->fields).model;
            if (pPVar6 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((pPVar6->fields).loveChatData ==
                (System_Collections_Generic_Dictionary_int__LoveChatData__o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            iVar27 = (*(code *)**(undefined8 **)
                                 (*(longlong *)
                                   (*(longlong *)
                                     (
                                     Method_System_Collections_Generic_Dictionary<int,_LoveChatData>_ContainsKey__
                                     + 0x18) + 0xc0) + 0x88))();
            if (iVar27 < 0) {
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pFVar4 = (pFVar3->fields).m_PlayerManager;
              if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar5 = (pFVar4->fields).GetPlayerDataSystem;
              if (pPVar5 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar6 = (pPVar5->fields).model;
              if (pPVar6 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pSVar19 = (pPVar6->fields).loveChatData;
              iVar29 = (pnVar42->fields).npcid;
              __this_00 = (LoveChatData_o *)FUN_18011e230(LoveChatData_TypeInfo);
              LoveChatData___ctor(__this_00,(MethodInfo *)0x0);
              if (pSVar19 == (System_Collections_Generic_Dictionary_int__LoveChatData__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              puVar20 = *(undefined8 **)
                         (*(longlong *)
                           (*(longlong *)
                             (Method_System_Collections_Generic_Dictionary<int,_LoveChatData>_Add__
                             + 0x18) + 0xc0) + 0x90);
              (*(code *)*puVar20)(pSVar19,iVar29,__this_00,
                                  CONCAT71((int7)((ulonglong)
                                                  *(longlong *)
                                                   (
                                                  Method_System_Collections_Generic_Dictionary<int,_LoveChatData>_Add__
                                                  + 0x18) >> 8),2),puVar20);
            }
            pUVar21 = (pDVar48->fields).showText;
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar40 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar41 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
            if (pSVar41 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((STR_________0__________1______________26f2628 != (Il2CppObject *)0x0) &&
               (lVar32 = FUN_18011e180(STR_________0__________1______________26f2628,
                                       (((pSVar41->obj).klass)->_1).element_class), lVar32 == 0)) {
              uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar31,0);
            }
            if ((int)pSVar41->max_length == 0) {
              uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar31,0);
            }
            pSVar41->m_Items[0] = STR_________0__________1______________26f2628;
            pIVar45 = *(Il2CppObject **)(lVar33 + 0x10);
            if ((pIVar45 != (Il2CppObject *)0x0) &&
               (lVar32 = FUN_18011e180(pIVar45,(((pSVar41->obj).klass)->_1).element_class),
               lVar32 == 0)) {
              uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar31,0);
            }
            if ((uint)pSVar41->max_length < 2) {
              uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar31,0);
            }
            pSVar41->m_Items[1] = pIVar45;
            if ((pSVar38 != (System_String_o *)0x0) &&
               (lVar32 = FUN_18011e180(pSVar38,(((pSVar41->obj).klass)->_1).element_class),
               lVar32 == 0)) {
              uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar31,0);
            }
            if ((uint)pSVar41->max_length < 3) {
              uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar31,0);
            }
            pSVar41->m_Items[2] = (Il2CppObject *)pSVar38;
            if (pLVar40 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pSVar38 = LanguageTools__GetLanguage(pLVar40,pSVar41,(MethodInfo *)0x0);
            if (pUVar21 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            (*(pUVar21->klass->vtable)._75_set_text.methodPtr)
                      (pUVar21,pSVar38,(pUVar21->klass->vtable)._75_set_text.method);
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar4 = (pFVar3->fields).m_PlayerManager;
            if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pPVar5 = (pFVar4->fields).GetPlayerDataSystem;
            if (pPVar5 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            PlayerDataSystem__SetNPCPersionShip(pPVar5,(pnVar42->fields).npcid,2,(MethodInfo *)0x0);
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar4 = (pFVar3->fields).m_PlayerManager;
            if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pEVar22 = (pFVar4->fields).emotionSystem;
            if (pEVar22 == (EmotionSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            EmotionSystem__ChangeEmotion(pEVar22,DAT_182366598,(MethodInfo *)0x0);
            pDVar48 = local_res18;
            pUVar2 = (local_res18->fields).closeBtn;
            if (pUVar2 == (UnityEngine_UI_Button_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pUVar47 = (pUVar2->fields).m_OnClick;
            lVar32 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar20 = Method_DamaSpecialRandomPanel_<>c__DisplayClass7_2_<ShowPanel>b__9__;
            *(undefined8 *)(lVar32 + 0x10) =
                 *Method_DamaSpecialRandomPanel_<>c__DisplayClass7_2_<ShowPanel>b__9__;
            *(undefined8 **)(lVar32 + 0x28) = puVar20;
            *(longlong *)(lVar32 + 0x20) = lVar33;
            if (pUVar47 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
          }
          UnityEngine_Events_UnityEvent__AddListener(pUVar47);
          piVar49 = local_98;
        }
      }
    }
LAB_1806265e0:
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pTVar36 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (pTVar36 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar37 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
              TimeAsyncUtil__WaitAsync
                        (pTVar36,DAT_182366440,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
    if (pEVar37 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar37;
    if ((pEVar37->fields).state == 0) {
      *param_1 = 2;
      *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0x18) = pEVar37;
      FUN_18123f280(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_DamaSpecialRandomPanel_<ShowPanel>d__7>__
                   );
      return;
    }
  }
  else {
    if (iVar27 == 1) {
      pEVar8 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0x18);
      if (pEVar8 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
        param_1[0x18] = 0;
        param_1[0x19] = 0;
        *param_1 = -1;
        pEVar37 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
      }
      else {
        bVar1 = (ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo->_2).typeHierarchyDepth;
        if (((pEVar8->klass->_2).typeHierarchyDepth < bVar1) ||
           (bVar24 = true,
           (pEVar8->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
           (Il2CppClass *)ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo)) {
          bVar24 = false;
        }
        pEVar37 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
        if (bVar24) {
          pEVar37 = pEVar8;
        }
        if (pEVar37 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pEVar8);
        }
        param_1[0x18] = 0;
        param_1[0x19] = 0;
        *param_1 = -1;
      }
      goto LAB_1806243e6;
    }
    if (iVar27 != 2) {
      if (pDVar48 == (DamaSpecialRandomPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_BasePanel__ShowPanel
                ((FrameWork_BasePanel_o *)pDVar48,*(System_Object_array **)(param_1 + 0xc),
                 (MethodInfo *)0x0);
      pUVar2 = (pDVar48->fields).closeBtn;
      if (pUVar2 == (UnityEngine_UI_Button_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar47 = (pUVar2->fields).m_OnClick;
      if (pUVar47 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar47,0);
      pUVar2 = (pDVar48->fields).closeBtn;
      if (pUVar2 == (UnityEngine_UI_Button_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar47 = (pUVar2->fields).m_OnClick;
      if ((((DamaSpecialRandomPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((DamaSpecialRandomPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      if (DamaSpecialRandomPanel_<>c_TypeInfo->static_fields->__9__7_0 ==
          (UnityEngine_Events_UnityAction_o *)0x0) {
        if ((((DamaSpecialRandomPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((DamaSpecialRandomPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar45 = (Il2CppObject *)DamaSpecialRandomPanel_<>c_TypeInfo->static_fields->__9;
        pUVar30 = (UnityEngine_Events_UnityAction_o *)
                  FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        piVar25 = Method_DamaSpecialRandomPanel_<>c_<ShowPanel>b__7_0__;
        (pUVar30->fields).super.super.method_ptr =
             *Method_DamaSpecialRandomPanel_<>c_<ShowPanel>b__7_0__;
        (pUVar30->fields).super.super.method = (intptr_t)piVar25;
        (pUVar30->fields).super.super.m_target = pIVar45;
        DamaSpecialRandomPanel_<>c_TypeInfo->static_fields->__9__7_0 = pUVar30;
      }
      if (pUVar47 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_Events_UnityEvent__AddListener(pUVar47);
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar4 = (pFVar3->fields).m_PlayerManager;
      if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar5 = (pFVar4->fields).GetPlayerDataSystem;
      if (pPVar5 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar6 = (pPVar5->fields).model;
      if (pPVar6 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar4 = (pFVar3->fields).m_PlayerManager;
      if ((pPVar6->fields).IsXiYangHong != false) {
        if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FrameWork_PlayerManager__SetDisAble(pFVar4,true,(MethodInfo *)0x0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar7 = (pFVar3->fields).m_UIManager;
        pSVar41 = (System_Object_array *)
                  Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                            (Method_System_Array_Empty<object>__);
        if (pFVar7 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FrameWork_UIManager__ShowPanel(pFVar7,7,false,pSVar41,(MethodInfo *)0x0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar7 = (pFVar3->fields).m_UIManager;
        pSVar41 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar40 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pars == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((STR_________________26f0f10 != (Il2CppObject *)0x0) &&
           (lVar32 = FUN_18011e180(STR_________________26f0f10,
                                   (((pars->obj).klass)->_1).element_class), lVar32 == 0)) {
          uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar31,0);
        }
        if ((int)pars->max_length == 0) {
          uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar31,0);
        }
        pars->m_Items[0] = STR_________________26f0f10;
        if (pLVar40 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar38 = LanguageTools__GetLanguage(pLVar40,pars,(MethodInfo *)0x0);
        if (pSVar41 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pSVar38 != (System_String_o *)0x0) &&
           (lVar32 = FUN_18011e180(pSVar38,(((pSVar41->obj).klass)->_1).element_class), lVar32 == 0)
           ) {
          uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar31,0);
        }
        if ((int)pSVar41->max_length == 0) {
          uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar31,0);
        }
        pSVar41->m_Items[0] = (Il2CppObject *)pSVar38;
        if (pFVar7 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FrameWork_UIManager__ShowPanel(pFVar7,0xc,false,pSVar41,(MethodInfo *)0x0);
        goto LAB_1806267bb;
      }
      if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar5 = (pFVar4->fields).GetPlayerDataSystem;
      if (pPVar5 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar6 = (pPVar5->fields).model;
      if (pPVar6 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (pPVar6->fields).IsXiYangHong = true;
      if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Debug__Log(STR_ShowPanel_DamaSpecialRandomPanel_26f2560,0);
      lVar32 = *(longlong *)(param_1 + 0xc);
      if (lVar32 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(int *)(lVar32 + 0x18) == 0) {
        uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar31,0);
      }
      plVar35 = *(longlong **)(lVar32 + 0x20);
      plVar34 = (longlong *)0x0;
      if ((plVar35 != (longlong *)0x0) && ((System_String_c *)*plVar35 == string_TypeInfo)) {
        plVar34 = plVar35;
      }
      uVar31 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      iVar27 = System_Number__ParseInt32(plVar34,7,uVar31);
      param_1[0xe] = iVar27;
      time = DAT_182365f50;
      lVar32 = DG_Tweening_DOTweenModuleUI__DOFade
                         ((pDVar48->fields).blackIm,DAT_182365f50,DAT_182365f50);
      if (lVar32 == 0) {
LAB_180626876:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(char *)(lVar32 + 0xe8) == '\0') {
        if (lVar32 == 0) goto LAB_180626876;
      }
      else {
        *(undefined4 *)(lVar32 + 0xb4) = 1;
        *(undefined8 *)(lVar32 + 0xb8) = 0;
      }
      uVar31 = *(undefined8 *)(lVar32 + 0x80);
      lVar33 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
      puVar20 = Method_DamaSpecialRandomPanel_<ShowPanel>b__7_1__;
      *(undefined8 *)(lVar33 + 0x10) = *Method_DamaSpecialRandomPanel_<ShowPanel>b__7_1__;
      *(undefined8 **)(lVar33 + 0x28) = puVar20;
      *(DamaSpecialRandomPanel_o **)(lVar33 + 0x20) = pDVar48;
      plVar34 = (longlong *)System_Delegate__Combine(uVar31);
      plVar35 = (longlong *)0x0;
      if (plVar34 != (longlong *)0x0) {
        if ((DG_Tweening_TweenCallback_c *)*plVar34 == DG_Tweening_TweenCallback_TypeInfo) {
          plVar35 = plVar34;
        }
        if (plVar35 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90();
        }
      }
      *(longlong **)(lVar32 + 0x80) = plVar35;
      if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pTVar36 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
      if (pTVar36 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pEVar37 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
                TimeAsyncUtil__WaitAsync(pTVar36,time,(CCancellationToken_o *)0x0,(MethodInfo *)0x0)
      ;
      if (pEVar37 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = pEVar37;
      if ((pEVar37->fields).state == 0) {
        *param_1 = 0;
        *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0x18) = pEVar37;
        FUN_18123f280(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_DamaSpecialRandomPanel_<ShowPanel>d__7>__
                     );
        return;
      }
      goto LAB_180624264;
    }
    pEVar8 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0x18);
    if (pEVar8 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
      pEVar37 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar8->klass->_2).typeHierarchyDepth < bVar1) ||
         (bVar24 = true,
         (pEVar8->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
         (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
        bVar24 = false;
      }
      pEVar37 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
      if (bVar24) {
        pEVar37 = pEVar8;
      }
      if (pEVar37 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar8);
      }
    }
    param_1[0x18] = 0;
    param_1[0x19] = 0;
    *param_1 = -1;
    piVar49 = param_1 + 0x14;
  }
  if (pEVar37 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar37);
  lVar32 = FUN_1817d3be0(piVar49,
                         Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<GameObject>_get_Result__
                        );
  if (lVar32 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_GameObject__SetActive(lVar32,0);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pRVar11 = (pFVar3->fields).m_ResTools;
  if (pRVar11 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_78.fields.m_InternalOp =
       *(UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o **)
        (param_1 + 0x14);
  local_78.fields.m_Version = param_1[0x16];
  local_78.fields._12_4_ = param_1[0x17];
  ResTools__ReleaseHandler(pRVar11,&local_78,(MethodInfo *)0x0);
  if (*(longlong *)(param_1 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_GameObject__SetActive(*(longlong *)(param_1 + 0x12),1);
  if (pDVar48 == (DamaSpecialRandomPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  Extension__SetVisable((pDVar48->fields).showObj,true,(MethodInfo *)0x0);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar4 = (pFVar3->fields).m_PlayerManager;
  if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_PlayerManager__SetDisAble(pFVar4,true,(MethodInfo *)0x0);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this = (pFVar3->fields).m_MessageManager;
  pSVar41 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  local_res10 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)CONCAT44(local_res10._4_4_,0x3c);
  pIVar45 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
  if (pSVar41 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pIVar45 != (Il2CppObject *)0x0) &&
     (lVar32 = FUN_18011e180(pIVar45,(((pSVar41->obj).klass)->_1).element_class), lVar32 == 0)) {
    uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar31,0);
  }
  if ((int)pSVar41->max_length == 0) {
    uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar31,0);
  }
  pSVar41->m_Items[0] = pIVar45;
  if (__this == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_MessageManager__DispatchMessageNoDelay(__this,0xbbd,pSVar41,(MethodInfo *)0x0);
LAB_1806267bb:
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


