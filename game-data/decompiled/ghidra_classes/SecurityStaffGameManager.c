// ==== SecurityStaffGameManager$$get_NoGuideNPCNum @ 1805b4270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t SecurityStaffGameManager__get_NoGuideNPCNum
                  (SecurityStaffGameManager_o *__this,MethodInfo *method)

{
  return (__this->fields)._noguidenpcnum;
}


// ==== SecurityStaffGameManager$$get_CorrectNum @ 180915c90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t SecurityStaffGameManager__get_CorrectNum
                  (SecurityStaffGameManager_o *__this,MethodInfo *method)

{
  return (__this->fields)._correctnum;
}


// ==== SecurityStaffGameManager$$set_NoGuideNPCNum @ 180cb6200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SecurityStaffGameManager__set_NoGuideNPCNum
               (SecurityStaffGameManager_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._noguidenpcnum = value;
  return;
}


// ==== SecurityStaffGameManager$$set_CorrectNum @ 181d1a0a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SecurityStaffGameManager__set_CorrectNum
               (SecurityStaffGameManager_o *__this,int32_t value,MethodInfo *method)

{
  int addmoney;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *__this_01;
  FrameWork_UIManager_o *pFVar3;
  int32_t iVar4;
  SecurityStaffUIPanel_o *pSVar5;
  
  if (DAT_1826d5781 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41980 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41984 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5781 = '\x01';
  }
  (__this->fields)._correctnum = value;
  if (value == 5) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0))
    goto LAB_181d1a257;
    FrameWork_AudioManager__PlaySound(__this_00,STR_MissionAccomplished_26fb9a8,(MethodInfo *)0x0);
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
     (__this_01 = (pFVar2->fields).GetPlayerDataSystem, __this_01 != (PlayerDataSystem_o *)0x0)) {
    iVar4 = PlayerDataSystem__GetAbilityValue(__this_01,0x3f3,(MethodInfo *)0x0);
    addmoney = iVar4 * 2 + 2;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar3 = (pFVar1->fields).m_UIManager, pFVar3 != (FrameWork_UIManager_o *)0x0)) {
      pSVar5 = (SecurityStaffUIPanel_o *)
               FrameWork_UIManager__GetPanel<TransitionPanel>
                         (pFVar3,0x47,Method_FrameWork_UIManager_GetPanel<SecurityStaffUIPanel>__);
      if (pSVar5 != (SecurityStaffUIPanel_o *)0x0) {
        SecurityStaffUIPanel__ShowAddKPIAnima
                  (pSVar5,addmoney * (__this->fields)._correctnum +
                          ((__this->fields)._haopingnum * 4 - (__this->fields)._errornum) * 2,
                   addmoney,(MethodInfo *)0x0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar3 = (pFVar1->fields).m_UIManager, pFVar3 != (FrameWork_UIManager_o *)0x0)) {
          pSVar5 = (SecurityStaffUIPanel_o *)
                   FrameWork_UIManager__GetPanel<TransitionPanel>
                             (pFVar3,0x47,
                              Method_FrameWork_UIManager_GetPanel<SecurityStaffUIPanel>__);
          if (pSVar5 != (SecurityStaffUIPanel_o *)0x0) {
            SecurityStaffUIPanel__SetTargetUpdateValue
                      (pSVar5,(__this->fields)._correctnum,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_181d1a257:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SecurityStaffGameManager$$set_HaoPingNum @ 181d1a260

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SecurityStaffGameManager__set_HaoPingNum
               (SecurityStaffGameManager_o *__this,int32_t value,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerDataSystem_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  char cVar4;
  int32_t iVar5;
  code *pcVar6;
  SecurityStaffUIPanel_o *pSVar7;
  undefined8 uVar8;
  
  if (DAT_1826d578f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41990 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41994 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d578f = '\x01';
  }
  (__this->fields)._haopingnum = value;
  pSVar7 = (__this->fields).UIPanel;
  if ((pSVar7 != (SecurityStaffUIPanel_o *)0x0) &&
     (pUVar1 = (pSVar7->fields).haopingEffect, pUVar1 != (UnityEngine_GameObject_o *)0x0)) {
    if (DAT_1826cc9b8 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
      if (pcVar6 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cc9b8 = pcVar6;
    }
    cVar4 = (*DAT_1826cc9b8)(pUVar1);
    if (cVar4 != '\0') {
      pUVar1 = (pSVar7->fields).haopingEffect;
      if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto LAB_181d1a474;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar6 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826ccce0 = pcVar6;
      }
      (*DAT_1826ccce0)(pUVar1,0);
    }
    pUVar1 = (pSVar7->fields).haopingEffect;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar6 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826ccce0 = pcVar6;
      }
      (*DAT_1826ccce0)(pUVar1,1);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0))
         && (__this_00 = (pFVar3->fields).GetPlayerDataSystem,
            __this_00 != (PlayerDataSystem_o *)0x0)) {
        iVar5 = PlayerDataSystem__GetAbilityValue(__this_00,0x3f3,(MethodInfo *)0x0);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
           (__this_01 = (pFVar2->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0)) {
          pSVar7 = (SecurityStaffUIPanel_o *)
                   FrameWork_UIManager__GetPanel<TransitionPanel>
                             (__this_01,0x47,
                              Method_FrameWork_UIManager_GetPanel<SecurityStaffUIPanel>__);
          if (pSVar7 != (SecurityStaffUIPanel_o *)0x0) {
            SecurityStaffUIPanel__ShowAddKPIAnima
                      (pSVar7,(((iVar5 + 1) * (__this->fields)._correctnum -
                               (__this->fields)._errornum) + (__this->fields)._haopingnum * 4) * 2,8
                       ,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_181d1a474:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SecurityStaffGameManager$$set_ErrorNum @ 181d1a4b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SecurityStaffGameManager__set_ErrorNum
               (SecurityStaffGameManager_o *__this,int32_t value,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  int32_t iVar3;
  SecurityStaffUIPanel_o *__this_02;
  
  if (DAT_1826d5782 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41988 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4198c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5782 = '\x01';
  }
  (__this->fields)._errornum = value;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
     (__this_00 = (pFVar2->fields).GetPlayerDataSystem, __this_00 != (PlayerDataSystem_o *)0x0)) {
    iVar3 = PlayerDataSystem__GetAbilityValue(__this_00,0x3f3,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (__this_01 = (pFVar1->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0)) {
      __this_02 = (SecurityStaffUIPanel_o *)
                  FrameWork_UIManager__GetPanel<TransitionPanel>
                            (__this_01,0x47,
                             Method_FrameWork_UIManager_GetPanel<SecurityStaffUIPanel>__);
      if (__this_02 != (SecurityStaffUIPanel_o *)0x0) {
        SecurityStaffUIPanel__ShowAddKPIAnima
                  (__this_02,
                   (((iVar3 + 1) * (__this->fields)._correctnum + (__this->fields)._haopingnum * 4)
                   - (__this->fields)._errornum) * 2,-2,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SecurityStaffGameManager$$Awake @ 181d1a5e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SecurityStaffGameManager__Awake(SecurityStaffGameManager_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5786 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41920 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41924 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5786 = '\x01';
  }
  SecurityStaffGameManager_TypeInfo->static_fields->Instance = __this;
  return;
}


// ==== SecurityStaffGameManager$$OnDestroy @ 181d1a660

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SecurityStaffGameManager__OnDestroy(SecurityStaffGameManager_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d57ab == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41948 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4194c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57ab = '\x01';
  }
  SecurityStaffGameManager_TypeInfo->static_fields->Instance = (SecurityStaffGameManager_o *)0x0;
  return;
}


// ==== SecurityStaffGameManager$$AddGameUI @ 181d1a6e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SecurityStaffGameManager__AddGameUI(SecurityStaffGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  intptr_t *piVar2;
  System_Action_o *act;
  System_Object_array *objs;
  
  if (DAT_1826d5784 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41918 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5784 = '\x01';
  }
  (__this->fields).super.workID = 3;
  SecurityStaffGameManager__SetEnable(__this,false,(MethodInfo *)0x0);
  (__this->fields).super.CurUIPanelName = 0x47;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    act = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
    piVar2 = Method_SecurityStaffGameManager_<AddGameUI>b__41_0__;
    (act->fields).super.super.method_ptr = *Method_SecurityStaffGameManager_<AddGameUI>b__41_0__;
    (act->fields).super.super.method = (intptr_t)piVar2;
    (act->fields).super.super.m_target = (Il2CppObject *)__this;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,0x47,act,objs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SecurityStaffGameManager$$Init @ 181d1a7f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SecurityStaffGameManager__Init(SecurityStaffGameManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  SecurityStaffUIPanel_o *pSVar3;
  UnityEngine_UI_Button_o *pUVar4;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_PlayerManager_o *__this_00;
  System_Collections_Generic_List_SecurityPoolCfg__o *pSVar7;
  FrameWork_DataManager_o *pFVar8;
  undefined8 *puVar9;
  int32_t iVar10;
  longlong lVar11;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d576e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41938 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4193c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d576e = '\x01';
  }
  pSVar3 = (__this->fields).UIPanel;
  if (((pSVar3 != (SecurityStaffUIPanel_o *)0x0) &&
      (pUVar4 = (pSVar3->fields).StartBtn, pUVar4 != (UnityEngine_UI_Button_o *)0x0)) &&
     (pUVar5 = (pUVar4->fields).m_OnClick,
     pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
    pSVar3 = (__this->fields).UIPanel;
    if ((pSVar3 != (SecurityStaffUIPanel_o *)0x0) &&
       (pUVar4 = (pSVar3->fields).StartBtn, pUVar4 != (UnityEngine_UI_Button_o *)0x0)) {
      pUVar5 = (pUVar4->fields).m_OnClick;
      lVar11 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar9 = Method_SecurityStaffGameManager_<Init>b__42_0__;
      *(undefined8 *)(lVar11 + 0x10) = *Method_SecurityStaffGameManager_<Init>b__42_0__;
      *(undefined8 **)(lVar11 + 0x28) = puVar9;
      *(SecurityStaffGameManager_o **)(lVar11 + 0x20) = __this;
      if (pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar5);
        (__this->fields).isPreOver = false;
        SecurityStaffGameManager__set_CorrectNum(__this,0,(MethodInfo *)0x0);
        (__this->fields)._noguidenpcnum = 0;
        pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
           (__this_00 = (pFVar6->fields).m_PlayerManager,
           __this_00 != (FrameWork_PlayerManager_o *)0x0)) {
          iVar10 = FrameWork_PlayerManager__get_mentalityLevel(__this_00,(MethodInfo *)0x0);
          (__this->fields).haopingRate = iVar10 * 10;
          pSVar7 = (__this->fields).securityPoolCfgs;
          if (pSVar7 != (System_Collections_Generic_List_SecurityPoolCfg__o *)0x0) {
            iVar2 = (pSVar7->fields)._size;
            if (0 < iVar2) {
              System_Array__Clear((pSVar7->fields)._items,0,iVar2,0);
              (pSVar7->fields)._size = 0;
            }
            piVar1 = &(pSVar7->fields)._version;
            *piVar1 = *piVar1 + 1;
            pSVar7 = (__this->fields).securityPoolCfgs;
            pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
                (pFVar8 = (pFVar6->fields).m_DataManager, pFVar8 != (FrameWork_DataManager_o *)0x0))
               && (pSVar7 != (System_Collections_Generic_List_SecurityPoolCfg__o *)0x0)) {
              puVar9 = *(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)
                            (Method_System_Collections_Generic_List<SecurityPoolCfg>_AddRange__ +
                            0x18) + 0xc0) + 0x70);
                    /* WARNING: Could not recover jumptable at 0x000181d1a9d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*(code *)*puVar9)(pSVar7,(pSVar7->fields)._size,(pFVar8->fields).securityPoolCfgs,
                                 puVar9);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SecurityStaffGameManager$$StartGameo @ 181d1a9e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SecurityStaffGameManager__StartGameo(SecurityStaffGameManager_o *__this,MethodInfo *method)

{
  SecurityStaffGameManager__SetEnable(__this,true,(MethodInfo *)0x0);
  SecurityStaffGameManager__CreateNPC(__this,(MethodInfo *)0x0);
  return;
}


// ==== SecurityStaffGameManager$$Update @ 181d1aa10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SecurityStaffGameManager__Update(SecurityStaffGameManager_o *__this,MethodInfo *method)

{
  float fVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *pFVar3;
  SSNpcNormal_o *pSVar4;
  SecurityStaffGameManager_o *__this_00;
  char cVar5;
  SecurityStaffUIPanel_o *pSVar6;
  longlong lVar7;
  longlong *plVar8;
  TransitionPanel_o *pTVar9;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  System_String_o *pSVar10;
  longlong lVar11;
  undefined8 uVar12;
  float fVar13;
  undefined4 local_res8 [2];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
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
  SSNpcNormal_o *local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  if (DAT_1826d57eb == '\0') {
    local_98 = (longlong *)0x0;
    uStack_90 = 0;
    uStack_88 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41970 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41974 + DAT_1826bf490),&local_98);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57eb = '\x01';
  }
  if ((((__this->fields).isPreOver == false) && ((__this->fields).isGameOver == false)) &&
     ((__this->fields).isEnable != false)) {
    if ((__this->fields).istryf != false) {
      cVar5 = UnityEngine_Input__GetMouseButtonDown(0);
      if ((cVar5 == '\0') || ((__this->fields).isEnable == false)) {
        cVar5 = UnityEngine_Input__GetMouseButtonDown(1);
        if ((cVar5 != '\0') && ((__this->fields).isEnable != false)) {
          (__this->fields).istryf = false;
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar3 = (pFVar2->fields).m_UIManager, pFVar3 == (FrameWork_UIManager_o *)0x0)) ||
             (pSVar6 = (SecurityStaffUIPanel_o *)
                       FrameWork_UIManager__GetPanel<TransitionPanel>
                                 (pFVar3,0x47,
                                  Method_FrameWork_UIManager_GetPanel<SecurityStaffUIPanel>__),
             pSVar6 == (SecurityStaffUIPanel_o *)0x0)) goto LAB_181d1b015;
          SecurityStaffUIPanel__NoticeGuideClose(pSVar6,(MethodInfo *)0x0);
          pSVar4 = (__this->fields).curSFNPC;
          if (pSVar4 == (SSNpcNormal_o *)0x0) goto LAB_181d1b015;
          if (DAT_1826c4f66 == '\0') {
            local_98 = (longlong *)0x0;
            uStack_90 = 0;
            uStack_88 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40898 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4089c + DAT_1826bf490),
                          &local_98);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c4f66 = '\x01';
          }
          local_74 = 0;
          local_48 = 0;
          uStack_40 = 0;
          local_50 = pSVar4;
          lVar7 = System_Threading_Thread__get_CurrentThread(0);
          if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (((*(longlong *)(lVar7 + 0x40) != 0) &&
              (plVar8 = *(longlong **)(*(longlong *)(lVar7 + 0x40) + 0x18),
              plVar8 != (longlong *)0x0)) ||
             (plVar8 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0)
             , plVar8 != (longlong *)0x0)) {
            (**(code **)(*plVar8 + 400))(plVar8,*(undefined8 *)(*plVar8 + 0x198));
          }
          uStack_90 = 0;
          uStack_88 = 0;
          uStack_80 = 0;
          local_98._0_4_ = SUB84(plVar8,0);
          local_98._4_4_ = (undefined4)((ulonglong)plVar8 >> 0x20);
          local_70 = (undefined4)local_98;
          uStack_6c = local_98._4_4_;
          uStack_68 = 0;
          uStack_64 = 0;
          local_60 = 0;
          uStack_5c = 0;
          uStack_58 = 0;
          uStack_54 = 0;
          local_78 = 0xffffffff;
          local_98 = plVar8;
          FUN_181c9f4f0(&local_98,&local_78,
                        Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<SSNpcNormal_<NoticeRelease>d__14>__
                       );
        }
      }
      else {
        (__this->fields).istryf = false;
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar3 = (pFVar2->fields).m_UIManager, pFVar3 == (FrameWork_UIManager_o *)0x0)) ||
           (pSVar6 = (SecurityStaffUIPanel_o *)
                     FrameWork_UIManager__GetPanel<TransitionPanel>
                               (pFVar3,0x47,
                                Method_FrameWork_UIManager_GetPanel<SecurityStaffUIPanel>__),
           pSVar6 == (SecurityStaffUIPanel_o *)0x0)) goto LAB_181d1b015;
        SecurityStaffUIPanel__NoticeGuideClose(pSVar6,(MethodInfo *)0x0);
        pSVar4 = (__this->fields).curSFNPC;
        if (pSVar4 == (SSNpcNormal_o *)0x0) goto LAB_181d1b015;
        if (DAT_1826c4f4c == '\0') {
          local_98 = (longlong *)0x0;
          uStack_90 = 0;
          uStack_88 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x408a0 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x408a4 + DAT_1826bf490),
                        &local_98);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c4f4c = '\x01';
        }
        local_74 = 0;
        local_48 = 0;
        local_50 = pSVar4;
        lVar7 = System_Threading_Thread__get_CurrentThread(0);
        if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (((*(longlong *)(lVar7 + 0x40) != 0) &&
            (plVar8 = *(longlong **)(*(longlong *)(lVar7 + 0x40) + 0x18), plVar8 != (longlong *)0x0)
            ) || (plVar8 = (longlong *)
                           System_Threading_SynchronizationContext__GetThreadLocalContext(0),
                 plVar8 != (longlong *)0x0)) {
          (**(code **)(*plVar8 + 400))(plVar8,*(undefined8 *)(*plVar8 + 0x198));
        }
        uStack_90 = 0;
        uStack_88 = 0;
        uStack_80 = 0;
        local_98._0_4_ = SUB84(plVar8,0);
        local_98._4_4_ = (undefined4)((ulonglong)plVar8 >> 0x20);
        local_70 = (undefined4)local_98;
        uStack_6c = local_98._4_4_;
        uStack_68 = 0;
        uStack_64 = 0;
        local_60 = 0;
        uStack_5c = 0;
        uStack_58 = 0;
        uStack_54 = 0;
        local_78 = 0xffffffff;
        local_98 = plVar8;
        FUN_181c9f5e0(&local_98,&local_78,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<SSNpcNormal_<NoticeStop>d__13>__
                     );
      }
      fVar1 = (__this->fields).tryftarttime;
      fVar13 = (float)UnityEngine_Time__get_deltaTime(0);
      fVar13 = fVar13 + fVar1;
      (__this->fields).tryftarttime = fVar13;
      if (DAT_182366168 < fVar13) {
        (__this->fields).istryf = false;
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar3 = (pFVar2->fields).m_UIManager, pFVar3 == (FrameWork_UIManager_o *)0x0)) {
LAB_181d1b015:
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pTVar9 = FrameWork_UIManager__GetPanel<TransitionPanel>
                           (pFVar3,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
        plVar8 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pars == (System_Object_array *)0x0) goto LAB_181d1b015;
        if ((STR_____26f71a0 != (Il2CppObject *)0x0) &&
           (lVar7 = FUN_18011e180(STR_____26f71a0,(((pars->obj).klass)->_1).element_class),
           lVar7 == 0)) {
          uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        if ((int)pars->max_length == 0) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        pars->m_Items[0] = STR_____26f71a0;
        if ((__this_01 == (LanguageTools_o *)0x0) ||
           (pSVar10 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
           plVar8 == (longlong *)0x0)) goto LAB_181d1b015;
        if ((pSVar10 != (System_String_o *)0x0) &&
           (lVar7 = FUN_18011e180(pSVar10,*(undefined8 *)(*plVar8 + 0x40)), lVar7 == 0)) {
          uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        if ((int)plVar8[3] == 0) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        plVar8[4] = (longlong)pSVar10;
        local_res8[0] = 2;
        lVar7 = FUN_18011de60(int_TypeInfo,local_res8);
        if ((lVar7 != 0) &&
           (lVar11 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar8 + 0x40)), lVar11 == 0)) {
          uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        if (*(uint *)(plVar8 + 3) < 2) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        plVar8[5] = lVar7;
        if (pTVar9 == (TransitionPanel_o *)0x0) goto LAB_181d1b015;
        (*(pTVar9->klass->vtable)._10_ShowPanel.methodPtr)(pTVar9,plVar8);
        __this_00 = SecurityStaffGameManager_TypeInfo->static_fields->Instance;
        if (__this_00 == (SecurityStaffGameManager_o *)0x0) goto LAB_181d1b015;
        SecurityStaffGameManager__set_ErrorNum
                  (__this_00,(__this_00->fields)._errornum + 1,(MethodInfo *)0x0);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar3 = (pFVar2->fields).m_UIManager, pFVar3 == (FrameWork_UIManager_o *)0x0)) ||
           (pSVar6 = (SecurityStaffUIPanel_o *)
                     FrameWork_UIManager__GetPanel<TransitionPanel>
                               (pFVar3,0x47,
                                Method_FrameWork_UIManager_GetPanel<SecurityStaffUIPanel>__),
           pSVar6 == (SecurityStaffUIPanel_o *)0x0)) goto LAB_181d1b015;
        SecurityStaffUIPanel__NoticeGuideClose(pSVar6,(MethodInfo *)0x0);
        pSVar4 = (__this->fields).curSFNPC;
        if (pSVar4 == (SSNpcNormal_o *)0x0) goto LAB_181d1b015;
        SSNpcNormal__NPCGoAway(pSVar4,(MethodInfo *)0x0);
      }
    }
    fVar1 = (__this->fields).createnpctime;
    fVar13 = (float)UnityEngine_Time__get_deltaTime(0);
    fVar13 = fVar13 + fVar1;
    (__this->fields).createnpctime = fVar13;
    if ((__this->fields).interval <= fVar13) {
      (__this->fields).createnpctime = 0.0;
      SecurityStaffGameManager__CreateNPC(__this,(MethodInfo *)0x0);
    }
  }
  return;
}


// ==== SecurityStaffGameManager$$NoticeFTry @ 181d1b080

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SecurityStaffGameManager__NoticeFTry
               (SecurityStaffGameManager_o *__this,SSNpcNormal_o *sfn,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  SSMainPlayer_o *pSVar2;
  SecurityStaffUIPanel_o *__this_01;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  UnityEngine_Vector3_Fields local_38;
  undefined1 local_28 [16];
  undefined8 local_18;
  
  if (DAT_1826d5799 == '\0') {
    local_28._0_4_ = 0.0;
    local_28._4_4_ = 0.0;
    local_28._8_8_ = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41940 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41944 + DAT_1826bf490),local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5799 = '\x01';
  }
  (__this->fields).istryf = true;
  (__this->fields).tryftarttime = 0.0;
  (__this->fields).curSFNPC = sfn;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)) {
    __this_01 = (SecurityStaffUIPanel_o *)
                FrameWork_UIManager__GetPanel<TransitionPanel>
                          (__this_00,0x47,
                           Method_FrameWork_UIManager_GetPanel<SecurityStaffUIPanel>__);
    pSVar2 = (__this->fields).mainplayer;
    if (pSVar2 != (SSMainPlayer_o *)0x0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      lVar4 = (*DAT_1826cdc30)(pSVar2);
      if (lVar4 != 0) {
        local_38.x = 0.0;
        local_38.y = 0.0;
        local_38.z = 0.0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cade8 = pcVar3;
        }
        (*DAT_1826cade8)(lVar4,&local_38);
        if (__this_01 != (SecurityStaffUIPanel_o *)0x0) {
          local_28._0_4_ = local_38.x;
          local_28._4_4_ = local_38.y;
          local_28._8_4_ = local_38.z;
          SecurityStaffUIPanel__NoticeGuideTxt
                    (__this_01,(UnityEngine_Vector3_o *)local_28,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SecurityStaffGameManager$$CreateNPC @ 181d1b230

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SecurityStaffGameManager__CreateNPC(SecurityStaffGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_GameObject_array *pUVar2;
  UnityEngine_GameObject_o *pUVar3;
  UnityEngine_AI_NavMeshAgent_o *pUVar4;
  undefined8 uVar5;
  il2cpp_array_size_t iVar6;
  float fVar7;
  undefined4 uVar8;
  uint uVar9;
  code *pcVar10;
  longlong lVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  SSNpcNormal_o *__this_00;
  undefined8 uVar14;
  undefined8 local_58;
  float local_50;
  undefined8 local_48;
  float local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (DAT_1826d57f9 == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41928 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4192c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57f9 = '\x01';
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Vector3__get_zero(&local_48,0);
  if (DAT_1826cef00 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)")
    ;
    if (pcVar10 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826cef00 = pcVar10;
  }
  uVar8 = (*DAT_1826cef00)(0,3);
  pUVar1 = (__this->fields).BirthArea1;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar10 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826cdc30 = pcVar10;
    }
    lVar11 = (*DAT_1826cdc30)(pUVar1);
    if (lVar11 != 0) {
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar10 == (code *)0x0) {
          uVar14 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar14,0);
        }
        DAT_1826cac48 = pcVar10;
      }
      lVar11 = (*DAT_1826cac48)(lVar11,uVar8);
      if (lVar11 != 0) {
        local_58 = 0;
        local_50 = 0.0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0(
                                         "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                         );
          if (pcVar10 == (code *)0x0) {
            uVar14 = FUN_180116240(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar14,0);
          }
          DAT_1826cade8 = pcVar10;
        }
        (*DAT_1826cade8)(lVar11,&local_58);
        pUVar2 = (__this->fields).npcObjs;
        if (pUVar2 != (UnityEngine_GameObject_array *)0x0) {
          iVar6 = pUVar2->max_length;
          if (DAT_1826cef00 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0(
                                           "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                           );
            if (pcVar10 == (code *)0x0) {
              uVar14 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar14,0);
            }
            DAT_1826cef00 = pcVar10;
          }
          uVar9 = (*DAT_1826cef00)(0,(int)iVar6);
          pUVar2 = (__this->fields).npcObjs;
          if (pUVar2 != (UnityEngine_GameObject_array *)0x0) {
            if ((uint)pUVar2->max_length <= uVar9) {
              uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar14,0);
            }
            pUVar3 = pUVar2->m_Items[(int)uVar9];
            if ((((UnityEngine_Quaternion_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Quaternion_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            puVar12 = (undefined8 *)UnityEngine_Quaternion__get_identity(&local_38,0);
            uVar14 = *puVar12;
            uVar5 = puVar12[1];
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar10 == (code *)0x0) {
                uVar14 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar14,0);
              }
              DAT_1826cdc30 = pcVar10;
            }
            uVar13 = (*DAT_1826cdc30)(__this);
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            local_48 = local_58;
            local_40 = local_50;
            local_38 = uVar14;
            uStack_30 = uVar5;
            lVar11 = FUN_180013f20(pUVar3,&local_48,&local_38,uVar13);
            if (lVar11 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)")
                ;
                if (pcVar10 == (code *)0x0) {
                  uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar14,0);
                }
                DAT_1826ccce0 = pcVar10;
              }
              (*DAT_1826ccce0)(lVar11,1);
              __this_00 = (SSNpcNormal_o *)UnityEngine_GameObject__AddComponent<object>(lVar11);
              if (__this_00 != (SSNpcNormal_o *)0x0) {
                SSNpcNormal__Init(__this_00,(MethodInfo *)0x0);
                pUVar1 = (__this->fields).NPCTarget;
                if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
                  local_58 = 0;
                  local_50 = 0.0;
                  if (DAT_1826cade8 == (code *)0x0) {
                    pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar10 == (code *)0x0) {
                      uVar14 = FUN_180116240(
                                            "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar14,0);
                    }
                    DAT_1826cade8 = pcVar10;
                  }
                  (*DAT_1826cade8)(pUVar1,&local_58);
                  (__this_00->fields).inittargetpos.fields.x = (float)(undefined4)local_58;
                  (__this_00->fields).inittargetpos.fields.y = (float)local_58._4_4_;
                  (__this_00->fields).inittargetpos.fields.z = local_50;
                  pUVar1 = (__this->fields).NPCTarget;
                  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
                    local_48 = 0;
                    local_40 = 0.0;
                    if (DAT_1826cade8 == (code *)0x0) {
                      pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                      if (pcVar10 == (code *)0x0) {
                        uVar14 = FUN_180116240(
                                              "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                              );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar14,0);
                      }
                      DAT_1826cade8 = pcVar10;
                    }
                    (*DAT_1826cade8)(pUVar1,&local_48);
                    fVar7 = local_40;
                    uVar14 = local_48;
                    (__this_00->fields).isIder = false;
                    pUVar4 = (__this_00->fields).ag;
                    if (pUVar4 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
                      local_58 = local_48;
                      local_50 = local_40;
                      if (DAT_1826d3848 == (code *)0x0) {
                        pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.AI.NavMeshAgent::set_destination_Injected(UnityEngine.Vector3&)"
                                                  );
                        if (pcVar10 == (code *)0x0) {
                          uVar14 = FUN_180116240(
                                                "UnityEngine.AI.NavMeshAgent::set_destination_Injected(UnityEngine.Vector3&)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar14,0);
                        }
                        DAT_1826d3848 = pcVar10;
                      }
                      (*DAT_1826d3848)(pUVar4,&local_58);
                      local_48._0_4_ = (undefined4)uVar14;
                      local_48._4_4_ = SUB84(uVar14,4);
                      (__this_00->fields).targetpos.fields.x = (float)(undefined4)local_48;
                      (__this_00->fields).targetpos.fields.y = (float)local_48._4_4_;
                      (__this_00->fields).targetpos.fields.z = fVar7;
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


// ==== SecurityStaffGameManager$$SetEnable @ 181d1b730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SecurityStaffGameManager__SetEnable
               (SecurityStaffGameManager_o *__this,bool isenable,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *pFVar2;
  SSMainPlayer_o *pSVar3;
  SSPlayerController_o *__this_00;
  undefined4 uVar4;
  longlong lVar5;
  code *pcVar6;
  undefined8 uVar7;
  System_Collections_Generic_List_GameObject__o *pSVar8;
  uint uVar9;
  longlong lVar10;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar9 = 0;
  if (DAT_1826d57c6 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41950 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41954 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57c6 = '\x01';
  }
  (__this->fields).isEnable = isenable;
  uVar4 = DAT_182365f50;
  pSVar8 = (__this->fields).npclist;
  if (isenable) {
    if (pSVar8 != (System_Collections_Generic_List_GameObject__o *)0x0) {
      lVar10 = 0x20;
      while ((int)uVar9 < (pSVar8->fields)._size) {
        if (pSVar8 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_181d1ba9d;
        if ((uint)(pSVar8->fields)._size <= uVar9) {
LAB_181d1ba95:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar5 = *(longlong *)((longlong)((pSVar8->fields)._items)->m_Items + lVar10 + -0x20);
        if ((lVar5 == 0) ||
           (lVar5 = UnityEngine_GameObject__GetComponent<Renderer>
                              (lVar5,Method_UnityEngine_GameObject_GetComponent<Animator>__),
           lVar5 == 0)) goto LAB_181d1ba9d;
        if (DAT_1826d1d00 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.Animator::set_speed(System.Single)");
          if (pcVar6 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Animator::set_speed(System.Single)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826d1d00 = pcVar6;
        }
        (*DAT_1826d1d00)(lVar5,uVar4);
        pSVar8 = (__this->fields).npclist;
        if (pSVar8 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_181d1ba9d;
        if ((uint)(pSVar8->fields)._size <= uVar9) goto LAB_181d1ba95;
        lVar5 = *(longlong *)((longlong)((pSVar8->fields)._items)->m_Items + lVar10 + -0x20);
        if (((lVar5 == 0) ||
            (lVar5 = UnityEngine_GameObject__GetComponent<Renderer>
                               (lVar5,Method_UnityEngine_GameObject_GetComponent<SSNpcNormal>__),
            lVar5 == 0)) || (lVar5 = *(longlong *)(lVar5 + 0x20), lVar5 == 0)) goto LAB_181d1ba9d;
        if (DAT_1826d3670 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0(
                                        "UnityEngine.AI.NavMeshAgent::set_isStopped(System.Boolean)"
                                        );
          if (pcVar6 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.AI.NavMeshAgent::set_isStopped(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826d3670 = pcVar6;
        }
        (*DAT_1826d3670)(lVar5,0);
        uVar9 = uVar9 + 1;
        lVar10 = lVar10 + 8;
        pSVar8 = (__this->fields).npclist;
        if (pSVar8 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_181d1ba9d;
      }
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar2 = (pFVar1->fields).m_AudioManager, pFVar2 != (FrameWork_AudioManager_o *)0x0)) {
        FrameWork_AudioManager__ToResume(pFVar2,(MethodInfo *)0x0);
        return;
      }
    }
  }
  else if (pSVar8 != (System_Collections_Generic_List_GameObject__o *)0x0) {
    lVar10 = 0x20;
    while ((int)uVar9 < (pSVar8->fields)._size) {
      if (pSVar8 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_181d1ba9d;
      if ((uint)(pSVar8->fields)._size <= uVar9) goto LAB_181d1ba95;
      lVar5 = *(longlong *)((longlong)((pSVar8->fields)._items)->m_Items + lVar10 + -0x20);
      if ((lVar5 == 0) ||
         (lVar5 = UnityEngine_GameObject__GetComponent<Renderer>
                            (lVar5,Method_UnityEngine_GameObject_GetComponent<Animator>__),
         lVar5 == 0)) goto LAB_181d1ba9d;
      if (DAT_1826d1d00 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Animator::set_speed(System.Single)");
        if (pcVar6 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Animator::set_speed(System.Single)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826d1d00 = pcVar6;
      }
      (*DAT_1826d1d00)(lVar5,0);
      pSVar8 = (__this->fields).npclist;
      if (pSVar8 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_181d1ba9d;
      if ((uint)(pSVar8->fields)._size <= uVar9) goto LAB_181d1ba95;
      lVar5 = *(longlong *)((longlong)((pSVar8->fields)._items)->m_Items + lVar10 + -0x20);
      if (((lVar5 == 0) ||
          (lVar5 = UnityEngine_GameObject__GetComponent<Renderer>
                             (lVar5,Method_UnityEngine_GameObject_GetComponent<SSNpcNormal>__),
          lVar5 == 0)) || (lVar5 = *(longlong *)(lVar5 + 0x20), lVar5 == 0)) goto LAB_181d1ba9d;
      if (DAT_1826d3670 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.AI.NavMeshAgent::set_isStopped(System.Boolean)")
        ;
        if (pcVar6 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.AI.NavMeshAgent::set_isStopped(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826d3670 = pcVar6;
      }
      (*DAT_1826d3670)(lVar5,1);
      uVar9 = uVar9 + 1;
      lVar10 = lVar10 + 8;
      pSVar8 = (__this->fields).npclist;
      if (pSVar8 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_181d1ba9d;
    }
    pSVar3 = (__this->fields).mainplayer;
    if ((pSVar3 != (SSMainPlayer_o *)0x0) &&
       (__this_00 = (pSVar3->fields).controller, __this_00 != (SSPlayerController_o *)0x0)) {
      SSPlayerController__ControllerStop(__this_00,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar2 = (pFVar1->fields).m_AudioManager, pFVar2 != (FrameWork_AudioManager_o *)0x0)) {
        FrameWork_AudioManager__ToPause(pFVar2,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_181d1ba9d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SecurityStaffGameManager$$GameOver @ 181d1bb00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SecurityStaffGameManager__GameOver
               (SecurityStaffGameManager_o *__this,bool isWin,MethodInfo *method)

{
  float *pfVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerDataSystem_o *__this_00;
  BuffSystem_o *__this_01;
  bool bVar4;
  int32_t iVar5;
  PlayerDeBuffInfo_o *pPVar6;
  
  if (DAT_1826d5794 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41930 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5794 = '\x01';
  }
  if ((__this->fields).isGameOver == false) {
    (__this->fields).isGameOver = true;
    (__this->fields).super.overState = 0;
    pfVar1 = &(__this->fields).super.wages;
    if (*pfVar1 <= 0.0 && *pfVar1 != 0.0) {
      (__this->fields).super.wages = 0.0;
    }
    bVar4 = (__this->fields)._correctnum < 5;
    if (bVar4) {
      (__this->fields).super.basewages = 0.0;
      (__this->fields).super.extrawages = 0.0;
      (__this->fields).super.wages = 0.0;
      (__this->fields).super.overState = 2;
    }
    if (isWin) {
      if (!bVar4) {
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0))
           || (__this_00 = (pFVar3->fields).GetPlayerDataSystem,
              __this_00 == (PlayerDataSystem_o *)0x0)) {
LAB_181d1bcb0:
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar5 = PlayerDataSystem__GetAbilityValue(__this_00,0x3f3,(MethodInfo *)0x0);
        (__this->fields).super.extrawages =
             (float)((iVar5 * 2 + 2) * (__this->fields)._correctnum +
                    ((__this->fields)._haopingnum * 4 - (__this->fields)._errornum) * 2);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0))
           || (__this_01 = (pFVar3->fields).PlayerBuffSystem, __this_01 == (BuffSystem_o *)0x0))
        goto LAB_181d1bcb0;
        pPVar6 = BuffSystem__isHoldDebuff(__this_01,0x29,(MethodInfo *)0x0);
        if (pPVar6 != (PlayerDeBuffInfo_o *)0x0) {
          (__this->fields).super.extrawages = (__this->fields).super.extrawages * DAT_182365ee8;
        }
      }
    }
    else {
      (__this->fields).super.basewages = 0.0;
      (__this->fields).super.extrawages = 0.0;
      (__this->fields).super.wages = 0.0;
      (__this->fields).super.overState = 1;
    }
    SmallBaseManager__ProcessMoney((SmallBaseManager_o *)__this,(MethodInfo *)0x0);
    (*(__this->klass->vtable)._10_ProcessOverFun.methodPtr)
              (__this,(__this->klass->vtable)._10_ProcessOverFun.method);
  }
  return;
}


// ==== SecurityStaffGameManager$$SmallOverAction @ 181d1bcc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SecurityStaffGameManager__SmallOverAction
               (SecurityStaffGameManager_o *__this,bool isWin,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826d5803 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41958 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4195c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5803 = '\x01';
  }
  (*(__this->klass->vtable)._8_ReleaseSmallGame.methodPtr)
            (__this,(__this->klass->vtable)._8_ReleaseSmallGame.method);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,7,false,objs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SecurityStaffGameManager$$.ctor @ 181d1bd90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SecurityStaffGameManager___ctor(SecurityStaffGameManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_GameObject__o *pSVar1;
  System_Collections_Generic_List_SecurityPoolCfg__o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5793 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41978 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4197c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5793 = '\x01';
  }
  (__this->fields).acceptDice = 0x43;
  (__this->fields)._leafletnum = 0x19;
  (__this->fields).singleleafnum = 1;
  (__this->fields).absenceTime = 5;
  (__this->fields).haopingRate = 10;
  (__this->fields).interval = 10.0;
  (__this->fields).mainSpeed = 1.2;
  pSVar1 = (System_Collections_Generic_List_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<GameObject>__ctor__);
  (__this->fields).npclist = pSVar1;
  pSVar2 = (System_Collections_Generic_List_SecurityPoolCfg__o *)
           FUN_18011e230(System_Collections_Generic_List<SecurityPoolCfg>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar2,Method_System_Collections_Generic_List<SecurityPoolCfg>__ctor__);
  (__this->fields).securityPoolCfgs = pSVar2;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== SecurityStaffGameManager$$<AddGameUI>b__41_0 @ 181d1bea0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SecurityStaffGameManager__<AddGameUI>b__41_0
               (SecurityStaffGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  FrameWork_MessageManager_o *__this_01;
  SecurityStaffUIPanel_o *pSVar2;
  System_Object_array *pParam;
  Il2CppObject *pIVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined1 local_res18 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d57d4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41960 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41964 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57d4 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)) {
    pSVar2 = (SecurityStaffUIPanel_o *)
             FrameWork_UIManager__GetPanel<TransitionPanel>
                       (__this_00,0x47,Method_FrameWork_UIManager_GetPanel<SecurityStaffUIPanel>__);
    (__this->fields).UIPanel = pSVar2;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_01 = (pFVar1->fields).m_MessageManager;
      pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res18[0] = 0;
      pIVar3 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
      if (pParam != (System_Object_array *)0x0) {
        if (pIVar3 != (Il2CppObject *)0x0) {
          lVar4 = FUN_18011e180(pIVar3,(((pParam->obj).klass)->_1).element_class);
          if (lVar4 == 0) {
            uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
        }
        if ((int)pParam->max_length == 0) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        pParam->m_Items[0] = pIVar3;
        if (__this_01 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DelayDispatchMessage(__this_01,0x138a,pParam,(MethodInfo *)0x0);
                    /* WARNING: Could not recover jumptable at 0x000181d1bffa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(__this->klass->vtable)._6_Init.methodPtr)
                    (__this,(__this->klass->vtable)._6_Init.method);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SecurityStaffGameManager$$<Init>b__42_0 @ 181d1c030

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SecurityStaffGameManager__<Init>b__42_0(SecurityStaffGameManager_o *__this,MethodInfo *method)

{
  SecurityStaffUIPanel_o *pSVar1;
  UnityEngine_GameObject_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar4;
  code *pcVar5;
  System_Object_array *objs;
  Il2CppObject *pIVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d57f3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41968 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4196c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57f3 = '\x01';
  }
  pSVar1 = (__this->fields).UIPanel;
  if ((pSVar1 != (SecurityStaffUIPanel_o *)0x0) &&
     (pUVar2 = (pSVar1->fields).UIGuideObj, pUVar2 != (UnityEngine_GameObject_o *)0x0)) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar5 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826ccce0 = pcVar5;
    }
    (*DAT_1826ccce0)(pUVar2,0);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar3->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      pIVar6 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar4 = Method_SecurityStaffGameManager_StartGameo__;
      pIVar6[1].klass = (Il2CppClass *)*Method_SecurityStaffGameManager_StartGameo__;
      pIVar6[2].monitor = puVar4;
      pIVar6[2].klass = (Il2CppClass *)__this;
      if (objs != (System_Object_array *)0x0) {
        lVar7 = FUN_18011e180(pIVar6,(((objs->obj).klass)->_1).element_class);
        if (lVar7 == 0) {
          uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        if ((int)objs->max_length == 0) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        objs->m_Items[0] = pIVar6;
        if (__this_00 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowTopUI(__this_00,0x50,true,objs,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


