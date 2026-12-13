// ==== PhoneChatPanel.<AsyncZhuanZhang>d__41$$MoveNext -> FUN_180641870 @ 180641870

void FUN_180641870(int *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  PhoneChatPanel_o *__this;
  UnityEngine_Transform_o *pUVar2;
  DialogModel_o *pDVar3;
  UnityEngine_UI_ScrollRect_o *pUVar4;
  UnityEngine_RectTransform_o *pUVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_AudioManager_o *__this_00;
  System_Collections_Generic_List_GameObject__o *pSVar7;
  FrameWork_MessageManager_o *__this_01;
  UnityEngine_GameObject_o *pUVar8;
  TimeAsyncUtil_o *__this_02;
  undefined8 uVar9;
  longlong lVar10;
  code *pcVar11;
  longlong lVar12;
  longlong *plVar13;
  undefined8 uVar14;
  System_Object_array *pParam;
  Il2CppObject *pIVar15;
  int index;
  ET_ETTask_bool__o *pEVar16;
  undefined4 uVar17;
  float fVar18;
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  local_res10 = param_2;
  if (DAT_1826c3e58 == '\0') {
    local_98 = 0;
    uStack_90 = 0;
    local_88 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f3b0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e58 = '\x01';
  }
  __this = *(PhoneChatPanel_o **)(param_1 + 10);
  if (*param_1 == 0) {
    pEVar16 = *(ET_ETTask_bool__o **)(param_1 + 0xe);
    if (pEVar16 == (ET_ETTask_bool__o *)0x0) {
      pEVar16 = (ET_ETTask_bool__o *)0x0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar16->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar16->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar16);
      }
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (__this == (PhoneChatPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar2 = (__this->fields).selectParent;
    if (pUVar2 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cabe8 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
      if (pcVar11 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826cabe8 = pcVar11;
    }
    lVar10 = (*DAT_1826cabe8)(pUVar2);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar11 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826cda70 = pcVar11;
    }
    pUVar8 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar10);
    Extension__SetVisable(pUVar8,false,(MethodInfo *)0x0);
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_02 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (__this_02 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar16 = TimeAsyncUtil__WaitAsync
                        (__this_02,DAT_182365f50,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
    if (pEVar16 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar16;
    if ((pEVar16->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_bool__o **)(param_1 + 0xe) = pEVar16;
      FUN_1812482d0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_PhoneChatPanel_<AsyncZhuanZhang>d__41>__
                   );
      return;
    }
  }
  if (pEVar16 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar16);
  if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar14 = *(undefined8 *)(*(longlong *)(param_1 + 0xc) + 0x28);
  uVar9 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar17 = System_Number__ParseSingle(uVar14,0xe7,uVar9,0);
  if (__this == (PhoneChatPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar8 = (__this->fields).zhuanzhangPrefab2;
  pUVar2 = (__this->fields).Content;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  lVar10 = UnityEngine_Object__Instantiate<object>
                     (pUVar8,pUVar2,Method_UnityEngine_Object_Instantiate<GameObject>__);
  if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar11 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826ccce0 = pcVar11;
  }
  (*DAT_1826ccce0)(lVar10,1);
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar11 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826cbf40 = pcVar11;
  }
  lVar12 = (*DAT_1826cbf40)(lVar10);
  if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar12 = UnityEngine_Transform__Find(lVar12,STR_mask_Image_26eefa0,0);
  if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar12 = UnityEngine_Component__GetComponent<Renderer>
                     (lVar12,Method_UnityEngine_Component_GetComponent<Image>__);
  pDVar3 = (__this->fields).curmodel;
  if (pDVar3 == (DialogModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_UI_Image__set_sprite(lVar12,(pDVar3->fields).NPCHead,0);
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar11 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826cbf40 = pcVar11;
  }
  lVar12 = (*DAT_1826cbf40)(lVar10);
  if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar12 = UnityEngine_Transform__Find(lVar12,STR_dhk_message_26ef4e0,0);
  if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  plVar13 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar12,Method_UnityEngine_Component_GetComponent<Text>__);
  local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,uVar17);
  uVar9 = FUN_18011de60(float_TypeInfo,&local_res10);
  uVar14 = STR___0__26ef0e8;
  local_98 = 0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  FUN_181694ea0(&local_98,uVar9);
  local_78 = (undefined4)local_98;
  uStack_74 = local_98._4_4_;
  uStack_70 = (undefined4)uStack_90;
  uStack_6c = uStack_90._4_4_;
  local_68 = (undefined4)local_88;
  uStack_64 = local_88._4_4_;
  uStack_60 = (undefined4)uStack_80;
  uStack_5c = uStack_80._4_4_;
  uVar14 = System_String__FormatHelper(0,uVar14,&local_78,0);
  if (plVar13 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (**(code **)(*plVar13 + 0x5e0))(plVar13,uVar14);
  pUVar4 = (__this->fields).rect;
  if (pUVar4 == (UnityEngine_UI_ScrollRect_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar5 = (pUVar4->fields).m_Content;
  if (pUVar5 == (UnityEngine_RectTransform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = (ET_ETTask_bool__o *)0x0;
  if (DAT_1826ceea8 == (code *)0x0) {
    pcVar11 = (code *)FUN_180117fa0(
                                   "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                   );
    if (pcVar11 == (code *)0x0) {
      uVar14 = FUN_180116240(
                            "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                            );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826ceea8 = pcVar11;
  }
  (*DAT_1826ceea8)(pUVar5,&local_res10);
  pUVar4 = (__this->fields).rect;
  if (pUVar4 == (UnityEngine_UI_ScrollRect_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar12 = UnityEngine_Component__GetComponent<Renderer>
                     (pUVar4,Method_UnityEngine_Component_GetComponent<RectTransform>__);
  if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res18 = 0;
  if (DAT_1826ceea8 == (code *)0x0) {
    pcVar11 = (code *)FUN_180117fa0(
                                   "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                   );
    if (pcVar11 == (code *)0x0) {
      uVar14 = FUN_180116240(
                            "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                            );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826ceea8 = pcVar11;
  }
  (*DAT_1826ceea8)(lVar12,&local_res18);
  if (local_res18._4_4_ <= local_res10._4_4_) {
    pUVar4 = (__this->fields).rect;
    if (pUVar4 == (UnityEngine_UI_ScrollRect_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar5 = (pUVar4->fields).m_Content;
    if (pUVar5 == (UnityEngine_RectTransform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = (ET_ETTask_bool__o *)UnityEngine_RectTransform__get_sizeDelta(pUVar5,0);
    pUVar4 = (__this->fields).rect;
    if (pUVar4 == (UnityEngine_UI_ScrollRect_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar12 = UnityEngine_Component__GetComponent<Renderer>
                       (pUVar4,Method_UnityEngine_Component_GetComponent<RectTransform>__);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar14 = UnityEngine_RectTransform__get_sizeDelta(lVar12,0);
    local_res18._4_4_ = (float)((ulonglong)uVar14 >> 0x20);
    fVar18 = local_res10._4_4_ - local_res18._4_4_;
    local_res18 = uVar14;
    if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_res10 = (ET_ETTask_bool__o *)((ulonglong)(uint)fVar18 << 0x20);
    if (DAT_1826ced28 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0(
                                     "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                     );
      if (pcVar11 == (code *)0x0) {
        uVar14 = FUN_180116240(
                              "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826ced28 = pcVar11;
    }
    (*DAT_1826ced28)(pUVar5,&local_res10);
  }
  pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_00 = (pFVar6->fields).m_AudioManager;
  if (__this_00 == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Massage_26ef848,(MethodInfo *)0x0);
  pSVar7 = (__this->fields).curdialoglist;
  if (pSVar7 == (System_Collections_Generic_List_GameObject__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar7,lVar10,Method_System_Collections_Generic_List<GameObject>_Add__);
  pUVar2 = (__this->fields).dibuTransform;
  if (pUVar2 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cb600 == (code *)0x0) {
    pcVar11 = (code *)FUN_180117fa0("UnityEngine.Transform::SetAsLastSibling()");
    if (pcVar11 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.Transform::SetAsLastSibling()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826cb600 = pcVar11;
  }
  (*DAT_1826cb600)(pUVar2);
  pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_01 = (pFVar6->fields).m_MessageManager;
  pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
  local_res10 = (ET_ETTask_bool__o *)((ulonglong)local_res10 & 0xffffffff00000000);
  pIVar15 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,&local_res10);
  if (pParam == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pIVar15 != (Il2CppObject *)0x0) &&
     (lVar10 = FUN_18011e180(pIVar15,(((pParam->obj).klass)->_1).element_class), lVar10 == 0)) {
    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  if ((int)pParam->max_length == 0) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  pParam->m_Items[0] = pIVar15;
  uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  pIVar15 = (Il2CppObject *)System_Number__FormatSingle(uVar17,0,uVar14);
  if ((pIVar15 != (Il2CppObject *)0x0) &&
     (lVar10 = FUN_18011e180(pIVar15,(((pParam->obj).klass)->_1).element_class), lVar10 == 0)) {
    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  if ((uint)pParam->max_length < 2) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  pParam->m_Items[1] = pIVar15;
  if (__this_01 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_MessageManager__DelayDispatchMessage(__this_01,0xbb9,pParam,(MethodInfo *)0x0);
  index = (__this->fields).curdialogIndex + 1;
  (__this->fields).curdialogIndex = index;
  PhoneChatPanel__StartDialog(__this,(__this->fields).curConf,index,(MethodInfo *)0x0);
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== PhoneChatPanel.<ParseDialogEvent>d__40$$MoveNext -> FUN_1806424f0 @ 1806424f0

void FUN_1806424f0(int *param_1,ulonglong param_2)

{
  int32_t *piVar1;
  byte bVar2;
  PhoneChatPanel_o *__this;
  System_Runtime_Serialization_SerializationEntry_o *pSVar3;
  System_Type_o *pSVar4;
  PlayerDataModel_o *pPVar5;
  System_Collections_Generic_Stack_DialogPanel_DialogInfo__o *pSVar6;
  FrameWork_CameraManager_o *__this_00;
  PlayerMoveController_o *__this_01;
  FrameWork_GameManager_o *pFVar7;
  FrameWork_TaskManager_o *pFVar8;
  System_Collections_Generic_Dictionary_string__int__o *pSVar9;
  undefined8 *puVar10;
  FrameWork_AudioManager_o *pFVar11;
  PlayerConf_o *pPVar12;
  FrameWork_SceneManager_o *pFVar13;
  FrameWork_TimerCallback_o *pFVar14;
  FrameWork_MessageManager_o *pFVar15;
  UnityEngine_Transform_o *pUVar16;
  FrameWork_PlayerManager_o *pFVar17;
  PlayerDataSystem_o *pPVar18;
  NPCConf_o *npcConf;
  FrameWork_DataManager_o *pFVar19;
  SteamTool_o *pSVar20;
  ulonglong uVar21;
  bool bVar22;
  uint8_t changeV;
  char cVar23;
  int iVar24;
  undefined4 uVar25;
  int iVar26;
  int32_t iVar27;
  NPCFriendShip_o *pNVar28;
  Il2CppObject *pIVar29;
  LanguageTools_o *pLVar30;
  System_Object_array *pSVar31;
  System_String_o *pSVar32;
  longlong *plVar33;
  System_Object_array *pSVar34;
  Il2CppObject *pIVar35;
  longlong lVar36;
  npcBriefConfig_o *pnVar37;
  undefined8 uVar38;
  PhoneConf_o *pPVar39;
  longlong lVar40;
  DialogConf_o *pDVar41;
  undefined8 uVar42;
  GameAchievement_o *pGVar43;
  undefined8 uVar44;
  System_Collections_Generic_Dictionary_int__int__o *pSVar45;
  MethodInfo *pMVar46;
  System_Runtime_Serialization_SerializationEntry_o *pSVar47;
  FrameWork_UIManager_o *pFVar48;
  undefined8 local_res10;
  int32_t local_res18 [2];
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  PhoneChatPanel_o *local_50;
  longlong local_48;
  undefined8 local_40;
  
  local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)param_2;
  if (DAT_1826c3e18 == '\0') {
    local_a8 = (longlong *)0x0;
    uStack_a0 = 0;
    uStack_98 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50090 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50094 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e18 = '\x01';
  }
  uVar21 = (ulonglong)local_res10;
  local_res18[0] = 0;
  local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                ((ulonglong)local_res10 & 0xffffffff00000000);
  pSVar3 = local_res10;
  __this = *(PhoneChatPanel_o **)(param_1 + 0xc);
  if (*param_1 == 0) {
    pSVar3 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xe);
    if (pSVar3 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      pSVar47 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
    else {
      pSVar4 = (pSVar3->fields).m_type;
      bVar2 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)&pSVar4[0xc].monitor < bVar2) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           ((longlong)pSVar4[8].monitor + (ulonglong)bVar2 * 8 + -8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
        bVar22 = false;
      }
      else {
        bVar22 = true;
      }
      pSVar47 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      if (bVar22) {
        pSVar47 = pSVar3;
      }
      if (pSVar47 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pSVar3);
      }
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
LAB_18064384a:
    if (pSVar47 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pMVar46 = (MethodInfo *)0x0;
    IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(pSVar47->fields).m_name);
    if (pSVar47[1].fields.m_type != (System_Type_o *)0x0) {
      pIVar35 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar47,pMVar46);
      uVar44 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar35,0);
      FUN_1800021e0(uVar44);
                    /* WARNING: Subroutine does not return */
      System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar44,0);
    }
    pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar48 = (pFVar7->fields).m_UIManager;
    pSVar34 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
    local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)CONCAT44(local_res10._4_4_,1)
    ;
    pIVar35 = (Il2CppObject *)FUN_18011de60(DialogOpenModel_TypeInfo,&local_res10);
    if (pSVar34 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar35 != (Il2CppObject *)0x0) &&
       (lVar36 = FUN_18011e180(pIVar35,(((pSVar34->obj).klass)->_1).element_class), lVar36 == 0)) {
      uVar44 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar44,0);
    }
    if ((int)pSVar34->max_length == 0) {
      uVar44 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar44,0);
    }
    pSVar34->m_Items[0] = pIVar35;
    if (*(longlong *)(param_1 + 10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar35 = *(Il2CppObject **)(*(longlong *)(param_1 + 10) + 0x30);
    if ((pIVar35 != (Il2CppObject *)0x0) &&
       (lVar36 = FUN_18011e180(pIVar35,(((pSVar34->obj).klass)->_1).element_class), lVar36 == 0)) {
      uVar44 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar44,0);
    }
    if ((uint)pSVar34->max_length < 2) {
      uVar44 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar44,0);
    }
    pSVar34->m_Items[1] = pIVar35;
    if (*(longlong *)(param_1 + 10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar35 = *(Il2CppObject **)(*(longlong *)(param_1 + 10) + 0x40);
    if ((pIVar35 != (Il2CppObject *)0x0) &&
       (lVar36 = FUN_18011e180(pIVar35,(((pSVar34->obj).klass)->_1).element_class), lVar36 == 0)) {
      uVar44 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar44,0);
    }
    if ((uint)pSVar34->max_length < 3) {
      uVar44 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar44,0);
    }
    pSVar34->m_Items[2] = pIVar35;
    if (pFVar48 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_UIManager__ShowPanel(pFVar48,3,false,pSVar34,(MethodInfo *)0x0);
    pSVar3 = local_res10;
    goto switchD_1806426c4_caseD_8;
  }
  if (*param_1 == 1) {
    pSVar3 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xe);
    if (pSVar3 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      pSVar47 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
    else {
      pSVar4 = (pSVar3->fields).m_type;
      bVar2 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)&pSVar4[0xc].monitor < bVar2) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           ((longlong)pSVar4[8].monitor + (ulonglong)bVar2 * 8 + -8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
        bVar22 = false;
      }
      else {
        bVar22 = true;
      }
      pSVar47 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      if (bVar22) {
        pSVar47 = pSVar3;
      }
      if (pSVar47 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pSVar3);
      }
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
LAB_1806430ed:
    if (pSVar47 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pMVar46 = (MethodInfo *)0x0;
    IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(pSVar47->fields).m_name);
    if (pSVar47[1].fields.m_type != (System_Type_o *)0x0) {
      pIVar35 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar47,pMVar46);
      uVar44 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar35,0);
      FUN_1800021e0(uVar44);
                    /* WARNING: Subroutine does not return */
      System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar44,0);
    }
    pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar48 = (pFVar7->fields).m_UIManager;
    pSVar34 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar30 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar31 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar31 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((STR__________________________26dbe78 != (Il2CppObject *)0x0) &&
       (lVar36 = FUN_18011e180(STR__________________________26dbe78,
                               (((pSVar31->obj).klass)->_1).element_class), lVar36 == 0)) {
      uVar44 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar44,0);
    }
    if ((int)pSVar31->max_length == 0) {
      uVar44 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar44,0);
    }
    pSVar31->m_Items[0] = STR__________________________26dbe78;
    if (pLVar30 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar32 = LanguageTools__GetLanguage(pLVar30,pSVar31,(MethodInfo *)0x0);
    if (pSVar34 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pSVar32 != (System_String_o *)0x0) &&
       (lVar36 = FUN_18011e180(pSVar32,(((pSVar34->obj).klass)->_1).element_class), lVar36 == 0)) {
      uVar44 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar44,0);
    }
    if ((int)pSVar34->max_length == 0) {
      uVar44 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar44,0);
    }
    pSVar34->m_Items[0] = (Il2CppObject *)pSVar32;
    if ((STR_jjt_02_26dc1f0 != (Il2CppObject *)0x0) &&
       (lVar36 = FUN_18011e180(STR_jjt_02_26dc1f0,(((pSVar34->obj).klass)->_1).element_class),
       lVar36 == 0)) {
      uVar44 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar44,0);
    }
    if ((uint)pSVar34->max_length < 2) {
      uVar44 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar44,0);
    }
    pSVar34->m_Items[1] = STR_jjt_02_26dc1f0;
    local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                  ((ulonglong)local_res10 & 0xffffffffffffff00);
    pIVar35 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,&local_res10);
    if ((pIVar35 != (Il2CppObject *)0x0) &&
       (lVar36 = FUN_18011e180(pIVar35,(((pSVar34->obj).klass)->_1).element_class), lVar36 == 0)) {
      uVar44 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar44,0);
    }
    if ((uint)pSVar34->max_length < 3) {
      uVar44 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar44,0);
    }
    pSVar34->m_Items[2] = pIVar35;
    if (pFVar48 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_UIManager__ShowPanel(pFVar48,0x44,false,pSVar34,(MethodInfo *)0x0);
    pSVar3 = local_res10;
    goto switchD_1806426c4_caseD_8;
  }
  lVar36 = *(longlong *)(param_1 + 10);
  if (lVar36 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10._4_4_ = SUB84(uVar21,4);
  local_res10 = pSVar3;
  switch(*(undefined4 *)(lVar36 + 0x10)) {
  case 0:
    if (__this == (PhoneChatPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar26 = (__this->fields).curdialogIndex + 1;
    (__this->fields).curdialogIndex = iVar26;
    PhoneChatPanel__StartDialog(__this,(__this->fields).curConf,iVar26,(MethodInfo *)0x0);
    pSVar3 = local_res10;
    break;
  case 1:
    if (__this == (PhoneChatPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (__this->fields).isExit = true;
    (__this->fields).isClick = true;
    (__this->fields).temptime = 0.0;
    if ((__this->fields).selectParent == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar36 = UnityEngine_Transform__GetParent();
    if (lVar36 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar36 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar36);
    if (lVar36 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_GameObject__SetActive(lVar36);
    pSVar3 = local_res10;
    if ((__this->fields).overActio != (UnityEngine_Events_UnityAction_o *)0x0) {
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar13 = (pFVar7->fields).m_SceneManager;
      if (pFVar13 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_SceneManager__CheckStallTrigger(pFVar13,(MethodInfo *)0x0);
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar48 = (pFVar7->fields).m_UIManager;
      pSVar34 = (System_Object_array *)
                Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                          (Method_System_Array_Empty<object>__);
      if (pFVar48 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_UIManager__ShowPanel(pFVar48,0x18,false,pSVar34,(MethodInfo *)0x0);
      pFVar14 = (FrameWork_TimerCallback_o *)(__this->fields).overActio;
      if (pFVar14 == (FrameWork_TimerCallback_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_TimerCallback__Invoke(pFVar14,(MethodInfo *)0x0);
      pSVar3 = local_res10;
    }
    break;
  case 2:
    if (__this == (PhoneChatPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((__this->fields).dialogInfoqueue ==
        (System_Collections_Generic_Stack_DialogPanel_DialogInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar36 = FUN_18000e8f0();
    if (lVar36 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(int32_t *)(lVar36 + 0x18) = (__this->fields).curdialogIndex;
    if (*(longlong *)(param_1 + 10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pDVar41 = *(DialogConf_o **)(*(longlong *)(param_1 + 10) + 0x30);
    (__this->fields).curConf = pDVar41;
    (__this->fields).curdialogIndex = 0;
    pSVar6 = (__this->fields).dialogInfoqueue;
    lVar36 = FUN_18011e230(DialogPanel_DialogInfo_TypeInfo);
    *(DialogConf_o **)(lVar36 + 0x10) = pDVar41;
    *(undefined4 *)(lVar36 + 0x18) = 0;
    if (pSVar6 == (System_Collections_Generic_Stack_DialogPanel_DialogInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    System_Collections_Generic_Stack<Node>__Push
              (pSVar6,lVar36,Method_System_Collections_Generic_Stack<DialogPanel_DialogInfo>_Push__)
    ;
    goto LAB_180642862;
  case 3:
    pIVar35 = *(Il2CppObject **)(lVar36 + 0x28);
    if (__this == (PhoneChatPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pDVar41 = (__this->fields).curConf;
    if (pDVar41 == (DialogConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar26 = (pDVar41->fields).RelationshipsID;
    local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                  CONCAT44(local_res10._4_4_,iVar26);
    if (((*(int *)(lVar36 + 0x20) == 8) || (*(int *)(lVar36 + 0x20) == 9)) &&
       (*(int *)(lVar36 + 0x20) == 9)) {
      if (iVar26 == 0) {
        pDVar41 = (__this->fields).curConf;
        if (pDVar41 == (DialogConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        uVar44 = UnityEngine_Object__get_name(pDVar41,0);
        pIVar35 = (Il2CppObject *)
                  System_String__Concat(STR__________id________________________26daaf0,uVar44,0);
        goto LAB_180643b88;
      }
      if (iVar26 == 31000) {
        pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar17 = (pFVar7->fields).m_PlayerManager;
        if (pFVar17 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar18 = (pFVar17->fields).GetPlayerDataSystem;
        if (pPVar18 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar5 = (pPVar18->fields).model;
        if (pPVar5 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar45 = (pPVar5->fields).addnpcshipNumDic;
        if (pSVar45 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        puVar10 = *(undefined8 **)
                   (*(longlong *)
                     (*(longlong *)
                       (Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__ + 0x18)
                     + 0xc0) + 0x88);
        iVar24 = (*(code *)*puVar10)(pSVar45,31000,puVar10);
        uVar44 = 31000;
        if (iVar24 < 0) {
LAB_180642a60:
          puVar10 = *(undefined8 **)
                     (*(longlong *)
                       (*(longlong *)
                         (Method_System_Collections_Generic_Dictionary<int,_int>_Add__ + 0x18) +
                       0xc0) + 0x90);
          (*(code *)*puVar10)(pSVar45,uVar44,1,2,puVar10);
        }
        else {
          iVar24 = FUN_18000aba0(pSVar45,31000);
          pSVar3 = local_res10;
          if (0 < iVar24) break;
          iVar24 = FUN_18000aba0(pSVar45,31000);
          puVar10 = *(undefined8 **)
                     (*(longlong *)
                       (*(longlong *)
                         (Method_System_Collections_Generic_Dictionary<int,_int>_set_Item__ + 0x18)
                       + 0xc0) + 0x90);
          (*(code *)*puVar10)(pSVar45,31000,iVar24 + 1,1,puVar10);
        }
      }
      else if (iVar26 == 0x7788) {
        pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar17 = (pFVar7->fields).m_PlayerManager;
        if (pFVar17 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar18 = (pFVar17->fields).GetPlayerDataSystem;
        if (pPVar18 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar5 = (pPVar18->fields).model;
        if (pPVar5 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar45 = (pPVar5->fields).addnpcshipNumDic;
        if (pSVar45 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        puVar10 = *(undefined8 **)
                   (*(longlong *)
                     (*(longlong *)
                       (Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__ + 0x18)
                     + 0xc0) + 0x88);
        iVar24 = (*(code *)*puVar10)(pSVar45,0x7788,puVar10);
        uVar44 = 0x7788;
        if (iVar24 < 0) goto LAB_180642a60;
        iVar24 = FUN_18000aba0();
        pSVar3 = local_res10;
        if (0 < iVar24) break;
        iVar24 = FUN_18000aba0(pSVar45,0x7788);
        puVar10 = *(undefined8 **)
                   (*(longlong *)
                     (*(longlong *)
                       (Method_System_Collections_Generic_Dictionary<int,_int>_set_Item__ + 0x18) +
                     0xc0) + 0x90);
        (*(code *)*puVar10)(pSVar45,0x7788,iVar24 + 1,1,puVar10);
      }
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar17 = (pFVar7->fields).m_PlayerManager;
      if (pFVar17 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar18 = (pFVar17->fields).GetPlayerDataSystem;
      if (pPVar18 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pNVar28 = PlayerDataSystem__GetNPCShipInfo(pPVar18,iVar26,(MethodInfo *)0x0);
      iVar27 = 0;
      if (pNVar28 != (NPCFriendShip_o *)0x0) {
        iVar27 = (pNVar28->fields).friendship;
      }
      lVar36 = FUN_18010dcc0(char___TypeInfo,1);
      if (lVar36 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(int *)(lVar36 + 0x18) == 0) {
        uVar44 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar44,0);
      }
      *(undefined2 *)(lVar36 + 0x20) = 0x23;
      if (pIVar35 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar36 = System_String__SplitInternal(pIVar35,lVar36,0x7fffffff,0,0);
      if (lVar36 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(int *)(lVar36 + 0x18) == 2) {
        if (*(uint *)(lVar36 + 0x18) < 2) {
          uVar44 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar44,0);
        }
        uVar44 = *(undefined8 *)(lVar36 + 0x28);
        uVar42 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        iVar26 = System_Number__ParseInt32(uVar44,7,uVar42);
        pSVar3 = local_res10;
        if (iVar26 <= iVar27) break;
        if (*(int *)(lVar36 + 0x18) == 0) {
          uVar44 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar44,0);
        }
        pIVar35 = *(Il2CppObject **)(lVar36 + 0x20);
        uVar44 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        iVar24 = System_Number__ParseInt32(pIVar35,7,uVar44);
        if (iVar26 < iVar24 + iVar27) {
          uVar44 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          pIVar35 = (Il2CppObject *)System_Number__FormatInt32(iVar26 - iVar27,0,uVar44);
        }
      }
      iVar26 = (int)local_res10;
    }
    if (*(longlong *)(param_1 + 10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(*(longlong *)(param_1 + 10) + 0x20) == 10) {
      lVar36 = FUN_18010dcc0(char___TypeInfo,1);
      if (lVar36 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(int *)(lVar36 + 0x18) == 0) {
        uVar44 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar44,0);
      }
      *(undefined2 *)(lVar36 + 0x20) = 0x23;
      if (pIVar35 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar36 = System_String__SplitInternal(pIVar35,lVar36,0x7fffffff,0,0);
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar15 = (pFVar7->fields).m_MessageManager;
      pSVar34 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
      if (*(longlong *)(param_1 + 10) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                    CONCAT44(local_res10._4_4_,*(undefined4 *)(*(longlong *)(param_1 + 10) + 0x20));
      pIVar35 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,&local_res10);
      if (pSVar34 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pIVar35 != (Il2CppObject *)0x0) &&
         (lVar40 = FUN_18011e180(pIVar35,(((pSVar34->obj).klass)->_1).element_class), lVar40 == 0))
      {
        uVar44 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar44,0);
      }
      if ((int)pSVar34->max_length == 0) {
        uVar44 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar44,0);
      }
      pSVar34->m_Items[0] = pIVar35;
      if (lVar36 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(uint *)(lVar36 + 0x18) < 2) {
        uVar44 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar44,0);
      }
      pIVar35 = *(Il2CppObject **)(lVar36 + 0x28);
      if ((pIVar35 != (Il2CppObject *)0x0) &&
         (lVar40 = FUN_18011e180(pIVar35,(((pSVar34->obj).klass)->_1).element_class), lVar40 == 0))
      {
        uVar44 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar44,0);
      }
      if ((uint)pSVar34->max_length < 2) {
        uVar44 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar44,0);
      }
      pSVar34->m_Items[1] = pIVar35;
      if (*(int *)(lVar36 + 0x18) == 0) {
        uVar44 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar44,0);
      }
      pIVar35 = *(Il2CppObject **)(lVar36 + 0x20);
      if ((pIVar35 != (Il2CppObject *)0x0) &&
         (lVar36 = FUN_18011e180(pIVar35,(((pSVar34->obj).klass)->_1).element_class), lVar36 == 0))
      {
        uVar44 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar44,0);
      }
      if ((uint)pSVar34->max_length < 3) {
        uVar44 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar44,0);
      }
      pSVar34->m_Items[2] = pIVar35;
      if (pFVar15 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_MessageManager__DelayDispatchMessage(pFVar15,0xbb9,pSVar34,(MethodInfo *)0x0);
      pSVar3 = local_res10;
    }
    else {
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar15 = (pFVar7->fields).m_MessageManager;
      pSVar34 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
      if (*(longlong *)(param_1 + 10) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                    CONCAT44(local_res10._4_4_,*(undefined4 *)(*(longlong *)(param_1 + 10) + 0x20));
      pIVar29 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,&local_res10);
      if (pSVar34 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pIVar29 != (Il2CppObject *)0x0) &&
         (lVar36 = FUN_18011e180(pIVar29,(((pSVar34->obj).klass)->_1).element_class), lVar36 == 0))
      {
        uVar44 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar44,0);
      }
      if ((int)pSVar34->max_length == 0) {
        uVar44 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar44,0);
      }
      pSVar34->m_Items[0] = pIVar29;
      if ((pIVar35 != (Il2CppObject *)0x0) &&
         (lVar36 = FUN_18011e180(pIVar35,(((pSVar34->obj).klass)->_1).element_class), lVar36 == 0))
      {
        uVar44 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar44,0);
      }
      if ((uint)pSVar34->max_length < 2) {
        uVar44 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar44,0);
      }
      pSVar34->m_Items[1] = pIVar35;
      local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                    CONCAT44(local_res10._4_4_,iVar26);
      pIVar35 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
      if ((pIVar35 != (Il2CppObject *)0x0) &&
         (lVar36 = FUN_18011e180(pIVar35,(((pSVar34->obj).klass)->_1).element_class), lVar36 == 0))
      {
        uVar44 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar44,0);
      }
      if ((uint)pSVar34->max_length < 3) {
        uVar44 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar44,0);
      }
      pSVar34->m_Items[2] = pIVar35;
      if (pFVar15 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_MessageManager__DelayDispatchMessage(pFVar15,0xbb9,pSVar34,(MethodInfo *)0x0);
      pSVar3 = local_res10;
    }
    break;
  case 4:
    if (__this == (PhoneChatPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    piVar1 = &(__this->fields).curdialogIndex;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 < 0) {
      pSVar6 = (__this->fields).dialogInfoqueue;
      if (pSVar6 == (System_Collections_Generic_Stack_DialogPanel_DialogInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pSVar6->fields)._size < 2) {
        if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        Log__Error(STR__________________26dcc10,(MethodInfo *)0x0);
        pSVar3 = local_res10;
        break;
      }
      pSVar6 = (__this->fields).dialogInfoqueue;
      if (pSVar6 == (System_Collections_Generic_Stack_DialogPanel_DialogInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      System_Collections_Generic_Stack<object>__Pop
                (pSVar6,Method_System_Collections_Generic_Stack<DialogPanel_DialogInfo>_Pop__);
      if ((__this->fields).dialogInfoqueue ==
          (System_Collections_Generic_Stack_DialogPanel_DialogInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar36 = FUN_18000e8f0();
      if (lVar36 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (__this->fields).curConf = *(DialogConf_o **)(lVar36 + 0x10);
      (__this->fields).curdialogIndex = *(int32_t *)(lVar36 + 0x18);
    }
LAB_180642862:
    PhoneChatPanel__StartDialog
              (__this,(__this->fields).curConf,(__this->fields).curdialogIndex,(MethodInfo *)0x0);
    pSVar3 = local_res10;
    break;
  case 5:
    pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar8 = (pFVar7->fields).m_TaskManager;
    if (pFVar8 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_TaskManager__AddTaskToList
              (pFVar8,*(System_String_o **)(lVar36 + 0x28),(MethodInfo *)0x0);
    pSVar3 = local_res10;
    break;
  case 6:
    pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar8 = (pFVar7->fields).m_TaskManager;
    if (pFVar8 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_TaskManager__AddCompleteTaskToList
              (pFVar8,*(System_String_o **)(lVar36 + 0x28),1,false,(MethodInfo *)0x0);
    pSVar3 = local_res10;
    break;
  case 7:
    uVar44 = *(undefined8 *)(lVar36 + 0x28);
    uVar42 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar27 = System_Number__ParseInt32(uVar44,7,uVar42);
    if (__this == (PhoneChatPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (__this->fields).curdialogIndex = iVar27;
    PhoneChatPanel__StartDialog(__this,(__this->fields).curConf,iVar27,(MethodInfo *)0x0);
    pSVar3 = local_res10;
    break;
  case 0xc:
    switch(*(undefined4 *)(lVar36 + 0x18)) {
    case 1:
      if (__this == (PhoneChatPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((__this->fields).selectParent == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar36 = UnityEngine_Transform__GetParent();
      if (lVar36 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar36 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar36);
      if (lVar36 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_GameObject__SetActive(lVar36);
      lVar36 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
      *(undefined4 *)(lVar36 + 0x10) = 0x3f800000;
      pSVar47 = (System_Runtime_Serialization_SerializationEntry_o *)
                IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar36);
      local_res10 = pSVar47;
      if (pSVar47 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(char *)&(pSVar47->fields).m_name == '\0') {
        *param_1 = 1;
        *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xe) = pSVar47;
        FUN_1810ccd40(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_PhoneChatPanel_<ParseDialogEvent>d__40>__
                     );
        return;
      }
      goto LAB_1806430ed;
    case 2:
      if (__this == (PhoneChatPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826c3e85 == '\0') {
        local_a8 = (longlong *)0x0;
        uStack_a0 = 0;
        uStack_98 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38818 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3881c + DAT_1826bf490),
                      &local_a8);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c3e85 = '\x01';
      }
      local_74 = 0;
      local_40 = 0;
      local_50 = __this;
      local_48 = lVar36;
      lVar36 = System_Threading_Thread__get_CurrentThread(0);
      if (lVar36 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((*(longlong *)(lVar36 + 0x40) == 0) ||
         (plVar33 = *(longlong **)(*(longlong *)(lVar36 + 0x40) + 0x18), plVar33 == (longlong *)0x0)
         ) {
        plVar33 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
      }
      if (plVar33 != (longlong *)0x0) {
        (**(code **)(*plVar33 + 400))(plVar33,*(undefined8 *)(*plVar33 + 0x198));
      }
      uStack_a0 = 0;
      uStack_98 = 0;
      uStack_90 = 0;
      local_a8._0_4_ = SUB84(plVar33,0);
      local_a8._4_4_ = (undefined4)((ulonglong)plVar33 >> 0x20);
      local_70 = (undefined4)local_a8;
      uStack_6c = local_a8._4_4_;
      uStack_68 = 0;
      uStack_64 = 0;
      local_60 = 0;
      uStack_5c = 0;
      uStack_58 = 0;
      uStack_54 = 0;
      local_78 = 0xffffffff;
      local_a8 = plVar33;
      FUN_181c9c7f0(&local_a8,&local_78,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<PhoneChatPanel_<AsyncZhuanZhang>d__41>__
                   );
      pSVar3 = local_res10;
      break;
    case 3:
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar48 = (pFVar7->fields).m_UIManager;
      pSVar34 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar30 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar31 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (*(longlong *)(param_1 + 10) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pIVar35 = *(Il2CppObject **)(*(longlong *)(param_1 + 10) + 0x28);
      if (pSVar31 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pIVar35 != (Il2CppObject *)0x0) &&
         (lVar36 = FUN_18011e180(pIVar35,(((pSVar31->obj).klass)->_1).element_class), lVar36 == 0))
      {
        uVar44 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar44,0);
      }
      if ((int)pSVar31->max_length == 0) {
        uVar44 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar44,0);
      }
      pSVar31->m_Items[0] = pIVar35;
      if (pLVar30 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar32 = LanguageTools__GetLanguage(pLVar30,pSVar31,(MethodInfo *)0x0);
      if (pSVar34 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pSVar32 != (System_String_o *)0x0) &&
         (lVar36 = FUN_18011e180(pSVar32,(((pSVar34->obj).klass)->_1).element_class), lVar36 == 0))
      {
        uVar44 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar44,0);
      }
      if ((int)pSVar34->max_length == 0) {
        uVar44 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar44,0);
      }
      pSVar34->m_Items[0] = (Il2CppObject *)pSVar32;
      if ((STR_jjt_05_26dadb8 != (Il2CppObject *)0x0) &&
         (lVar36 = FUN_18011e180(STR_jjt_05_26dadb8,(((pSVar34->obj).klass)->_1).element_class),
         lVar36 == 0)) {
        uVar44 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar44,0);
      }
      if ((uint)pSVar34->max_length < 2) {
        uVar44 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar44,0);
      }
      pSVar34->m_Items[1] = STR_jjt_05_26dadb8;
      local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                    ((ulonglong)local_res10 & 0xffffffffffffff00);
      pIVar35 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,&local_res10);
      if ((pIVar35 != (Il2CppObject *)0x0) &&
         (lVar36 = FUN_18011e180(pIVar35,(((pSVar34->obj).klass)->_1).element_class), lVar36 == 0))
      {
        uVar44 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar44,0);
      }
      if ((uint)pSVar34->max_length < 3) {
        uVar44 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar44,0);
      }
      pSVar34->m_Items[2] = pIVar35;
      if (pFVar48 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      goto LAB_180643552;
    case 4:
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar48 = (pFVar7->fields).m_UIManager;
      pSVar34 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar30 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar31 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (*(longlong *)(param_1 + 10) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pIVar35 = *(Il2CppObject **)(*(longlong *)(param_1 + 10) + 0x28);
      if (pSVar31 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pIVar35 != (Il2CppObject *)0x0) &&
         (lVar36 = FUN_18011e180(pIVar35,(((pSVar31->obj).klass)->_1).element_class), lVar36 == 0))
      {
        uVar44 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar44,0);
      }
      if ((int)pSVar31->max_length == 0) {
        uVar44 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar44,0);
      }
      pSVar31->m_Items[0] = pIVar35;
      if (pLVar30 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar32 = LanguageTools__GetLanguage(pLVar30,pSVar31,(MethodInfo *)0x0);
      if (pSVar34 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pSVar32 != (System_String_o *)0x0) &&
         (lVar36 = FUN_18011e180(pSVar32,(((pSVar34->obj).klass)->_1).element_class), lVar36 == 0))
      {
        uVar44 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar44,0);
      }
      if ((int)pSVar34->max_length == 0) {
        uVar44 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar44,0);
      }
      pSVar34->m_Items[0] = (Il2CppObject *)pSVar32;
      if ((STR_jjt_05_26dadb8 != (Il2CppObject *)0x0) &&
         (lVar36 = FUN_18011e180(STR_jjt_05_26dadb8,(((pSVar34->obj).klass)->_1).element_class),
         lVar36 == 0)) {
        uVar44 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar44,0);
      }
      if ((uint)pSVar34->max_length < 2) {
        uVar44 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar44,0);
      }
      pSVar34->m_Items[1] = STR_jjt_05_26dadb8;
      local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                    ((ulonglong)local_res10 & 0xffffffffffffff00);
      pIVar35 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,&local_res10);
      if ((pIVar35 != (Il2CppObject *)0x0) &&
         (lVar36 = FUN_18011e180(pIVar35,(((pSVar34->obj).klass)->_1).element_class), lVar36 == 0))
      {
        uVar44 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar44,0);
      }
      if ((uint)pSVar34->max_length < 3) {
        uVar44 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar44,0);
      }
      pSVar34->m_Items[2] = pIVar35;
      if (pFVar48 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
LAB_180643552:
      FrameWork_UIManager__ShowPanel(pFVar48,0x44,false,pSVar34,(MethodInfo *)0x0);
      pSVar3 = local_res10;
      break;
    case 5:
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      __this_00 = (pFVar7->fields).m_CameraManager;
      if (__this_00 == (FrameWork_CameraManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_CameraManager__GuideDaMaOver(__this_00,(MethodInfo *)0x0);
      pSVar3 = local_res10;
      break;
    case 6:
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar17 = (pFVar7->fields).m_PlayerManager;
      if (pFVar17 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar18 = (pFVar17->fields).GetPlayerDataSystem;
      if (pPVar18 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar5 = (pPVar18->fields).model;
      if (pPVar5 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (pPVar5->fields).Noumbrellafortheday = true;
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar17 = (pFVar7->fields).m_PlayerManager;
      if (pFVar17 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      __this_01 = (pFVar17->fields).PlayerMove;
      if (__this_01 == (PlayerMoveController_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      PlayerMoveController__CheckMainPlayerRainState(__this_01,(MethodInfo *)0x0);
      pSVar3 = local_res10;
    }
    break;
  case 0x12:
    if (__this == (PhoneChatPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((__this->fields).selectParent == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar36 = UnityEngine_Transform__GetParent();
    if (lVar36 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar36 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar36);
    if (lVar36 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_GameObject__SetActive(lVar36);
    lVar36 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)(lVar36 + 0x10) = 0x3f800000;
    pSVar47 = (System_Runtime_Serialization_SerializationEntry_o *)
              IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar36);
    local_res10 = pSVar47;
    if (pSVar47 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(char *)&(pSVar47->fields).m_name == '\0') {
      *param_1 = 0;
      *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xe) = pSVar47;
      FUN_1810ccd40(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_PhoneChatPanel_<ParseDialogEvent>d__40>__
                   );
      return;
    }
    goto LAB_18064384a;
  case 0x13:
    if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar35 = STR__________JumpDialogToPhoneChat_26eee58;
    goto LAB_180643ba9;
  case 0x14:
    pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar8 = (pFVar7->fields).m_TaskManager;
    if (pFVar8 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_TaskManager__AddSignalToList
              (pFVar8,*(System_String_o **)(lVar36 + 0x28),false,(MethodInfo *)0x0);
    pSVar3 = local_res10;
    break;
  case 0x15:
    pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar8 = (pFVar7->fields).m_TaskManager;
    if (pFVar8 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_TaskManager__RemoveSignalToList
              (pFVar8,*(System_String_o **)(lVar36 + 0x28),(MethodInfo *)0x0);
    pSVar3 = local_res10;
    break;
  case 0x16:
    lVar36 = *(longlong *)(lVar36 + 0x28);
    if ((lVar36 != 0) && (*(int *)(lVar36 + 0x10) != 0)) {
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar17 = (pFVar7->fields).m_PlayerManager;
      if (pFVar17 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar12 = (pFVar17->fields).PlayerConf;
      System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      iVar27 = System_Number__ParseInt32(lVar36,7);
      if (pPVar12 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      PlayerConf__AddUnLabelList(pPVar12,iVar27,(MethodInfo *)0x0);
      pSVar3 = local_res10;
    }
    break;
  case 0x18:
    uVar44 = *(undefined8 *)(lVar36 + 0x28);
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar27 = System_Number__ParseInt32(uVar44,7);
    pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar17 = (pFVar7->fields).m_PlayerManager;
    if (pFVar17 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar18 = (pFVar17->fields).GetPlayerDataSystem;
    if (pPVar18 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    PlayerDataSystem__AddPhoneNPCID(pPVar18,iVar27,(MethodInfo *)0x0);
    pSVar3 = local_res10;
    break;
  case 0x1f:
    uVar44 = *(undefined8 *)(lVar36 + 0x28);
    uVar42 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    cVar23 = System_Number__TryParseInt32(uVar44,7,uVar42,&local_res10,0);
    if (cVar23 != '\0') {
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar17 = (pFVar7->fields).m_PlayerManager;
      if (pFVar17 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar18 = (pFVar17->fields).GetPlayerDataSystem;
      if (pPVar18 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar27 = (int)local_res10;
      bVar22 = PlayerDataSystem__AddFriend(pPVar18,(int)local_res10,(MethodInfo *)0x0);
      pSVar3 = local_res10;
      if (bVar22) {
        pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar19 = (pFVar7->fields).m_DataManager;
        if (pFVar19 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pnVar37 = FrameWork_DataManager__GetNpcInfo(pFVar19,iVar27,(MethodInfo *)0x0);
        pSVar3 = local_res10;
        if (pnVar37 != (npcBriefConfig_o *)0x0) {
          pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pnVar37->fields).relationship == 1) {
            if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar48 = (pFVar7->fields).m_UIManager;
            pSVar34 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            pSVar32 = (pnVar37->fields).npcName;
            if (pSVar34 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((pSVar32 != (System_String_o *)0x0) &&
               (lVar36 = FUN_18011e180(pSVar32,(((pSVar34->obj).klass)->_1).element_class),
               lVar36 == 0)) {
              uVar44 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar44,0);
            }
            if ((int)pSVar34->max_length == 0) {
              uVar44 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar44,0);
            }
            pSVar34->m_Items[0] = (Il2CppObject *)pSVar32;
            if (pFVar48 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            FrameWork_UIManager__ShowCatchTopUI(pFVar48,0xd9,true,pSVar34,(MethodInfo *)0x0);
            pSVar3 = local_res10;
          }
          else {
            if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar48 = (pFVar7->fields).m_UIManager;
            pSVar34 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
            local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                          ((ulonglong)local_res10 & 0xffffffff00000000);
            pIVar35 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
            if (pSVar34 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((pIVar35 != (Il2CppObject *)0x0) &&
               (lVar36 = FUN_18011e180(pIVar35,(((pSVar34->obj).klass)->_1).element_class),
               lVar36 == 0)) {
              uVar44 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar44,0);
            }
            if ((int)pSVar34->max_length == 0) {
              uVar44 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar44,0);
            }
            pSVar34->m_Items[0] = pIVar35;
            local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                          CONCAT44(local_res10._4_4_,7);
            pIVar35 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
            if ((pIVar35 != (Il2CppObject *)0x0) &&
               (lVar36 = FUN_18011e180(pIVar35,(((pSVar34->obj).klass)->_1).element_class),
               lVar36 == 0)) {
              uVar44 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar44,0);
            }
            if ((uint)pSVar34->max_length < 2) {
              uVar44 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar44,0);
            }
            pSVar34->m_Items[1] = pIVar35;
            pSVar32 = (pnVar37->fields).npcName;
            if ((pSVar32 != (System_String_o *)0x0) &&
               (lVar36 = FUN_18011e180(pSVar32,(((pSVar34->obj).klass)->_1).element_class),
               lVar36 == 0)) {
              uVar44 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar44,0);
            }
            if ((uint)pSVar34->max_length < 3) {
              uVar44 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar44,0);
            }
            pSVar34->m_Items[2] = (Il2CppObject *)pSVar32;
            if (pFVar48 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            FrameWork_UIManager__ShowCatchTopUI(pFVar48,0x68,true,pSVar34,(MethodInfo *)0x0);
            pSVar3 = local_res10;
          }
        }
      }
      break;
    }
    if (*(longlong *)(param_1 + 10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar35 = (Il2CppObject *)
              System_String__Concat
                        (STR_NPCID________26dbbf8,
                         *(undefined8 *)(*(longlong *)(param_1 + 10) + 0x28),0);
LAB_180643b88:
    if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    goto LAB_180643ba9;
  case 0x20:
    lVar36 = *(longlong *)(lVar36 + 0x28);
    lVar40 = FUN_18010dcc0(char___TypeInfo,1);
    if (lVar40 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(lVar40 + 0x18) == 0) {
      uVar44 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar44,0);
    }
    *(undefined2 *)(lVar40 + 0x20) = 0x23;
    if (lVar36 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar36 = System_String__SplitInternal(lVar36,lVar40,0x7fffffff,0,0);
    if (lVar36 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(lVar36 + 0x18) == 2) {
      if (*(int *)(lVar36 + 0x18) == 0) {
        uVar44 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar44,0);
      }
      uVar44 = *(undefined8 *)(lVar36 + 0x20);
      if (*(uint *)(lVar36 + 0x18) < 2) {
        uVar44 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar44,0);
      }
      uVar42 = *(undefined8 *)(lVar36 + 0x28);
      uVar38 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      uVar25 = System_Number__ParseInt32(uVar42,7,uVar38);
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar8 = (pFVar7->fields).m_TaskManager;
      if (pFVar8 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar9 = (pFVar8->fields).CacheAcceptDic;
      if (pSVar9 == (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      puVar10 = *(undefined8 **)
                 (*(longlong *)
                   (*(longlong *)
                     (Method_System_Collections_Generic_Dictionary<string,_int>_ContainsKey__ + 0x18
                     ) + 0xc0) + 0x88);
      iVar26 = (*(code *)*puVar10)(pSVar9,uVar44,puVar10);
      pSVar3 = local_res10;
      if (iVar26 < 0) {
        pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar8 = (pFVar7->fields).m_TaskManager;
        if (pFVar8 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar9 = (pFVar8->fields).CacheAcceptDic;
        if (pSVar9 == (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        puVar10 = *(undefined8 **)
                   (*(longlong *)
                     (*(longlong *)
                       (Method_System_Collections_Generic_Dictionary<string,_int>_Add__ + 0x18) +
                     0xc0) + 0x90);
        (*(code *)*puVar10)(pSVar9,uVar44,uVar25,2,puVar10);
        pSVar3 = local_res10;
      }
      break;
    }
    if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar35 = STR____________26daa78;
    goto LAB_180643ba9;
  case 0x23:
    pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar17 = (pFVar7->fields).m_PlayerManager;
    if (pFVar17 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar18 = (pFVar17->fields).GetPlayerDataSystem;
    if (pPVar18 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    PlayerDataSystem__DisnectFriend(pPVar18,(MethodInfo *)0x0);
    pSVar3 = local_res10;
    break;
  case 0x24:
    if ((*(longlong *)(lVar36 + 0x28) == 0) || (*(int *)(*(longlong *)(lVar36 + 0x28) + 0x10) == 0))
    {
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar11 = (pFVar7->fields).m_AudioManager;
      if (pFVar11 == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_AudioManager__CloseMusic(pFVar11,(MethodInfo *)0x0);
      pSVar3 = local_res10;
    }
    else {
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar11 = (pFVar7->fields).m_AudioManager;
      if (pFVar11 == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_AudioManager__PlayMusic
                (pFVar11,*(System_String_o **)(lVar36 + 0x28),(MethodInfo *)0x0);
      pSVar3 = local_res10;
    }
    break;
  case 0x26:
    pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar17 = (pFVar7->fields).m_PlayerManager;
    if (pFVar17 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar12 = (pFVar17->fields).PlayerConf;
    if (pPVar12 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar26 = (pPVar12->fields).hour;
    if (pFVar17 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar18 = (pFVar17->fields).GetPlayerDataSystem;
    if (pPVar12 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar27 = PlayerConf__get_Days(pPVar12,(MethodInfo *)0x0);
    if (pPVar18 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar39 = PlayerDataSystem__CheckCallPhoneConf
                        (pPVar18,iVar27,0x13 < iVar26,true,(MethodInfo *)0x0);
    if (pPVar39 == (PhoneConf_o *)0x0) {
      if (__this == (PhoneChatPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (__this->fields).isExit = true;
      (__this->fields).temptime = 0.0;
      if ((__this->fields).selectParent == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar36 = UnityEngine_Transform__GetParent();
      if (lVar36 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar36 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar36);
      if (lVar36 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_GameObject__SetActive(lVar36);
      pSVar3 = local_res10;
      if ((__this->fields).overActio != (UnityEngine_Events_UnityAction_o *)0x0) {
        pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar13 = (pFVar7->fields).m_SceneManager;
        if (pFVar13 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FrameWork_SceneManager__CheckStallTrigger(pFVar13,(MethodInfo *)0x0);
        pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar48 = (pFVar7->fields).m_UIManager;
        pSVar34 = (System_Object_array *)
                  Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                            (Method_System_Array_Empty<object>__);
        if (pFVar48 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FrameWork_UIManager__ShowPanel(pFVar48,0x18,false,pSVar34,(MethodInfo *)0x0);
        pFVar14 = (FrameWork_TimerCallback_o *)(__this->fields).overActio;
        if (pFVar14 == (FrameWork_TimerCallback_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FrameWork_TimerCallback__Invoke(pFVar14,(MethodInfo *)0x0);
        pSVar3 = local_res10;
      }
    }
    else {
      if (__this == (PhoneChatPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (__this->fields).isMainLineTriggerChatOver = true;
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar48 = (pFVar7->fields).m_UIManager;
      pSVar34 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar34 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pPVar39 != (PhoneConf_o *)0x0) &&
         (lVar36 = FUN_18011e180(pPVar39,(((pSVar34->obj).klass)->_1).element_class), lVar36 == 0))
      {
        uVar44 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar44,0);
      }
      if ((int)pSVar34->max_length == 0) {
        uVar44 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar44,0);
      }
      pSVar34->m_Items[0] = (Il2CppObject *)pPVar39;
      if (pFVar48 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_UIManager__ShowPanel(pFVar48,0x5e,false,pSVar34,(MethodInfo *)0x0);
      pSVar3 = local_res10;
    }
    break;
  case 0x27:
    local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                  ((ulonglong)local_res10._4_4_ << 0x20);
    uVar44 = *(undefined8 *)(lVar36 + 0x28);
    uVar42 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    cVar23 = System_Number__TryParseInt32(uVar44,7,uVar42,&local_res10,0);
    if (cVar23 != '\0') {
      iVar26 = (int)local_res10;
      if ((int)local_res10 != 0) {
        pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar15 = (pFVar7->fields).m_MessageManager;
        pSVar34 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                      CONCAT44(local_res10._4_4_,iVar26);
        pIVar35 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
        if (pSVar34 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pIVar35 != (Il2CppObject *)0x0) &&
           (lVar36 = FUN_18011e180(pIVar35,(((pSVar34->obj).klass)->_1).element_class), lVar36 == 0)
           ) {
          uVar44 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar44,0);
        }
        if ((int)pSVar34->max_length == 0) {
          uVar44 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar44,0);
        }
        pSVar34->m_Items[0] = pIVar35;
        if (pFVar15 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FrameWork_MessageManager__DelayDispatchMessage(pFVar15,0xbbd,pSVar34,(MethodInfo *)0x0);
      }
    }
    if (__this == (PhoneChatPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (__this->fields).isExit = true;
    (__this->fields).isClick = true;
    (__this->fields).temptime = 0.0;
    pUVar16 = (__this->fields).selectParent;
    if (pUVar16 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar36 = UnityEngine_Transform__GetParent(pUVar16,0);
    if (lVar36 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar36 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar36,0);
    if (lVar36 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_GameObject__SetActive(lVar36,0,0);
    pSVar3 = local_res10;
    break;
  case 0x28:
    lVar36 = *(longlong *)(lVar36 + 0x28);
    lVar40 = FUN_18010dcc0(char___TypeInfo,1);
    if (lVar40 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(lVar40 + 0x18) == 0) {
      uVar44 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar44,0);
    }
    *(undefined2 *)(lVar40 + 0x20) = 0x23;
    if (lVar36 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar36 = System_String__SplitInternal(lVar36,lVar40,0x7fffffff,0,0);
    if (lVar36 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(lVar36 + 0x18) == 0) {
      uVar44 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar44,0);
    }
    uVar44 = *(undefined8 *)(lVar36 + 0x20);
    uVar42 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar27 = System_Number__ParseInt32(uVar44,7,uVar42);
    if (lVar36 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(uint *)(lVar36 + 0x18) < 2) {
      uVar44 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar44,0);
    }
    uVar44 = *(undefined8 *)(lVar36 + 0x28);
    uVar42 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    changeV = System_Number__ParseInt32(uVar44,7,uVar42);
    pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar17 = (pFVar7->fields).m_PlayerManager;
    if (pFVar17 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar18 = (pFVar17->fields).GetPlayerDataSystem;
    if (pPVar18 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    PlayerDataSystem__SetNpcStroyProgress(pPVar18,iVar27,changeV,(MethodInfo *)0x0);
    pSVar3 = local_res10;
    break;
  case 0x2a:
    uVar44 = *(undefined8 *)(lVar36 + 0x28);
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar27 = System_Number__ParseInt32(uVar44,7);
    pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar17 = (pFVar7->fields).m_PlayerManager;
    if (pFVar17 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar18 = (pFVar17->fields).GetPlayerDataSystem;
    if (pPVar18 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    PlayerDataSystem__RemovePhoneNPCID(pPVar18,iVar27,(MethodInfo *)0x0);
    pSVar3 = local_res10;
    break;
  case 0x2b:
    npcConf = *(NPCConf_o **)(lVar36 + 0x40);
    if ((((DialogHelp_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((DialogHelp_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pDVar41 = DialogHelp__GetDialogConf(npcConf,(MethodInfo *)0x0);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar23 = UnityEngine_Object__op_Equality(pDVar41);
    if (cVar23 == '\0') {
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar48 = (pFVar7->fields).m_UIManager;
      pSVar34 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar34 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pDVar41 != (DialogConf_o *)0x0) &&
         (lVar36 = FUN_18011e180(pDVar41,(((pSVar34->obj).klass)->_1).element_class), lVar36 == 0))
      {
        uVar44 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar44,0);
      }
      if ((int)pSVar34->max_length == 0) {
        uVar44 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar44,0);
      }
      pSVar34->m_Items[0] = (Il2CppObject *)pDVar41;
      if (pFVar48 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_UIManager__ShowPanel(pFVar48,0xc3,false,pSVar34,(MethodInfo *)0x0);
      pSVar3 = local_res10;
      break;
    }
    if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar35 = STR________________________26dbbd8;
LAB_180643ba9:
    Log__Error(pIVar35,(MethodInfo *)0x0);
    pSVar3 = local_res10;
    break;
  case 0x2d:
    uVar44 = *(undefined8 *)(lVar36 + 0x28);
    uVar42 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    cVar23 = System_Number__TryParseInt32(uVar44,7,uVar42,local_res18,0);
    iVar27 = local_res18[0];
    if (cVar23 == '\0') {
      if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      Log__Error(STR___steam_______26dcb48,(MethodInfo *)0x0);
      pSVar3 = local_res10;
    }
    else {
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar19 = (pFVar7->fields).m_DataManager;
      if (pFVar19 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pGVar43 = FrameWork_DataManager__GetAchievementInfo(pFVar19,local_res18[0],(MethodInfo *)0x0);
      if (pGVar43 == (GameAchievement_o *)0x0) {
        if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        Log__Error(STR___steam______11_26ee520,(MethodInfo *)0x0);
        pSVar3 = local_res10;
      }
      else {
        pSVar32 = (pGVar43->fields).SteamAPIName;
        pSVar3 = local_res10;
        if ((pSVar32 != (System_String_o *)0x0) && ((pSVar32->fields).m_stringLength != 0)) {
          pSVar20 = SteamTool_TypeInfo->static_fields->Instance;
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          cVar23 = UnityEngine_Object__op_Equality(pSVar20,0,0);
          if (cVar23 == '\0') {
            if (SteamTool_TypeInfo->static_fields->Instance == (SteamTool_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                          ((ulonglong)local_res10 & 0xffffffffffffff00);
            Steamworks_SteamUserStats__GetAchievement(pSVar32,&local_res10,0);
            pSVar3 = local_res10;
            if ((char)local_res10 == '\0') {
              pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pFVar48 = (pFVar7->fields).m_UIManager;
              pSVar34 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                            CONCAT44(local_res10._4_4_,iVar27);
              pIVar35 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
              if (pSVar34 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if ((pIVar35 != (Il2CppObject *)0x0) &&
                 (lVar36 = FUN_18011e180(pIVar35,(((pSVar34->obj).klass)->_1).element_class),
                 lVar36 == 0)) {
                uVar44 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar44,0);
              }
              if ((int)pSVar34->max_length == 0) {
                uVar44 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar44,0);
              }
              pSVar34->m_Items[0] = pIVar35;
              if (pFVar48 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              FrameWork_UIManager__ShowCatchTopUI(pFVar48,0xc4,true,pSVar34,(MethodInfo *)0x0);
              pSVar20 = SteamTool_TypeInfo->static_fields->Instance;
              pSVar3 = local_res10;
              if (pSVar20 != (SteamTool_o *)0x0) {
                SteamTool__SetAchievement(pSVar20,iVar27,(MethodInfo *)0x0);
                pSVar3 = local_res10;
              }
            }
          }
          else {
            pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar48 = (pFVar7->fields).m_UIManager;
            pSVar34 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                          CONCAT44(local_res10._4_4_,iVar27);
            pIVar35 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
            if (pSVar34 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((pIVar35 != (Il2CppObject *)0x0) &&
               (lVar36 = FUN_18011e180(pIVar35,(((pSVar34->obj).klass)->_1).element_class),
               lVar36 == 0)) {
              uVar44 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar44,0);
            }
            if ((int)pSVar34->max_length == 0) {
              uVar44 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar44,0);
            }
            pSVar34->m_Items[0] = pIVar35;
            if (pFVar48 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            FrameWork_UIManager__ShowCatchTopUI(pFVar48,0xc4,true,pSVar34,(MethodInfo *)0x0);
            pSVar3 = local_res10;
          }
        }
      }
    }
  }
switchD_1806426c4_caseD_8:
  local_res10 = pSVar3;
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== PhoneChatPanel.<ShowPanel>d__29$$MoveNext -> FUN_180645290 @ 180645290

void FUN_180645290(int *param_1,ulonglong param_2)

{
  int32_t *piVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  PhoneChatPanel_o *__this;
  UnityEngine_Transform_o *pUVar5;
  System_Collections_Generic_List_AsyncOperationHandle_NPCConf___o *pSVar6;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_NPCConf__array *pUVar7;
  UnityEngine_UI_Text_o *pUVar8;
  System_String_o *pSVar9;
  undefined8 *puVar10;
  System_Collections_Generic_List_NPCDialogInfo__o *pSVar11;
  NPCDialogInfo_o *pNVar12;
  System_Collections_Generic_List_BirthConInfo__o *pSVar13;
  BirthConInfo_o *pBVar14;
  FrameWork_GameManager_o *pFVar15;
  System_Collections_Generic_List_DialogModel__o *pSVar16;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *pUVar17;
  bool bVar18;
  char cVar19;
  code *pcVar20;
  NPCConf_o *pNVar21;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar22;
  System_Collections_Generic_Dictionary_int__double__o *setting;
  undefined8 uVar23;
  DialogConf_o *pDVar24;
  uint uVar25;
  longlong *plVar26;
  ulonglong local_res10;
  longlong *local_res18;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  local_res10 = param_2;
  if (DAT_1826c3e33 == '\0') {
    local_68 = (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50488 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5048c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e33 = '\x01';
  }
  local_res10 = local_res10 & 0xffffffff00000000;
  __this = *(PhoneChatPanel_o **)(param_1 + 10);
  if (*param_1 == 0) {
    plVar26 = *(longlong **)(param_1 + 0xe);
    if (plVar26 == (longlong *)0x0) {
      plVar26 = (longlong *)0x0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
    else {
      bVar3 = (ET_ETTask<AsyncOperationHandle<NPCConf>>_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)(*plVar26 + 0x128) < bVar3) ||
         (*(ET_ETTask_AsyncOperationHandle_NPCConf___c **)
           (*(longlong *)(*plVar26 + 200) + -8 + (ulonglong)bVar3 * 8) !=
          ET_ETTask<AsyncOperationHandle<NPCConf>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar26);
      }
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (__this == (PhoneChatPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    PhoneChatPanel__OnWillShowPanel(__this,(MethodInfo *)0x0);
    (__this->fields).isExit = false;
    (__this->fields).isCloseMusic = false;
    (__this->fields).isMainLineTriggerChatOver = false;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar20 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar20 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826cda70 = pcVar20;
    }
    lVar22 = (*DAT_1826cda70)(__this);
    if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar20 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar20 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826ccce0 = pcVar20;
    }
    (*DAT_1826ccce0)(lVar22,1);
    pUVar5 = (__this->fields).selectParent;
    if (pUVar5 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cabe8 == (code *)0x0) {
      pcVar20 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
      if (pcVar20 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826cabe8 = pcVar20;
    }
    lVar22 = (*DAT_1826cabe8)(pUVar5);
    if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar20 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar20 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826cda70 = pcVar20;
    }
    lVar22 = (*DAT_1826cda70)(lVar22);
    if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar20 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar20 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826ccce0 = pcVar20;
    }
    (*DAT_1826ccce0)(lVar22,0);
    if ((*(longlong *)(param_1 + 0xc) == 0) || (*(int *)(*(longlong *)(param_1 + 0xc) + 0x10) == 0))
    goto LAB_18064594c;
    pFVar15 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar15 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pFVar15->fields).m_ResTools == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar26 = (longlong *)FUN_18000a610();
    if (plVar26 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res18 = plVar26;
    if (*(char *)((longlong)plVar26 + 0x11) == '\0') {
      *param_1 = 0;
      *(longlong **)(param_1 + 0xe) = plVar26;
      FUN_1812484b0(param_1 + 2,&local_res18,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<NPCConf>>,_PhoneChatPanel_<ShowPanel>d__29>__
                   );
      return;
    }
  }
  if (plVar26 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult(&local_68,plVar26);
  uVar23 = uStack_60;
  pUVar17 = local_68;
  if ((((DialogHelp_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((DialogHelp_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(DialogHelp_TypeInfo);
  }
  pSVar6 = DialogHelp_TypeInfo->static_fields->npcConfigList;
  if (pSVar6 == (System_Collections_Generic_List_AsyncOperationHandle_NPCConf___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar4 = (pSVar6->fields)._size;
  pUVar7 = (pSVar6->fields)._items;
  if (pUVar7 == (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_NPCConf__array
                 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (iVar4 == (int)pUVar7->max_length) {
    (*(code *)**(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_List<AsyncOperationHandle<NPCConf>>_Add__ +
                    0x18) + 0xc0) + 0x60))(pSVar6,iVar4 + 1);
  }
  pUVar7 = (pSVar6->fields)._items;
  uVar25 = (pSVar6->fields)._size;
  (pSVar6->fields)._size = uVar25 + 1;
  if (pUVar7 == (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_NPCConf__array
                 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((uint)pUVar7->max_length <= uVar25) {
    uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar23,0);
  }
  pUVar7->m_Items[(int)uVar25].fields.m_InternalOp = pUVar17;
  *(undefined8 *)&pUVar7->m_Items[(int)uVar25].fields.m_Version = uVar23;
  piVar1 = &(pSVar6->fields)._version;
  *piVar1 = *piVar1 + 1;
  pNVar21 = (NPCConf_o *)
            FUN_1817d3be0(&local_68,
                          Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<NPCConf>_get_Result__
                         );
  if (__this == (PhoneChatPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (__this->fields).npcConfig = pNVar21;
  (__this->fields).isClick = true;
  pUVar8 = (__this->fields).chatTitle;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  pNVar21 = (__this->fields).npcConfig;
  if (pNVar21 == (NPCConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar9 = (pNVar21->fields).Name;
  if (pars == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pSVar9 != (System_String_o *)0x0) &&
     (lVar22 = FUN_18011e180(pSVar9,(((pars->obj).klass)->_1).element_class), lVar22 == 0)) {
    uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar23,0);
  }
  if ((int)pars->max_length == 0) {
    uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar23,0);
  }
  pars->m_Items[0] = (Il2CppObject *)pSVar9;
  if (__this_00 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
  if (pUVar8 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (*(pUVar8->klass->vtable)._75_set_text.methodPtr)(pUVar8);
  (__this->fields).curdialogIndex = 0;
  setting = (System_Collections_Generic_Dictionary_int__double__o *)
            FUN_18011e230(System_Collections_Generic_Dictionary<int,_double>_TypeInfo);
  if (setting == (System_Collections_Generic_Dictionary_int__double__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar10 = (undefined8 *)
            **(undefined8 **)
              (*(longlong *)
                (Method_System_Collections_Generic_Dictionary<int,_double>__ctor__ + 0x18) + 0xc0);
  (*(code *)*puVar10)(setting,0,0,puVar10);
  uVar25 = 0;
  while( true ) {
    pNVar21 = (__this->fields).npcConfig;
    if (pNVar21 == (NPCConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar11 = (pNVar21->fields).pCDialogInfos;
    if (pSVar11 == (System_Collections_Generic_List_NPCDialogInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar2 = (pSVar11->fields)._size;
    if ((int)uVar2 <= (int)uVar25) break;
    if (uVar2 <= uVar25) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pNVar12 = ((pSVar11->fields)._items)->m_Items[(int)uVar25];
    if (pNVar12 == (NPCDialogInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar4 = (pNVar12->fields).DialogTrigger;
    if (iVar4 == 0) {
LAB_180645821:
      pDVar24 = (pNVar12->fields).dialog;
      goto LAB_1806458a1;
    }
    if (iVar4 == 1) {
      bVar18 = PhoneChatPanel__CheckDialogTriggerCondition
                         (__this,(pNVar12->fields).birthconditionlist,(MethodInfo *)0x0);
      if (bVar18) goto LAB_180645821;
      pSVar13 = (pNVar12->fields).birthconditionlist;
      if (pSVar13 == (System_Collections_Generic_List_BirthConInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (0 < (pSVar13->fields)._size) {
        pBVar14 = ((pSVar13->fields)._items)->m_Items[0];
        if (pBVar14 == (BirthConInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pBVar14->fields).condition == 0xc) {
          pSVar9 = (pBVar14->fields).arg;
          uVar23 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          cVar19 = System_Number__TryParseInt32(pSVar9,7,uVar23,&local_res10,0);
          if (cVar19 != '\0') {
            puVar10 = *(undefined8 **)
                       (*(longlong *)
                         (*(longlong *)
                           (Method_System_Collections_Generic_Dictionary<int,_double>_Add__ + 0x18)
                         + 0xc0) + 0x90);
            (*(code *)*puVar10)(setting,uVar25,(double)(int)local_res10,2,puVar10);
          }
        }
      }
    }
    uVar25 = uVar25 + 1;
  }
  if (0 < (setting->fields).count - (setting->fields).freeCount) {
    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    uVar25 = Tools__getRandNum(setting,(MethodInfo *)0x0);
    pNVar21 = (__this->fields).npcConfig;
    if (pNVar21 == (NPCConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar11 = (pNVar21->fields).pCDialogInfos;
    if (pSVar11 == (System_Collections_Generic_List_NPCDialogInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((uint)(pSVar11->fields)._size <= uVar25) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pNVar12 = ((pSVar11->fields)._items)->m_Items[(int)uVar25];
    if (pNVar12 == (NPCDialogInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pDVar24 = (pNVar12->fields).dialog;
LAB_1806458a1:
    (__this->fields).curConf = pDVar24;
    pFVar15 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar15 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar4 = (pFVar15->fields).CurLanguage;
    if (iVar4 == 2) {
      if ((__this->fields).curConf == (DialogConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    }
    else if ((iVar4 == 1) && ((__this->fields).curConf == (DialogConf_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pDVar24 = (__this->fields).curConf;
    if (pDVar24 == (DialogConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar16 = (pDVar24->fields).DialogModels;
    uVar25 = (__this->fields).curdialogIndex;
    if (pSVar16 == (System_Collections_Generic_List_DialogModel__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((uint)(pSVar16->fields)._size <= uVar25) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    (__this->fields).curmodel = ((pSVar16->fields)._items)->m_Items[(int)uVar25];
    PhoneChatPanel__ProcessShowPanel(__this,(MethodInfo *)0x0);
  }
LAB_18064594c:
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== PhoneChatPanel.<ShowPanel>d__30$$MoveNext -> FUN_180645b00 @ 180645b00

void FUN_180645b00(undefined4 *param_1)

{
  PhoneChatPanel_o *__this;
  UnityEngine_UI_Text_o *pUVar1;
  NPCConf_o *pNVar2;
  code *pcVar3;
  longlong lVar4;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar5;
  undefined8 uVar6;
  
  if (DAT_1826c3e90 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x504b8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e90 = '\x01';
  }
  __this = *(PhoneChatPanel_o **)(param_1 + 10);
  if (__this == (PhoneChatPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  PhoneChatPanel__OnWillShowPanel(__this,(MethodInfo *)0x0);
  (__this->fields).isExit = false;
  (__this->fields).isCloseMusic = false;
  (__this->fields).npcConfig = *(NPCConf_o **)(param_1 + 0xc);
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar3 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cda70 = pcVar3;
  }
  lVar4 = (*DAT_1826cda70)(__this);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar3 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826ccce0 = pcVar3;
  }
  (*DAT_1826ccce0)(lVar4,1);
  (__this->fields).isClick = true;
  pUVar1 = (__this->fields).chatTitle;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  pNVar2 = (__this->fields).npcConfig;
  if (pNVar2 == (NPCConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar5 = (pNVar2->fields).Name;
  if (pars == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (pSVar5 != (System_String_o *)0x0) {
    lVar4 = FUN_18011e180(pSVar5,(((pars->obj).klass)->_1).element_class);
    if (lVar4 == 0) {
      uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
  }
  if ((int)pars->max_length == 0) {
    uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar6,0);
  }
  pars->m_Items[0] = (Il2CppObject *)pSVar5;
  if (__this_00 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar5 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
  if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
            (pUVar1,pSVar5,(pUVar1->klass->vtable)._75_set_text.method);
  (__this->fields).curdialogIndex = 0;
  (__this->fields).curConf = *(DialogConf_o **)(param_1 + 0xe);
  if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar4 = *(longlong *)(*(longlong *)(param_1 + 0xe) + 0x30);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(int *)(lVar4 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  (__this->fields).curmodel = *(DialogModel_o **)(*(longlong *)(lVar4 + 0x10) + 0x20);
  PhoneChatPanel__ProcessShowPanel(__this,(MethodInfo *)0x0);
  *param_1 = 0xfffffffe;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== PhoneChatPanel.<ShowPanel>d__32$$MoveNext -> FUN_180645e00 @ 180645e00

void FUN_180645e00(undefined4 *param_1)

{
  PhoneChatPanel_o *__this;
  UnityEngine_UI_Text_o *pUVar1;
  NPCConf_o *pNVar2;
  code *pcVar3;
  longlong lVar4;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar5;
  undefined8 uVar6;
  
  if (DAT_1826c3e7c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x504c0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e7c = '\x01';
  }
  __this = *(PhoneChatPanel_o **)(param_1 + 10);
  if (__this == (PhoneChatPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  PhoneChatPanel__OnWillShowPanel(__this,(MethodInfo *)0x0);
  (__this->fields).isExit = false;
  (__this->fields).isCloseMusic = false;
  (__this->fields).npcConfig = *(NPCConf_o **)(param_1 + 0xc);
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar3 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cda70 = pcVar3;
  }
  lVar4 = (*DAT_1826cda70)(__this);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar3 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826ccce0 = pcVar3;
  }
  (*DAT_1826ccce0)(lVar4,1);
  (__this->fields).isClick = true;
  pUVar1 = (__this->fields).chatTitle;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  pNVar2 = (__this->fields).npcConfig;
  if (pNVar2 == (NPCConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar5 = (pNVar2->fields).Name;
  if (pars == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (pSVar5 != (System_String_o *)0x0) {
    lVar4 = FUN_18011e180(pSVar5,(((pars->obj).klass)->_1).element_class);
    if (lVar4 == 0) {
      uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
  }
  if ((int)pars->max_length == 0) {
    uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar6,0);
  }
  pars->m_Items[0] = (Il2CppObject *)pSVar5;
  if (__this_00 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar5 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
  if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
            (pUVar1,pSVar5,(pUVar1->klass->vtable)._75_set_text.method);
  (__this->fields).curdialogIndex = 0;
  (__this->fields).curConf = *(DialogConf_o **)(param_1 + 0xe);
  if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar4 = *(longlong *)(*(longlong *)(param_1 + 0xe) + 0x30);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(int *)(lVar4 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  (__this->fields).curmodel = *(DialogModel_o **)(*(longlong *)(lVar4 + 0x10) + 0x20);
  (__this->fields).overActio = *(UnityEngine_Events_UnityAction_o **)(param_1 + 0x10);
  PhoneChatPanel__ProcessShowPanel(__this,(MethodInfo *)0x0);
  *param_1 = 0xfffffffe;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== PhoneChatPanel.<StartDialog>d__35$$MoveNext -> FUN_180646110 @ 180646110

void FUN_180646110(int *param_1,System_Runtime_Serialization_SerializationEntry_o *param_2)

{
  byte bVar1;
  PhoneChatPanel_o *__this;
  System_Type_o *pSVar2;
  DialogModel_o *pDVar3;
  UnityEngine_Transform_o *pUVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_AudioManager_o *pFVar6;
  System_Collections_Generic_List_GameObject__o *pSVar7;
  System_Collections_Generic_List_DialogPlayerSelect__o *pSVar8;
  int iVar9;
  UnityEngine_GameObject_o *pUVar10;
  code *pcVar11;
  longlong lVar12;
  longlong *plVar13;
  LanguageTools_o *pLVar14;
  System_String_o *pSVar15;
  System_Collections_IEnumerator_o *pSVar16;
  UnityEngine_UI_Image_o *head;
  undefined8 uVar17;
  Il2CppObject *pIVar18;
  MethodInfo *method;
  System_Runtime_Serialization_SerializationEntry_o *__this_00;
  int iVar19;
  System_Runtime_Serialization_SerializationEntry_o *local_res10;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  iVar19 = 0;
  local_res10 = param_2;
  if (DAT_1826c3e63 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x505c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x505c4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e63 = '\x01';
  }
  __this = *(PhoneChatPanel_o **)(param_1 + 0xe);
  if (*param_1 == 0) {
    __this_00 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0x10);
    if (__this_00 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      __this_00 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      *param_1 = -1;
    }
    else {
      pSVar2 = (__this_00->fields).m_type;
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)&pSVar2[0xc].monitor < bVar1) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           ((longlong)pSVar2[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(__this_00);
      }
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar12 = *(longlong *)(*(longlong *)(param_1 + 0xc) + 0x30);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(lVar12 + 0x18) <= param_1[10]) goto LAB_180646d4a;
    if (__this == (PhoneChatPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar4 = (__this->fields).selectParent;
    if (pUVar4 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cabe8 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
      if (pcVar11 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826cabe8 = pcVar11;
    }
    lVar12 = (*DAT_1826cabe8)(pUVar4);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar11 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826cda70 = pcVar11;
    }
    lVar12 = (*DAT_1826cda70)(lVar12);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_GameObject__SetActive(lVar12,0,0);
    (__this->fields).temptime = 0.0;
    (__this->fields).isClick = false;
    lVar12 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)(lVar12 + 0x10) = 0x3f800000;
    __this_00 = (System_Runtime_Serialization_SerializationEntry_o *)
                IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar12);
    local_res10 = __this_00;
    if (__this_00 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(char *)&(__this_00->fields).m_name == '\0') {
      *param_1 = 0;
      *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0x10) = __this_00;
      FUN_1810ccf20(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_PhoneChatPanel_<StartDialog>d__35>__
                   );
      return;
    }
  }
  if (__this_00 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  method = (MethodInfo *)0x0;
  IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(__this_00->fields).m_name);
  if (__this_00[1].fields.m_type != (System_Type_o *)0x0) {
    pIVar18 = System_Runtime_Serialization_SerializationEntry__get_Value(__this_00,method);
    uVar17 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar18,0);
    FUN_1800021e0(uVar17);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar17,0);
  }
  if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar12 = *(longlong *)(*(longlong *)(param_1 + 0xc) + 0x30);
  if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(uint *)(lVar12 + 0x18) <= (uint)param_1[10]) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  pDVar3 = *(DialogModel_o **)(*(longlong *)(lVar12 + 0x10) + 0x20 + (longlong)param_1[10] * 8);
  if (__this == (PhoneChatPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (__this->fields).curmodel = pDVar3;
  (__this->fields).curdialogIndex = param_1[10];
  (__this->fields).curConf = *(DialogConf_o **)(param_1 + 0xc);
  if (pDVar3 == (DialogModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar4 = (__this->fields).Content;
  if ((pDVar3->fields).contentType == 2) {
    pUVar10 = (__this->fields).chatPrefab2;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pUVar10 = (UnityEngine_GameObject_o *)UnityEngine_Object__Instantiate<object>(pUVar10,pUVar4);
    if (pUVar10 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar11 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826ccce0 = pcVar11;
    }
    (*DAT_1826ccce0)(pUVar10,1);
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar11 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826cbf40 = pcVar11;
    }
    lVar12 = (*DAT_1826cbf40)(pUVar10);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar12 = UnityEngine_Transform__Find(lVar12,STR_mask_Image_26eefa0);
    if (DAT_1826c4cb8 == '\0') {
      local_48 = 0;
      local_40 = 0;
      local_38 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4cb8 = '\x01';
    }
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    head = (UnityEngine_UI_Image_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (lVar12,Method_UnityEngine_Component_GetComponent<Image>__);
    PhoneChatPanel__SetMainPlayerHead(__this,head,(MethodInfo *)0x0);
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar11 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826cbf40 = pcVar11;
    }
    lVar12 = (*DAT_1826cbf40)(pUVar10);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar12 = UnityEngine_Transform__Find(lVar12,STR_dhk_message_26ef4e0);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar13 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar12,Method_UnityEngine_Component_GetComponent<Text>__);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pDVar3 = (__this->fields).curmodel;
    if (pDVar3 == (DialogModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (pLVar14 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar15 = LanguageTools__GetDialogLanguage
                        (pLVar14,(pDVar3->fields).NPCContent,(MethodInfo *)0x0);
    if (plVar13 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar13 + 0x5e0))(plVar13,pSVar15);
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar11 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826cbf40 = pcVar11;
    }
    lVar12 = (*DAT_1826cbf40)(pUVar10);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar12 = UnityEngine_Transform__Find(lVar12,STR_dhk_message_26ef4e0);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar13 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar12,Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__);
    if (plVar13 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0(0);
    }
    (**(code **)(*plVar13 + 0x270))(plVar13,*(undefined8 *)(*plVar13 + 0x278));
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar11 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826cbf40 = pcVar11;
    }
    lVar12 = (*DAT_1826cbf40)(pUVar10);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar12 = UnityEngine_Transform__Find(lVar12,STR_dhk_26ee580);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar13 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar12,Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__);
    if (plVar13 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0(0);
    }
    (**(code **)(*plVar13 + 0x270))(plVar13,*(undefined8 *)(*plVar13 + 0x278));
    pSVar16 = PhoneChatPanel__DelaySet(__this,pUVar10,(MethodInfo *)0x0);
    UnityEngine_MonoBehaviour__StartCoroutine(__this,pSVar16);
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar6 = (pFVar5->fields).m_AudioManager;
    if (pFVar6 == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_AudioManager__PlaySound(pFVar6,STR_UI_Massage_26ef848,(MethodInfo *)0x0);
    pSVar7 = (__this->fields).curdialoglist;
    if (pSVar7 == (System_Collections_Generic_List_GameObject__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    System_Collections_Generic_List<lossItemInfo>__Add
              (pSVar7,pUVar10,Method_System_Collections_Generic_List<GameObject>_Add__);
    pUVar4 = (__this->fields).dibuTransform;
    if (pUVar4 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cb600 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Transform::SetAsLastSibling()");
      if (pcVar11 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.Transform::SetAsLastSibling()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826cb600 = pcVar11;
    }
    (*DAT_1826cb600)(pUVar4);
  }
  else {
    pUVar10 = (__this->fields).chatPrefab1;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pUVar10 = (UnityEngine_GameObject_o *)UnityEngine_Object__Instantiate<object>(pUVar10,pUVar4);
    if (pUVar10 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar11 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826ccce0 = pcVar11;
    }
    (*DAT_1826ccce0)(pUVar10,1);
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar11 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826cbf40 = pcVar11;
    }
    lVar12 = (*DAT_1826cbf40)(pUVar10);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar12 = UnityEngine_Transform__Find(lVar12,STR_mask_Image_26eefa0);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar12 = UnityEngine_Component__GetComponent<Renderer>
                       (lVar12,Method_UnityEngine_Component_GetComponent<Image>__);
    pDVar3 = (__this->fields).curmodel;
    if (pDVar3 == (DialogModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_sprite(lVar12,(pDVar3->fields).NPCHead);
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar11 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826cbf40 = pcVar11;
    }
    lVar12 = (*DAT_1826cbf40)(pUVar10);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar12 = UnityEngine_Transform__Find(lVar12,STR_dhk_message_26ef4e0);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar13 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar12,Method_UnityEngine_Component_GetComponent<Text>__);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pDVar3 = (__this->fields).curmodel;
    if (pDVar3 == (DialogModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (pLVar14 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar15 = LanguageTools__GetDialogLanguage
                        (pLVar14,(pDVar3->fields).NPCContent,(MethodInfo *)0x0);
    if (plVar13 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar13 + 0x5e0))(plVar13,pSVar15);
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar11 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826cbf40 = pcVar11;
    }
    lVar12 = (*DAT_1826cbf40)(pUVar10);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar12 = UnityEngine_Transform__Find(lVar12,STR_dhk_message_26ef4e0);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar13 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar12,Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__);
    if (plVar13 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0(0);
    }
    (**(code **)(*plVar13 + 0x270))(plVar13,*(undefined8 *)(*plVar13 + 0x278));
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar11 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826cbf40 = pcVar11;
    }
    lVar12 = (*DAT_1826cbf40)(pUVar10);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar12 = UnityEngine_Transform__Find(lVar12,STR_dhk_26ee580);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar13 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar12,Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__);
    if (plVar13 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0(0);
    }
    (**(code **)(*plVar13 + 0x270))(plVar13,*(undefined8 *)(*plVar13 + 0x278));
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar6 = (pFVar5->fields).m_AudioManager;
    if (pFVar6 == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_AudioManager__PlaySound(pFVar6,STR_UI_Massage_26ef848,(MethodInfo *)0x0);
    pSVar16 = PhoneChatPanel__DelaySet(__this,pUVar10,(MethodInfo *)0x0);
    UnityEngine_MonoBehaviour__StartCoroutine(__this,pSVar16,0);
    pSVar7 = (__this->fields).curdialoglist;
    if (pSVar7 == (System_Collections_Generic_List_GameObject__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    System_Collections_Generic_List<lossItemInfo>__Add
              (pSVar7,pUVar10,Method_System_Collections_Generic_List<GameObject>_Add__);
    pUVar4 = (__this->fields).dibuTransform;
    if (pUVar4 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cb600 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Transform::SetAsLastSibling()");
      if (pcVar11 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.Transform::SetAsLastSibling()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826cb600 = pcVar11;
    }
    (*DAT_1826cb600)(pUVar4);
  }
  pDVar3 = (__this->fields).curmodel;
  if (pDVar3 == (DialogModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar8 = (pDVar3->fields).DialogPlayerSelects;
  if (pSVar8 == (System_Collections_Generic_List_DialogPlayerSelect__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar4 = (__this->fields).selectParent;
  if ((pSVar8->fields)._size < 1) {
    (__this->fields).isClick = true;
    if (pUVar4 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cabe8 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
      if (pcVar11 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826cabe8 = pcVar11;
    }
    lVar12 = (*DAT_1826cabe8)(pUVar4);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar11 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826cda70 = pcVar11;
    }
    lVar12 = (*DAT_1826cda70)(lVar12);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar11 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826ccce0 = pcVar11;
    }
    (*DAT_1826ccce0)(lVar12,0);
  }
  else {
    (__this->fields).temptime = 0.0;
    (__this->fields).isClick = false;
    if (pUVar4 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cabe8 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
      if (pcVar11 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826cabe8 = pcVar11;
    }
    lVar12 = (*DAT_1826cabe8)(pUVar4);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar11 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826cda70 = pcVar11;
    }
    lVar12 = (*DAT_1826cda70)(lVar12);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar11 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826ccce0 = pcVar11;
    }
    (*DAT_1826ccce0)(lVar12);
    while( true ) {
      pUVar4 = (__this->fields).selectParent;
      if (pUVar4 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar11 == (code *)0x0) {
          uVar17 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar17,0);
        }
        DAT_1826ca918 = pcVar11;
      }
      iVar9 = (*DAT_1826ca918)(pUVar4);
      if (iVar9 <= iVar19) break;
      pUVar4 = (__this->fields).selectParent;
      if (pUVar4 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar11 == (code *)0x0) {
          uVar17 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar17,0);
        }
        DAT_1826cac48 = pcVar11;
      }
      lVar12 = (*DAT_1826cac48)(pUVar4);
      if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar11 == (code *)0x0) {
          uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar17,0);
        }
        DAT_1826cda70 = pcVar11;
      }
      lVar12 = (*DAT_1826cda70)(lVar12);
      if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar11 == (code *)0x0) {
          uVar17 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar17,0);
        }
        DAT_1826ccce0 = pcVar11;
      }
      (*DAT_1826ccce0)(lVar12);
      iVar19 = iVar19 + 1;
    }
    PhoneChatPanel__SetPlayerSelectFunction(__this,(MethodInfo *)0x0);
  }
LAB_180646d4a:
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== PhoneChatPanel.<DelaySet>d__34$$MoveNext -> FUN_180114c40 @ 180114c40

void FUN_180114c40(undefined8 param_1)

{
  undefined1 local_res18 [16];
  
  FUN_180114b70();
  FUN_18010da10(local_res18,param_1);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_res18,(ThrowInfo *)&DAT_1824978a0);
}


// ==== PhoneChatPanel.<DelaySet>d__34$$MoveNext -> FUN_18015bce0 @ 18015bce0

void FUN_18015bce0(void)

{
  code *pcVar1;
  
  FUN_180114cb0();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// ==== PhoneChatPanel.<DelaySet>d__34$$MoveNext -> FUN_180117fa0 @ 180117fa0

undefined8 FUN_180117fa0(longlong param_1)

{
  ulonglong uVar1;
  uint uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 ****ppppuVar6;
  undefined8 *puVar7;
  undefined8 ****ppppuVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  undefined8 *puVar12;
  undefined8 ****local_78;
  undefined8 uStack_70;
  ulonglong local_68;
  ulonglong uStack_60;
  undefined8 ****local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  ulonglong uStack_40;
  
  uVar4 = 0;
  local_58 = (undefined8 ****)0x0;
  local_48 = 0;
  uStack_40 = 0xf;
  lVar10 = -1;
  do {
    lVar10 = lVar10 + 1;
  } while (*(char *)(param_1 + lVar10) != '\0');
  FUN_1800ec3d0(&local_58,param_1);
  uVar9 = uStack_40;
  uVar1 = local_48;
  ppppuVar8 = local_58;
  puVar7 = (undefined8 *)DAT_1826bedb0[1];
  puVar12 = DAT_1826bedb0;
  if (*(char *)((longlong)puVar7 + 0x19) == '\0') {
    do {
      ppppuVar6 = &local_58;
      if (0xf < uVar9) {
        ppppuVar6 = ppppuVar8;
      }
      puVar5 = puVar7 + 4;
      if (0xf < (ulonglong)puVar7[7]) {
        puVar5 = (undefined8 *)puVar7[4];
      }
      uVar3 = puVar7[6];
      uVar11 = uVar3;
      if (uVar1 < uVar3) {
        uVar11 = uVar1;
      }
      uVar2 = memcmp(puVar5,ppppuVar6,uVar11);
      if (uVar2 == 0) {
        if (uVar3 < uVar1) {
          uVar2 = 0xffffffff;
        }
        else {
          uVar2 = (uint)(uVar1 < uVar3);
        }
      }
      if ((int)uVar2 < 0) {
        puVar5 = (undefined8 *)puVar7[2];
      }
      else {
        puVar5 = (undefined8 *)*puVar7;
        puVar12 = puVar7;
      }
      puVar7 = puVar5;
    } while (*(char *)((longlong)puVar5 + 0x19) == '\0');
  }
  uVar9 = uStack_40;
  if (*(char *)((longlong)puVar12 + 0x19) == '\0') {
    puVar7 = puVar12 + 4;
    if (0xf < (ulonglong)puVar12[7]) {
      puVar7 = (undefined8 *)puVar12[4];
    }
    ppppuVar6 = &local_58;
    if (0xf < uStack_40) {
      ppppuVar6 = ppppuVar8;
    }
    uVar3 = puVar12[6];
    uVar11 = uVar1;
    if (uVar3 < uVar1) {
      uVar11 = uVar3;
    }
    uVar2 = memcmp(ppppuVar6,puVar7,uVar11);
    if (uVar2 == 0) {
      if (uVar1 < uVar3) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = (uint)(uVar3 < uVar1);
      }
    }
    if (-1 < (int)uVar2) {
      goto LAB_1801180ed;
    }
  }
  puVar12 = DAT_1826bedb0;
LAB_1801180ed:
  if (0xf < uVar9) {
    ppppuVar6 = ppppuVar8;
    if ((0xfff < uVar9 + 1) &&
       (ppppuVar6 = (undefined8 ****)ppppuVar8[-1],
       0x1f < (ulonglong)((longlong)ppppuVar8 + (-8 - (longlong)ppppuVar6)))) {
                    /* WARNING: Subroutine does not return */
      FUN_18024a850();
    }
    thunk_FUN_180249e18(ppppuVar6);
  }
  if (puVar12 == DAT_1826bedb0) {
    local_68 = 0;
    uStack_60 = 0xf;
    local_78 = (undefined8 ****)0x0;
    lVar10 = -1;
    do {
      lVar10 = lVar10 + 1;
    } while (*(char *)(param_1 + lVar10) != '\0');
    FUN_1800ec3d0(&local_78,param_1);
    uVar9 = uStack_60;
    uVar1 = local_68;
    ppppuVar8 = local_78;
    ppppuVar6 = &local_78;
    if (0xf < uStack_60) {
      ppppuVar6 = local_78;
    }
    if (((local_68 != 0) && (lVar10 = FUN_180241670(ppppuVar6,0x28,local_68), lVar10 != 0)) &&
       (uVar3 = lVar10 - (longlong)ppppuVar6, uVar3 != 0xffffffffffffffff)) {
      local_58 = (undefined8 ****)0x0;
      local_48 = 0;
      uStack_40 = 0xf;
      if (uVar1 < uVar3) {
        uVar3 = uVar1;
      }
      ppppuVar6 = &local_78;
      if (0xf < uVar9) {
        ppppuVar6 = ppppuVar8;
      }
      FUN_1800ec3d0(&local_58,ppppuVar6,uVar3);
      if (0xf < uStack_60) {
        if (0xfff < uStack_60 + 1) {
          if (0x1f < (ulonglong)((longlong)local_78 + (-8 - (longlong)local_78[-1]))) {
                    /* WARNING: Subroutine does not return */
            FUN_18024a850(local_78[-1],uStack_60 + 0x28);
          }
        }
        thunk_FUN_180249e18();
      }
      uVar9 = uStack_40;
      uVar1 = local_48;
      ppppuVar8 = local_58;
      local_78 = local_58;
      uStack_70 = uStack_50;
      local_68 = local_48;
      uStack_60 = uStack_40;
      puVar7 = (undefined8 *)DAT_1826bedb0[1];
      puVar12 = DAT_1826bedb0;
      if (*(char *)((longlong)puVar7 + 0x19) == '\0') {
        do {
          ppppuVar6 = &local_78;
          if (0xf < uVar9) {
            ppppuVar6 = ppppuVar8;
          }
          puVar5 = puVar7 + 4;
          if (0xf < (ulonglong)puVar7[7]) {
            puVar5 = (undefined8 *)puVar7[4];
          }
          uVar3 = puVar7[6];
          uVar11 = uVar3;
          if (uVar1 < uVar3) {
            uVar11 = uVar1;
          }
          uVar2 = memcmp(puVar5,ppppuVar6,uVar11);
          if (uVar2 == 0) {
            if (uVar3 < uVar1) {
              uVar2 = 0xffffffff;
            }
            else {
              uVar2 = (uint)(uVar1 < uVar3);
            }
          }
          if ((int)uVar2 < 0) {
            puVar5 = (undefined8 *)puVar7[2];
          }
          else {
            puVar5 = (undefined8 *)*puVar7;
            puVar12 = puVar7;
          }
          puVar7 = puVar5;
        } while (*(char *)((longlong)puVar5 + 0x19) == '\0');
      }
      uVar9 = uStack_60;
      uVar1 = local_68;
      ppppuVar8 = local_78;
      puVar7 = DAT_1826bedb0;
      if (*(char *)((longlong)puVar12 + 0x19) == '\0') {
        puVar5 = puVar12 + 4;
        if (0xf < (ulonglong)puVar12[7]) {
          puVar5 = (undefined8 *)puVar12[4];
        }
        ppppuVar6 = &local_78;
        if (0xf < uStack_60) {
          ppppuVar6 = local_78;
        }
        uVar3 = puVar12[6];
        uVar11 = local_68;
        if (uVar3 < local_68) {
          uVar11 = uVar3;
        }
        uVar2 = memcmp(ppppuVar6,puVar5,uVar11);
        if (uVar2 == 0) {
          if (uVar1 < uVar3) {
            uVar2 = 0xffffffff;
          }
          else {
            uVar2 = (uint)(uVar3 < uVar1);
          }
        }
        if ((-1 < (int)uVar2) && (puVar12 != puVar7)) {
          uVar4 = puVar12[8];
        }
      }
    }
    if (0xf < uVar9) {
      ppppuVar6 = ppppuVar8;
      if ((0xfff < uVar9 + 1) &&
         (ppppuVar6 = (undefined8 ****)ppppuVar8[-1],
         0x1f < (ulonglong)((longlong)ppppuVar8 + (-8 - (longlong)ppppuVar6)))) {
                    /* WARNING: Subroutine does not return */
        FUN_18024a850();
      }
      thunk_FUN_180249e18(ppppuVar6);
    }
  }
  else {
    uVar4 = puVar12[8];
  }
  return uVar4;
}


// ==== PhoneChatPanel.<DelaySet>d__34$$MoveNext -> FUN_180125050 @ 180125050

void FUN_180125050(longlong param_1)

{
  longlong lVar1;
  DWORD DVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong *plVar8;
  uint dwMilliseconds;
  longlong lVar9;
  bool bVar10;
  longlong local_res8;
  undefined1 local_58 [32];
  undefined1 local_38 [32];
  
  if ((*(byte *)(param_1 + 0x12f) & 2) != 0) {
    LOCK();
    bVar10 = *(int *)(param_1 + 0xe0) == 1;
    if (bVar10) {
      *(int *)(param_1 + 0xe0) = 1;
    }
    UNLOCK();
    if (!bVar10) {
      EnterCriticalSection(DAT_1826bee38);
      LOCK();
      bVar10 = *(int *)(param_1 + 0xe0) == 1;
      if (bVar10) {
        *(int *)(param_1 + 0xe0) = 1;
      }
      UNLOCK();
      if (bVar10) {
        LeaveCriticalSection(DAT_1826bee38);
      }
      else {
        LOCK();
        bVar10 = *(int *)(param_1 + 0xdc) == 1;
        if (bVar10) {
          *(int *)(param_1 + 0xdc) = 1;
        }
        UNLOCK();
        if (bVar10) {
          LeaveCriticalSection(DAT_1826bee38);
          DVar2 = GetCurrentThreadId();
          LOCK();
          bVar10 = (ulonglong)DVar2 == *(ulonglong *)(param_1 + 0xe8);
          if (bVar10) {
            *(ulonglong *)(param_1 + 0xe8) = (ulonglong)DVar2;
          }
          UNLOCK();
          if (!bVar10) {
            iVar4 = 1;
            LOCK();
            iVar3 = *(int *)(param_1 + 0xe0);
            if (iVar3 == 1) {
              *(int *)(param_1 + 0xe0) = 1;
            }
            else {
              iVar4 = iVar3;
            }
            UNLOCK();
            while (iVar4 == 0) {
              dwMilliseconds = 1;
              iVar3 = FUN_1800f4920();
              DVar2 = SleepEx(1,0);
              while (DVar2 == 0xc0) {
                iVar4 = FUN_1800f4920();
                if (dwMilliseconds <= (uint)(iVar4 - iVar3)) break;
                dwMilliseconds = dwMilliseconds - (iVar4 - iVar3);
                iVar3 = FUN_1800f4920();
                DVar2 = SleepEx(dwMilliseconds,0);
              }
              iVar4 = 1;
              LOCK();
              iVar3 = *(int *)(param_1 + 0xe0);
              if (iVar3 == 1) {
                *(int *)(param_1 + 0xe0) = 1;
              }
              else {
                iVar4 = iVar3;
              }
              UNLOCK();
            }
          }
        }
        else {
          DVar2 = GetCurrentThreadId();
          LOCK();
          *(ulonglong *)(param_1 + 0xe8) = (ulonglong)DVar2;
          UNLOCK();
          LOCK();
          *(undefined4 *)(param_1 + 0xdc) = 1;
          UNLOCK();
          LeaveCriticalSection(DAT_1826bee38);
          local_res8 = 0;
          if ((*(byte *)(param_1 + 0x12f) & 2) != 0) {
            FUN_180113110(param_1);
            lVar9 = param_1;
LAB_1801251b0:
            plVar8 = (longlong *)0x0;
LAB_1801251b3:
            if (plVar8 == (longlong *)0x0) {
              FUN_180112300(lVar9);
              if (*(short *)(lVar9 + 0x118) == 0) goto LAB_18012525e;
              plVar8 = *(longlong **)(lVar9 + 0x98);
            }
            else {
              plVar8 = plVar8 + 1;
              if ((longlong *)
                  (*(longlong *)(lVar9 + 0x98) + (ulonglong)*(ushort *)(lVar9 + 0x118) * 8) <=
                  plVar8) goto LAB_18012525e;
            }
            lVar1 = *plVar8;
            if (lVar1 == 0) goto LAB_18012525e;
            if (**(char **)(lVar1 + 0x10) == '.') {
              lVar5 = 0;
              do {
                lVar6 = lVar5 + 1;
                if ((&DAT_181f6065c)[lVar5] != (*(char **)(lVar1 + 0x10))[lVar5])
                goto LAB_1801251b3;
                lVar5 = lVar6;
              } while (lVar6 != 7);
              if ((*(ushort *)(lVar1 + 0x44) & 0x800) != 0) {
                FUN_180124820(lVar1,0,0,&local_res8);
                goto LAB_180125241;
              }
            }
            goto LAB_1801251b3;
          }
LAB_180125241:
          LOCK();
          *(undefined4 *)(param_1 + 0xe0) = 1;
          UNLOCK();
          LOCK();
          *(undefined8 *)(param_1 + 0xe8) = 0;
          UNLOCK();
          if (local_res8 != 0) {
            uVar7 = il2cpp_class_get_type(param_1);
            uVar7 = FUN_180129340(local_58,uVar7,0);
            uVar7 = FUN_1800eabe0(uVar7);
            FUN_180151cb0(local_38,"The type initializer for \'%s\' threw an exception.",uVar7);
            thunk_FUN_1800ec230(local_58);
            uVar7 = FUN_1800eabe0(local_38);
            uVar7 = FUN_180115710(uVar7,local_res8);
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
        }
      }
    }
  }
  return;
LAB_18012525e:
  lVar9 = *(longlong *)(lVar9 + 0x58);
  if (lVar9 == 0) goto LAB_180125241;
  goto LAB_1801251b0;
}


// ==== PhoneChatPanel.<DelaySet>d__34$$MoveNext -> FUN_18011c660 @ 18011c660

void FUN_18011c660(int param_1,uint param_2,undefined8 *param_3)

{
  uint *puVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint uVar6;
  longlong lVar7;
  ulonglong uVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  
  if (param_2 != 0) {
    uVar9 = 0;
    lVar7 = DAT_1826bf4d0;
    do {
      uVar11 = param_3[1];
      lVar4 = *(int *)(DAT_1826bf4b8 + 0xc0) + DAT_1826bf490;
      uVar8 = (ulonglong)*(uint *)(lVar4 + (ulonglong)(uVar9 + param_1) * 8);
      uVar10 = *(uint *)(lVar4 + 4 + (ulonglong)(uVar9 + param_1) * 8);
      uVar6 = uVar10 >> 0x1d;
      if (uVar11 != 0) {
        uVar5 = 0;
        if (uVar11 != 0) {
          puVar1 = (uint *)*param_3;
          do {
            if (*puVar1 == uVar6) goto LAB_18011c6f5;
            uVar5 = uVar5 + 1;
            puVar1 = puVar1 + 1;
          } while (uVar5 < uVar11);
        }
        goto switchD_18011c715_default;
      }
LAB_18011c6f5:
      uVar10 = uVar10 & 0x1fffffff;
      uVar11 = (ulonglong)uVar10;
      switch(uVar6) {
      case 1:
        lVar3 = FUN_18011b7a0(uVar11);
LAB_18011c820:
        lVar7 = DAT_1826bf4d0;
        goto LAB_18011c827;
      case 2:
        **(undefined8 **)(*(longlong *)(lVar7 + 0x78) + uVar8 * 8) =
             *(undefined8 *)(*(longlong *)(lVar7 + 0x38) + uVar11 * 8);
        break;
      case 3:
      case 6:
        if (uVar10 == 0) {
          **(undefined8 **)(*(longlong *)(lVar7 + 0x78) + uVar8 * 8) = 0;
        }
        else {
          if (uVar6 == 6) {
            uVar2 = FUN_18011b840();
            uVar2 = FUN_18014c150(uVar2,0);
          }
          else {
            uVar2 = FUN_18011c1a0(uVar11);
          }
          lVar7 = DAT_1826bf4d0;
          **(undefined8 **)(*(longlong *)(DAT_1826bf4d0 + 0x78) + uVar8 * 8) = uVar2;
        }
        break;
      case 4:
        lVar3 = *(int *)(DAT_1826bf4b8 + 200) + DAT_1826bf490;
        lVar4 = FUN_18011b7a0(*(undefined4 *)(lVar3 + uVar11 * 8));
        lVar7 = DAT_1826bf4d0;
        **(longlong **)(*(longlong *)(DAT_1826bf4d0 + 0x78) + uVar8 * 8) =
             (longlong)*(int *)(lVar3 + uVar11 * 8 + 4) * 0x20 + *(longlong *)(lVar4 + 0x80);
        break;
      case 5:
        lVar4 = uVar11 * 8;
        lVar3 = *(longlong *)(lVar4 + DAT_1826bfae0);
        if (lVar3 == 0) {
          lVar7 = *(int *)(DAT_1826bf4b8 + 8) + lVar4;
          lVar3 = FUN_1801257e0((longlong)*(int *)(lVar7 + 4 + DAT_1826bf490) +
                                *(int *)(DAT_1826bf4b8 + 0x10) + DAT_1826bf490,
                                *(undefined4 *)(lVar7 + DAT_1826bf490));
          *(longlong *)(lVar4 + DAT_1826bfae0) = lVar3;
          goto LAB_18011c820;
        }
LAB_18011c827:
        **(longlong **)(*(longlong *)(lVar7 + 0x78) + uVar8 * 8) = lVar3;
      }
switchD_18011c715_default:
      uVar9 = uVar9 + 1;
    } while (uVar9 < param_2);
  }
  return;
}


// ==== PhoneChatPanel.<DelaySet>d__34$$MoveNext -> thunk_FUN_18024c54c @ 1800f2130

void thunk_FUN_18024c54c(void)

{
  FUN_18024c54c();
  return;
}


// ==== PhoneChatPanel.<DelaySet>d__34$$MoveNext -> FUN_180116240 @ 180116240

void FUN_180116240(undefined8 param_1)

{
  FUN_180115450(DAT_1826be1d0,"System","MissingMethodException",param_1);
  return;
}


