// ==== MovingFurniturePanel.<GameOverShow>d__42$$MoveNext @ 1800184b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MovingFurniturePanel_<GameOverShow>d__42__MoveNext
               (MovingFurniturePanel__GameOverShow_d__42_o *__this,MethodInfo *method)

{
  FUN_180762a40(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== MovingFurniturePanel$$get_PauseTime @ 18075d5b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MovingFurniturePanel__get_PauseTime(MovingFurniturePanel_o *__this,MethodInfo *method)

{
  return (__this->fields)._pauseTime;
}


// ==== MovingFurniturePanel$$set_PauseTime @ 18075d5c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MovingFurniturePanel__set_PauseTime
               (MovingFurniturePanel_o *__this,bool value,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerMoveController_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4447 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33bc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33bcc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4447 = '\x01';
  }
  (__this->fields)._pauseTime = value;
  if (value) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       (__this_00 = (pFVar2->fields).PlayerMove, __this_00 == (PlayerMoveController_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    PlayerMoveController__Stop(__this_00,(MethodInfo *)0x0);
  }
  return;
}


// ==== MovingFurniturePanel$$OnWillShowPanel @ 18075d680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MovingFurniturePanel__OnWillShowPanel(MovingFurniturePanel_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_UI_Image_o *pUVar2;
  UnityEngine_GameObject_o *pUVar3;
  UnityEngine_UI_Text_o *pUVar4;
  code *pcVar5;
  undefined8 uVar6;
  System_Object_array *pars;
  
  if (DAT_1826c4459 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33b80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33b84 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4459 = '\x01';
  }
  (__this->fields).CompleteNum = 0;
  (__this->fields).bGameOver = false;
  (__this->fields).coundTime = 0xb4;
  pUVar2 = (__this->fields).coundImage;
  if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_UI_Image__set_fillAmount(pUVar2,DAT_182365f50);
    MovingFurniturePanel__set_PauseTime(__this,true,(MethodInfo *)0x0);
    pUVar3 = (__this->fields).UIGuideObj;
    if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ccce0 = pcVar5;
      }
      (*DAT_1826ccce0)(pUVar3,1);
      pUVar3 = (__this->fields).completeEffect;
      if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar5 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826ccce0 = pcVar5;
        }
        (*DAT_1826ccce0)(pUVar3,0);
        pUVar4 = (__this->fields).coundTxt;
        iVar1 = (__this->fields).coundTime;
        uVar6 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar6 = System_Number__FormatInt32(iVar1,0,uVar6,0);
        if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar4->klass->vtable)._75_set_text.methodPtr)(pUVar4,uVar6);
          pars = (System_Object_array *)
                 Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                           (Method_System_Array_Empty<object>__);
          MovingFurniturePanel__NoticeAddMovingDisPlay(__this,pars,(MethodInfo *)0x0);
          SmallBaseManager__ShowSmallWorkTool((__this->fields).tooltipsObj,5,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MovingFurniturePanel$$OnDispose @ 18075d860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MovingFurniturePanel__OnDispose(MovingFurniturePanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *pFVar2;
  intptr_t *piVar3;
  char cVar4;
  FrameWork_MessageCallback_o *pFVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c43ed == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33b70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33b74 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43ed = '\x01';
  }
  FrameWork_BasePanel__OnDispose((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Equality(pFVar1,0,0);
  if (cVar4 != '\0') {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    pFVar2 = (pFVar1->fields).m_MessageManager;
    pFVar5 = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
    piVar3 = Method_MovingFurniturePanel_NoticeAddMovingDisPlay__;
    (pFVar5->fields).super.super.method_ptr = *Method_MovingFurniturePanel_NoticeAddMovingDisPlay__;
    (pFVar5->fields).super.super.method = (intptr_t)piVar3;
    (pFVar5->fields).super.super.m_target = (Il2CppObject *)__this;
    if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
      FrameWork_MessageManager__RemoveHandler(pFVar2,0xfae,pFVar5,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        pFVar2 = (pFVar1->fields).m_MessageManager;
        pFVar5 = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
        piVar3 = Method_MovingFurniturePanel_NoticeRemoveMovingDisPlay__;
        (pFVar5->fields).super.super.method_ptr =
             *Method_MovingFurniturePanel_NoticeRemoveMovingDisPlay__;
        (pFVar5->fields).super.super.method = (intptr_t)piVar3;
        (pFVar5->fields).super.super.m_target = (Il2CppObject *)__this;
        if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__RemoveHandler(pFVar2,0xfaf,pFVar5,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MovingFurniturePanel$$OnInit @ 18075d9e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MovingFurniturePanel__OnInit(MovingFurniturePanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *pFVar2;
  UnityEngine_UI_Button_o *pUVar3;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar4;
  undefined8 *puVar5;
  intptr_t *piVar6;
  FrameWork_MessageCallback_o *pFVar7;
  longlong lVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c43e8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33b78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33b7c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43e8 = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    pFVar2 = (pFVar1->fields).m_MessageManager;
    pFVar7 = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
    piVar6 = Method_MovingFurniturePanel_NoticeAddMovingDisPlay__;
    (pFVar7->fields).super.super.method_ptr = *Method_MovingFurniturePanel_NoticeAddMovingDisPlay__;
    (pFVar7->fields).super.super.method = (intptr_t)piVar6;
    (pFVar7->fields).super.super.m_target = (Il2CppObject *)__this;
    if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
      FrameWork_MessageManager__AddHandler(pFVar2,0xfae,pFVar7,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        pFVar2 = (pFVar1->fields).m_MessageManager;
        pFVar7 = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
        piVar6 = Method_MovingFurniturePanel_NoticeRemoveMovingDisPlay__;
        (pFVar7->fields).super.super.method_ptr =
             *Method_MovingFurniturePanel_NoticeRemoveMovingDisPlay__;
        (pFVar7->fields).super.super.method = (intptr_t)piVar6;
        (pFVar7->fields).super.super.m_target = (Il2CppObject *)__this;
        if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__AddHandler(pFVar2,0xfaf,pFVar7,(MethodInfo *)0x0);
          MovingFurniturePanel__SetTargetUpdateValue(__this,0,(MethodInfo *)0x0);
          (__this->fields).coundTime = 0xb4;
          if (DAT_1826c4447 == '\0') {
            local_28 = 0;
            local_20 = 0;
            local_18 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33bc8 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33bcc + DAT_1826bf490),
                          &local_28);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c4447 = '\x01';
          }
          (__this->fields)._pauseTime = false;
          pUVar3 = (__this->fields).exitBtn;
          if ((pUVar3 != (UnityEngine_UI_Button_o *)0x0) &&
             (pUVar4 = (pUVar3->fields).m_OnClick,
             pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
            UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar4,0);
            pUVar3 = (__this->fields).exitBtn;
            if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
              pUVar4 = (pUVar3->fields).m_OnClick;
              lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              puVar5 = Method_MovingFurniturePanel_<OnInit>b__29_0__;
              *(undefined8 *)(lVar8 + 0x10) = *Method_MovingFurniturePanel_<OnInit>b__29_0__;
              *(undefined8 **)(lVar8 + 0x28) = puVar5;
              *(MovingFurniturePanel_o **)(lVar8 + 0x20) = __this;
              if (pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                UnityEngine_Events_UnityEvent__AddListener(pUVar4,lVar8,0);
                pUVar3 = (__this->fields).GuideexplainBtn;
                if ((pUVar3 != (UnityEngine_UI_Button_o *)0x0) &&
                   (pUVar4 = (pUVar3->fields).m_OnClick,
                   pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                  UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar4,0);
                  pUVar3 = (__this->fields).GuideexplainBtn;
                  if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
                    pUVar4 = (pUVar3->fields).m_OnClick;
                    lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                    puVar5 = Method_MovingFurniturePanel_<OnInit>b__29_1__;
                    *(undefined8 *)(lVar8 + 0x10) = *Method_MovingFurniturePanel_<OnInit>b__29_1__;
                    *(undefined8 **)(lVar8 + 0x28) = puVar5;
                    *(MovingFurniturePanel_o **)(lVar8 + 0x20) = __this;
                    if (pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                      UnityEngine_Events_UnityEvent__AddListener(pUVar4,lVar8,0);
                      pUVar3 = (__this->fields).StartBtn;
                      if ((pUVar3 != (UnityEngine_UI_Button_o *)0x0) &&
                         (pUVar4 = (pUVar3->fields).m_OnClick,
                         pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                        UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar4,0);
                        pUVar3 = (__this->fields).StartBtn;
                        if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
                          pUVar4 = (pUVar3->fields).m_OnClick;
                          lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                          puVar5 = Method_MovingFurniturePanel_<OnInit>b__29_2__;
                          *(undefined8 *)(lVar8 + 0x10) =
                               *Method_MovingFurniturePanel_<OnInit>b__29_2__;
                          *(undefined8 **)(lVar8 + 0x28) = puVar5;
                          *(MovingFurniturePanel_o **)(lVar8 + 0x20) = __this;
                          if (pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                            UnityEngine_Events_UnityEvent__AddListener(pUVar4,lVar8,0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MovingFurniturePanel$$<OnInit>b__29_4 @ 18075dcf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MovingFurniturePanel__<OnInit>b__29_4(MovingFurniturePanel_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4447 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33bc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33bcc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4447 = 1;
    (__this->fields)._pauseTime = false;
    return;
  }
  (__this->fields)._pauseTime = false;
  return;
}


// ==== MovingFurniturePanel$$NoticeAddMovingDisPlay @ 18075dd70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MovingFurniturePanel__NoticeAddMovingDisPlay
               (MovingFurniturePanel_o *__this,System_Object_array *pars,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  CurMovinginfo_o *pCVar3;
  UnityEngine_Transform_o *pUVar4;
  MovingConfig_o *pMVar5;
  FrameWork_SceneManager_o *__this_00;
  System_Collections_Generic_Dictionary_int__GameObject__o *pSVar6;
  undefined8 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  char cVar10;
  longlong lVar11;
  code *pcVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  longlong lVar16;
  longlong *plVar17;
  LanguageTools_o *__this_01;
  System_Object_array *pars_00;
  System_String_o *pSVar18;
  UnityEngine_GameObject_o *pUVar19;
  undefined4 *puVar20;
  undefined8 local_res20;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  if (DAT_1826c4419 == '\0') {
    local_88 = 0;
    uStack_80 = 0;
    local_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33b58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33b5c + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4419 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
  goto LAB_18075e88d;
  pCVar3 = (pFVar2->fields).curholdmovingData;
  pUVar19 = (__this->fields).movingdisplay;
  pUVar4 = (__this->fields).movingparent;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  lVar11 = UnityEngine_Object__Instantiate<object>
                     (pUVar19,pUVar4,Method_UnityEngine_Object_Instantiate<GameObject>__);
  if (lVar11 == 0) goto LAB_18075e88d;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar12 == (code *)0x0) {
      uVar15 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar15,0);
    }
    DAT_1826ccce0 = pcVar12;
  }
  (*DAT_1826ccce0)(lVar11,1);
  local_res20._0_4_ = 3;
  uVar13 = FUN_18011de60(int_TypeInfo,&local_res20);
  uVar15 = STR__0_D2__2732790;
  local_88 = 0;
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  FUN_181694ea0(&local_88,uVar13);
  local_68 = (undefined4)local_88;
  uStack_64 = local_88._4_4_;
  uStack_60 = (undefined4)uStack_80;
  uStack_5c = uStack_80._4_4_;
  local_58 = (undefined4)local_78;
  uStack_54 = local_78._4_4_;
  uStack_50 = (undefined4)uStack_70;
  uStack_4c = uStack_70._4_4_;
  uVar13 = System_String__FormatHelper(0,uVar15,&local_68,0);
  local_res20 = (ulonglong)local_res20._4_4_ << 0x20;
  uVar14 = FUN_18011de60(int_TypeInfo,&local_res20);
  uVar15 = STR__0_D2__2732790;
  local_88 = 0;
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  FUN_181694ea0(&local_88,uVar14);
  local_68 = (undefined4)local_88;
  uStack_64 = local_88._4_4_;
  uStack_60 = (undefined4)uStack_80;
  uStack_5c = uStack_80._4_4_;
  local_58 = (undefined4)local_78;
  uStack_54 = local_78._4_4_;
  uStack_50 = (undefined4)uStack_70;
  uStack_4c = uStack_70._4_4_;
  uVar15 = System_String__FormatHelper(0,uVar15,&local_68,0);
  local_res20 = System_String__Concat(uVar13,STR___26dba48,uVar15,0);
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar12 == (code *)0x0) {
      uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar15,0);
    }
    DAT_1826cbf40 = pcVar12;
  }
  lVar16 = (*DAT_1826cbf40)(lVar11);
  if (lVar16 == 0) goto LAB_18075e88d;
  lVar16 = UnityEngine_Transform__Find(lVar16,STR_Text_2712788);
  if (lVar16 == 0) goto LAB_18075e88d;
  plVar17 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar16,Method_UnityEngine_Component_GetComponent<Text>__);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars_00 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (((pCVar3 == (CurMovinginfo_o *)0x0) ||
      (pMVar5 = (pCVar3->fields).config, pMVar5 == (MovingConfig_o *)0x0)) ||
     (pSVar18 = (pMVar5->fields).placeName, pars_00 == (System_Object_array *)0x0))
  goto LAB_18075e88d;
  if (pSVar18 != (System_String_o *)0x0) {
    lVar16 = FUN_18011e180(pSVar18,(((pars_00->obj).klass)->_1).element_class);
    if (lVar16 == 0) {
      uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
  }
  if ((int)pars_00->max_length == 0) {
    uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar15,0);
  }
  pars_00->m_Items[0] = (Il2CppObject *)pSVar18;
  if (__this_01 == (LanguageTools_o *)0x0) goto LAB_18075e88d;
  pSVar18 = LanguageTools__GetLanguage(__this_01,pars_00,(MethodInfo *)0x0);
  uVar15 = System_String__Concat(pSVar18,STR___2705950,local_res20,STR___27058c8,0);
  if (plVar17 == (longlong *)0x0) goto LAB_18075e88d;
  (**(code **)(*plVar17 + 0x5e0))(plVar17,uVar15);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_18075e88d;
  __this_00 = (pFVar1->fields).m_SceneManager;
  pMVar5 = (pCVar3->fields).config;
  if ((pMVar5 == (MovingConfig_o *)0x0) || (__this_00 == (FrameWork_SceneManager_o *)0x0))
  goto LAB_18075e88d;
  pUVar19 = FrameWork_SceneManager__GetMovingObjByID
                      (__this_00,(pMVar5->fields).placeID,(MethodInfo *)0x0);
  (__this->fields).movingtargetObj = pUVar19;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar12 == (code *)0x0) {
      uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar15,0);
    }
    DAT_1826cda70 = pcVar12;
  }
  lVar16 = (*DAT_1826cda70)(__this);
  if (lVar16 == 0) goto LAB_18075e88d;
  if (DAT_1826cc9b8 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
    if (pcVar12 == (code *)0x0) {
      uVar15 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar15,0);
    }
    DAT_1826cc9b8 = pcVar12;
  }
  cVar10 = (*DAT_1826cc9b8)(lVar16);
  if (cVar10 == '\0') {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar12 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826cbf40 = pcVar12;
    }
    lVar16 = (*DAT_1826cbf40)(lVar11);
    if (lVar16 == 0) goto LAB_18075e88d;
    lVar16 = UnityEngine_Transform__Find(lVar16,STR_Text_2712788,0);
    if (lVar16 == 0) goto LAB_18075e88d;
    plVar17 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar16,Method_UnityEngine_Component_GetComponent<Text>__);
    if (plVar17 == (longlong *)0x0) goto LAB_18075e88d;
    puVar20 = (undefined4 *)
              (**(code **)(*plVar17 + 0x290))(&local_88,plVar17,*(undefined8 *)(*plVar17 + 0x298));
    uVar8 = *puVar20;
    lVar16 = (**(code **)(*plVar17 + 0x290))(&local_88,plVar17,*(undefined8 *)(*plVar17 + 0x298));
    uVar9 = *(undefined4 *)(lVar16 + 4);
    lVar16 = (**(code **)(*plVar17 + 0x290))(&local_88,plVar17,*(undefined8 *)(*plVar17 + 0x298));
    local_88 = CONCAT44(uVar9,uVar8);
    uStack_80 = CONCAT44(0x3f800000,*(undefined4 *)(lVar16 + 8));
    (**(code **)(*plVar17 + 0x2a0))(plVar17,&local_88,*(undefined8 *)(*plVar17 + 0x2a8));
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar12 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826cbf40 = pcVar12;
    }
    lVar16 = (*DAT_1826cbf40)(lVar11);
    if (lVar16 == 0) goto LAB_18075e88d;
    lVar16 = UnityEngine_Transform__Find(lVar16,STR_db_272a5c8,0);
    if (lVar16 == 0) goto LAB_18075e88d;
    lVar16 = UnityEngine_Component__GetComponent<Renderer>
                       (lVar16,Method_UnityEngine_Component_GetComponent<Image>__);
    if (lVar16 == 0) goto LAB_18075e88d;
    UnityEngine_UI_Image__set_fillAmount(lVar16,DAT_182365f50,0);
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar12 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826cbf40 = pcVar12;
    }
    lVar16 = (*DAT_1826cbf40)(lVar11);
    if (lVar16 == 0) goto LAB_18075e88d;
    lVar16 = UnityEngine_Transform__Find(lVar16,STR_Taskicon_272a710,0);
    if (lVar16 == 0) goto LAB_18075e88d;
    plVar17 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar16,Method_UnityEngine_Component_GetComponent<Image>__);
    if (plVar17 == (longlong *)0x0) goto LAB_18075e88d;
    local_88 = CONCAT44(_UNK_182367634,_DAT_182367630);
    uStack_80 = CONCAT44(_UNK_18236763c,_UNK_182367638);
    (**(code **)(*plVar17 + 0x2a0))(plVar17,&local_88,*(undefined8 *)(*plVar17 + 0x2a8));
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar12 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826cbf40 = pcVar12;
    }
    lVar16 = (*DAT_1826cbf40)(lVar11);
    if (lVar16 == 0) goto LAB_18075e88d;
    local_88 = (ulonglong)DAT_182366ae8 << 0x20;
    uStack_80 = uStack_80 & 0xffffffff00000000;
    if (DAT_1826ca9c0 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar12 == (code *)0x0) {
        uVar15 = FUN_180116240(
                              "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826ca9c0 = pcVar12;
    }
    (*DAT_1826ca9c0)(lVar16,&local_88);
  }
  else {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar12 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826cbf40 = pcVar12;
    }
    lVar16 = (*DAT_1826cbf40)(lVar11);
    if (lVar16 == 0) goto LAB_18075e88d;
    lVar16 = UnityEngine_Transform__Find(lVar16,STR_Text_2712788,0);
    if (lVar16 == 0) goto LAB_18075e88d;
    uVar15 = UnityEngine_Component__GetComponent<Renderer>
                       (lVar16,Method_UnityEngine_Component_GetComponent<Text>__);
    uVar9 = DAT_182365f50;
    uVar15 = DG_Tweening_DOTweenModuleUI__DOFade(uVar15,DAT_182365f50,DAT_182365db4,0);
    uVar8 = DAT_182365d78;
    lVar16 = DG_Tweening_TweenSettingsExtensions__SetDelay<object>
                       (uVar15,DAT_182365d78,
                        Method_DG_Tweening_TweenSettingsExtensions_SetDelay<TweenerCore<Color,_Color,_ColorOptions>>__
                       );
    if (((lVar16 != 0) && (*(char *)(lVar16 + 0xe8) != '\0')) && (*(char *)(lVar16 + 0x100) == '\0')
       ) {
      *(undefined1 *)(lVar16 + 0x9c) = 1;
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar12 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826cbf40 = pcVar12;
    }
    lVar16 = (*DAT_1826cbf40)(lVar11);
    if (lVar16 == 0) goto LAB_18075e88d;
    lVar16 = UnityEngine_Transform__Find(lVar16,STR_db_272a5c8,0);
    if (lVar16 == 0) goto LAB_18075e88d;
    uVar15 = UnityEngine_Component__GetComponent<Renderer>
                       (lVar16,Method_UnityEngine_Component_GetComponent<Image>__);
    uVar15 = DG_Tweening_DOTweenModuleUI__DOFillAmount(uVar15,uVar9,uVar8,0);
    lVar16 = DG_Tweening_TweenSettingsExtensions__SetDelay<object>
                       (uVar15,DAT_182365db4,
                        Method_DG_Tweening_TweenSettingsExtensions_SetDelay<TweenerCore<float,_float,_FloatOptions>>__
                       );
    if (((lVar16 != 0) && (*(char *)(lVar16 + 0xe8) != '\0')) && (*(char *)(lVar16 + 0x100) == '\0')
       ) {
      *(undefined1 *)(lVar16 + 0x9c) = 1;
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar12 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826cbf40 = pcVar12;
    }
    lVar16 = (*DAT_1826cbf40)(lVar11);
    if (lVar16 == 0) goto LAB_18075e88d;
    lVar16 = UnityEngine_Transform__Find(lVar16,STR_Taskicon_272a710,0);
    if (lVar16 == 0) goto LAB_18075e88d;
    local_88 = 0;
    uStack_80 = CONCAT44(uStack_80._4_4_,0x3f800000);
    if (DAT_1826cae70 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar12 == (code *)0x0) {
        uVar15 = FUN_180116240(
                              "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826cae70 = pcVar12;
    }
    (*DAT_1826cae70)(lVar16,&local_88);
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar12 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826cbf40 = pcVar12;
    }
    lVar16 = (*DAT_1826cbf40)(lVar11);
    if (lVar16 == 0) goto LAB_18075e88d;
    uVar15 = UnityEngine_Transform__Find(lVar16,STR_Taskicon_272a710,0);
    lVar16 = DG_Tweening_ShortcutExtensions__DOScale(uVar15,uVar9,uVar8,0);
    if (lVar16 != 0) {
      if (*(char *)(lVar16 + 0xe8) == '\0') {
        if (lVar16 == 0) goto LAB_18075e3d9;
      }
      else {
        *(undefined4 *)(lVar16 + 0xb4) = 0x1b;
        *(undefined8 *)(lVar16 + 0xb8) = 0;
      }
      if ((*(char *)(lVar16 + 0xe8) != '\0') && (*(char *)(lVar16 + 0x100) == '\0')) {
        *(undefined1 *)(lVar16 + 0x9c) = 1;
      }
    }
LAB_18075e3d9:
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar12 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826cbf40 = pcVar12;
    }
    lVar16 = (*DAT_1826cbf40)(lVar11);
    if (lVar16 == 0) goto LAB_18075e88d;
    lVar16 = UnityEngine_Transform__Find(lVar16,STR_Taskicon_272a710,0);
    if (lVar16 == 0) goto LAB_18075e88d;
    uVar15 = UnityEngine_Component__GetComponent<Renderer>
                       (lVar16,Method_UnityEngine_Component_GetComponent<Image>__);
    lVar16 = DG_Tweening_DOTweenModuleUI__DOFade(uVar15,uVar9,uVar8,0);
    if (((lVar16 != 0) && (*(char *)(lVar16 + 0xe8) != '\0')) && (*(char *)(lVar16 + 0x100) == '\0')
       ) {
      *(undefined1 *)(lVar16 + 0x9c) = 1;
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar12 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826cbf40 = pcVar12;
    }
    lVar16 = (*DAT_1826cbf40)(lVar11);
    if (lVar16 == 0) goto LAB_18075e88d;
    local_88 = (ulonglong)DAT_182366b24 << 0x20;
    uStack_80 = uStack_80 & 0xffffffff00000000;
    if (DAT_1826ca9c0 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar12 == (code *)0x0) {
        uVar15 = FUN_180116240(
                              "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826ca9c0 = pcVar12;
    }
    (*DAT_1826ca9c0)(lVar16,&local_88);
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar12 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826cbf40 = pcVar12;
    }
    uVar15 = (*DAT_1826cbf40)(lVar11);
    uVar8 = DAT_182365e44;
    lVar16 = DG_Tweening_ShortcutExtensions__DOLocalMoveY(uVar15,DAT_182366ae8,DAT_182365e44,0,0);
    if ((lVar16 != 0) && (*(char *)(lVar16 + 0xe8) != '\0')) {
      *(undefined4 *)(lVar16 + 0xb4) = 0x1b;
      *(undefined8 *)(lVar16 + 0xb8) = 0;
    }
    lVar16 = DG_Tweening_TweenSettingsExtensions__SetDelay<object>
                       (lVar16,uVar8,
                        Method_DG_Tweening_TweenSettingsExtensions_SetDelay<TweenerCore<Vector3,_Vector3,_VectorOptions>>__
                       );
    if (((lVar16 != 0) && (*(char *)(lVar16 + 0xe8) != '\0')) && (*(char *)(lVar16 + 0x100) == '\0')
       ) {
      *(undefined1 *)(lVar16 + 0x9c) = 1;
    }
  }
  pSVar6 = (__this->fields).movingShowDic;
  pMVar5 = (pCVar3->fields).config;
  if ((pMVar5 != (MovingConfig_o *)0x0) &&
     (pSVar6 != (System_Collections_Generic_Dictionary_int__GameObject__o *)0x0)) {
    puVar7 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<int,_GameObject>_Add__ + 0x18) +
                0xc0) + 0x90);
    (*(code *)*puVar7)(pSVar6,(pMVar5->fields).placeID,lVar11,2,puVar7);
    return;
  }
LAB_18075e88d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MovingFurniturePanel$$NoticeRemoveMovingDisPlay @ 18075ea40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MovingFurniturePanel__NoticeRemoveMovingDisPlay
               (MovingFurniturePanel_o *__this,System_Object_array *pars,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__GameObject__o **ppSVar1;
  undefined4 uVar2;
  uint uVar3;
  Il2CppObject *pIVar4;
  undefined8 *puVar5;
  UnityEngine_Transform_o *pUVar6;
  System_Collections_Generic_Dictionary_int__GameObject__o *pSVar7;
  FrameWork_GameManager_o *pFVar8;
  FrameWork_SceneManager_o *pFVar9;
  System_Collections_Generic_List_MovingFurnitureNode__o *pSVar10;
  UnityEngine_UI_Button_o *pUVar11;
  undefined4 uVar12;
  float fVar13;
  char cVar14;
  int iVar15;
  longlong lVar16;
  longlong lVar17;
  code *pcVar18;
  longlong *plVar19;
  longlong *plVar20;
  undefined8 uVar21;
  uint uVar22;
  undefined4 local_d8 [4];
  longlong local_c8;
  ulonglong uStack_c0;
  undefined8 local_b8;
  longlong *local_a8;
  undefined4 *local_a0;
  longlong local_98;
  longlong local_90;
  ulonglong uStack_88;
  longlong local_80;
  
  uVar22 = 0;
  if (DAT_1826c43d9 == '\0') {
    local_c8 = 0;
    uStack_c0 = 0;
    local_b8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33b68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33b6c + DAT_1826bf490),&local_c8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43d9 = '\x01';
  }
  local_a0 = local_d8;
  if (pars != (System_Object_array *)0x0) {
    if ((int)pars->max_length == 0) {
      uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar21,0);
    }
    pIVar4 = pars->m_Items[0];
    if (pIVar4 != (Il2CppObject *)0x0) {
      if ((pIVar4->klass->_1).element_class != (int_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pIVar4);
      }
      uVar2 = *(undefined4 *)&pIVar4[1].klass;
      ppSVar1 = &(__this->fields).movingShowDic;
      if (*ppSVar1 != (System_Collections_Generic_Dictionary_int__GameObject__o *)0x0) {
        puVar5 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_Dictionary<int,_GameObject>_ContainsKey__ +
                      0x18) + 0xc0) + 0x88);
        iVar15 = (*(code *)*puVar5)(*ppSVar1,uVar2,puVar5);
        if (-1 < iVar15) {
          lVar16 = FUN_18011e230(MovingFurniturePanel_<>c__DisplayClass32_0_TypeInfo);
          local_98 = lVar16;
          if (lVar16 == 0) goto LAB_18075f3e1;
          *(MovingFurniturePanel_o **)(lVar16 + 0x18) = __this;
          if (*ppSVar1 == (System_Collections_Generic_Dictionary_int__GameObject__o *)0x0)
          goto LAB_18075f3e1;
          lVar17 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                             (*ppSVar1,uVar2,
                              Method_System_Collections_Generic_Dictionary<int,_GameObject>_get_Item__
                             );
          plVar20 = (longlong *)(lVar16 + 0x10);
          *plVar20 = lVar17;
          local_a8 = plVar20;
          if (*ppSVar1 == (System_Collections_Generic_Dictionary_int__GameObject__o *)0x0)
          goto LAB_18075f3e1;
          System_Collections_Generic_Dictionary<int,_Panel>__Remove
                    (*ppSVar1,uVar2,
                     Method_System_Collections_Generic_Dictionary<int,_GameObject>_Remove__);
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar18 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar18 == (code *)0x0) {
              uVar21 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar21,0);
            }
            DAT_1826cda70 = pcVar18;
          }
          lVar16 = (*DAT_1826cda70)(__this);
          if (lVar16 == 0) goto LAB_18075f3e1;
          if (DAT_1826cc9b8 == (code *)0x0) {
            pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
            if (pcVar18 == (code *)0x0) {
              uVar21 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar21,0);
            }
            DAT_1826cc9b8 = pcVar18;
          }
          cVar14 = (*DAT_1826cc9b8)(lVar16);
          if (cVar14 == '\0') {
            lVar16 = *plVar20;
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            UnityEngine_Object__Destroy(lVar16,0);
            iVar15 = 0;
            if ((*ppSVar1 == (System_Collections_Generic_Dictionary_int__GameObject__o *)0x0) ||
               (lVar16 = System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__System_Collections_Generic_IReadOnlyDictionary<TKey,TValue>_get_Values
                                   (*ppSVar1,
                                    Method_System_Collections_Generic_Dictionary<int,_GameObject>_get_Values__
                                   ), fVar13 = DAT_182366a68, lVar16 == 0)) goto LAB_18075f3e1;
            local_c8 = *(longlong *)(lVar16 + 0x10);
            local_b8 = 0;
            if (local_c8 == 0) goto LAB_18075f3e1;
            uStack_c0 = (ulonglong)*(uint *)(local_c8 + 0x24) << 0x20;
            local_b8 = 0;
            uStack_88 = uStack_c0;
            local_80 = 0;
            local_90 = local_c8;
            while (cVar14 = FUN_180f57050(&local_90,
                                          Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator<int,_GameObject>_MoveNext__
                                         ), lVar16 = local_80, cVar14 != '\0') {
              if (local_80 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar18 == (code *)0x0) {
                  uVar21 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar21,0);
                }
                DAT_1826cbf40 = pcVar18;
              }
              lVar16 = (*DAT_1826cbf40)(lVar16);
              iVar15 = iVar15 + 1;
              if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              local_c8 = (ulonglong)(uint)((float)iVar15 * fVar13) << 0x20;
              uStack_c0 = uStack_c0 & 0xffffffff00000000;
              if (DAT_1826ca9c0 == (code *)0x0) {
                pcVar18 = (code *)FUN_180117fa0(
                                               "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                               );
                if (pcVar18 == (code *)0x0) {
                  uVar21 = FUN_180116240(
                                        "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar21,0);
                }
                DAT_1826ca9c0 = pcVar18;
              }
              (*DAT_1826ca9c0)(lVar16,&local_c8);
            }
            local_d8[0] = 0x1f0;
          }
          else {
            lVar16 = *plVar20;
            if (lVar16 == 0) goto LAB_18075f3e1;
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar18 == (code *)0x0) {
                uVar21 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar21,0);
              }
              DAT_1826cbf40 = pcVar18;
            }
            lVar16 = (*DAT_1826cbf40)(lVar16);
            if ((lVar16 == 0) ||
               (lVar16 = UnityEngine_Transform__Find(lVar16,STR_deleteline_272a738,0), lVar16 == 0))
            goto LAB_18075f3e1;
            uVar21 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar16,Method_UnityEngine_Component_GetComponent<Image>__);
            uVar12 = DAT_182365f50;
            uVar2 = DAT_182365db4;
            lVar16 = DG_Tweening_DOTweenModuleUI__DOFillAmount(uVar21,DAT_182365f50,DAT_182365db4,0)
            ;
            if ((lVar16 != 0) &&
               ((*(char *)(lVar16 + 0xe8) != '\0' && (*(char *)(lVar16 + 0x100) == '\0')))) {
              *(undefined1 *)(lVar16 + 0x9c) = 1;
            }
            lVar16 = *plVar20;
            if (lVar16 == 0) goto LAB_18075f3e1;
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar18 == (code *)0x0) {
                uVar21 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar21,0);
              }
              DAT_1826cbf40 = pcVar18;
            }
            lVar16 = (*DAT_1826cbf40)(lVar16);
            if ((lVar16 == 0) ||
               (lVar16 = UnityEngine_Transform__Find(lVar16,STR_db_272a5c8,0), lVar16 == 0))
            goto LAB_18075f3e1;
            uVar21 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar16,Method_UnityEngine_Component_GetComponent<Image>__);
            uVar21 = DG_Tweening_DOTweenModuleUI__DOFade(uVar21,0,uVar12,0);
            lVar16 = DG_Tweening_TweenSettingsExtensions__SetDelay<object>
                               (uVar21,uVar2,
                                Method_DG_Tweening_TweenSettingsExtensions_SetDelay<TweenerCore<Color,_Color,_ColorOptions>>__
                               );
            if ((lVar16 != 0) &&
               ((*(char *)(lVar16 + 0xe8) != '\0' && (*(char *)(lVar16 + 0x100) == '\0')))) {
              *(undefined1 *)(lVar16 + 0x9c) = 1;
            }
            lVar16 = *plVar20;
            if (lVar16 == 0) goto LAB_18075f3e1;
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar18 == (code *)0x0) {
                uVar21 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar21,0);
              }
              DAT_1826cbf40 = pcVar18;
            }
            lVar16 = (*DAT_1826cbf40)(lVar16);
            if ((lVar16 == 0) ||
               (lVar16 = UnityEngine_Transform__Find(lVar16,STR_deleteline_272a738,0), lVar16 == 0))
            goto LAB_18075f3e1;
            uVar21 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar16,Method_UnityEngine_Component_GetComponent<Image>__);
            uVar21 = DG_Tweening_DOTweenModuleUI__DOFade(uVar21,0,uVar12,0);
            lVar16 = DG_Tweening_TweenSettingsExtensions__SetDelay<object>
                               (uVar21,uVar2,
                                Method_DG_Tweening_TweenSettingsExtensions_SetDelay<TweenerCore<Color,_Color,_ColorOptions>>__
                               );
            if ((lVar16 != 0) &&
               ((*(char *)(lVar16 + 0xe8) != '\0' && (*(char *)(lVar16 + 0x100) == '\0')))) {
              *(undefined1 *)(lVar16 + 0x9c) = 1;
            }
            lVar16 = *plVar20;
            if (lVar16 == 0) goto LAB_18075f3e1;
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar18 == (code *)0x0) {
                uVar21 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar21,0);
              }
              DAT_1826cbf40 = pcVar18;
            }
            lVar16 = (*DAT_1826cbf40)(lVar16);
            if ((lVar16 == 0) ||
               (lVar16 = UnityEngine_Transform__Find(lVar16,STR_Text_2712788,0), lVar16 == 0))
            goto LAB_18075f3e1;
            uVar21 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar16,Method_UnityEngine_Component_GetComponent<Text>__);
            uVar21 = DG_Tweening_DOTweenModuleUI__DOFade(uVar21,0,uVar12,0);
            lVar16 = DG_Tweening_TweenSettingsExtensions__SetDelay<object>
                               (uVar21,uVar2,
                                Method_DG_Tweening_TweenSettingsExtensions_SetDelay<TweenerCore<Color,_Color,_ColorOptions>>__
                               );
            if ((lVar16 != 0) &&
               ((*(char *)(lVar16 + 0xe8) != '\0' && (*(char *)(lVar16 + 0x100) == '\0')))) {
              *(undefined1 *)(lVar16 + 0x9c) = 1;
            }
            lVar16 = *plVar20;
            if (lVar16 == 0) goto LAB_18075f3e1;
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar18 == (code *)0x0) {
                uVar21 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar21,0);
              }
              DAT_1826cbf40 = pcVar18;
            }
            lVar16 = (*DAT_1826cbf40)(lVar16);
            if ((lVar16 == 0) ||
               (lVar16 = UnityEngine_Transform__Find(lVar16,STR_Taskicon_272a710,0), lVar16 == 0))
            goto LAB_18075f3e1;
            uVar21 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar16,Method_UnityEngine_Component_GetComponent<Image>__);
            uVar21 = DG_Tweening_DOTweenModuleUI__DOFade(uVar21,0,uVar12,0);
            lVar16 = DG_Tweening_TweenSettingsExtensions__SetDelay<object>
                               (uVar21,uVar2,
                                Method_DG_Tweening_TweenSettingsExtensions_SetDelay<TweenerCore<Color,_Color,_ColorOptions>>__
                               );
            if ((lVar16 == 0) ||
               ((*(char *)(lVar16 + 0xe8) == '\0' || (*(char *)(lVar16 + 0x100) != '\0')))) {
              if (lVar16 == 0) goto LAB_18075f3e1;
            }
            else {
              *(undefined1 *)(lVar16 + 0x9c) = 1;
            }
            uVar21 = *(undefined8 *)(lVar16 + 0x80);
            lVar17 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
            puVar5 = 
            Method_MovingFurniturePanel_<>c__DisplayClass32_0_<NoticeRemoveMovingDisPlay>b__0__;
            *(undefined8 *)(lVar17 + 0x10) =
                 *
                 Method_MovingFurniturePanel_<>c__DisplayClass32_0_<NoticeRemoveMovingDisPlay>b__0__
            ;
            *(undefined8 **)(lVar17 + 0x28) = puVar5;
            *(longlong *)(lVar17 + 0x20) = local_98;
            plVar19 = (longlong *)System_Delegate__Combine(uVar21,lVar17,0);
            plVar20 = (longlong *)0x0;
            if (plVar19 != (longlong *)0x0) {
              if ((DG_Tweening_TweenCallback_c *)*plVar19 == DG_Tweening_TweenCallback_TypeInfo) {
                plVar20 = plVar19;
              }
              if (plVar20 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bf90();
              }
            }
            *(longlong **)(lVar16 + 0x80) = plVar20;
          }
        }
        (__this->fields).movingtargetObj = (UnityEngine_GameObject_o *)0x0;
        pUVar6 = (__this->fields).movingDirectTrans;
        if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar18 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar18 == (code *)0x0) {
              uVar21 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar21,0);
            }
            DAT_1826cda70 = pcVar18;
          }
          lVar16 = (*DAT_1826cda70)(pUVar6);
          if (lVar16 != 0) {
            if (DAT_1826cc9b8 == (code *)0x0) {
              pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
              if (pcVar18 == (code *)0x0) {
                uVar21 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar21,0);
              }
              DAT_1826cc9b8 = pcVar18;
            }
            cVar14 = (*DAT_1826cc9b8)(lVar16);
            if (cVar14 != '\0') {
              pUVar6 = (__this->fields).movingDirectTrans;
              if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto LAB_18075f3e1;
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar18 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar18 == (code *)0x0) {
                  uVar21 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar21,0);
                }
                DAT_1826cda70 = pcVar18;
              }
              lVar16 = (*DAT_1826cda70)(pUVar6);
              if (lVar16 == 0) goto LAB_18075f3e1;
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)")
                ;
                if (pcVar18 == (code *)0x0) {
                  uVar21 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar21,0);
                }
                DAT_1826ccce0 = pcVar18;
              }
              (*DAT_1826ccce0)(lVar16,0);
            }
            pSVar7 = *ppSVar1;
            if (pSVar7 != (System_Collections_Generic_Dictionary_int__GameObject__o *)0x0) {
              if (0 < (pSVar7->fields).count - (pSVar7->fields).freeCount) {
                return;
              }
              pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar8 != (FrameWork_GameManager_o *)0x0) &&
                  (pFVar9 = (pFVar8->fields).m_SceneManager,
                  pFVar9 != (FrameWork_SceneManager_o *)0x0)) &&
                 (pSVar10 = (pFVar9->fields).movingFurnitureNodes,
                 pSVar10 != (System_Collections_Generic_List_MovingFurnitureNode__o *)0x0)) {
                if (0 < (pSVar10->fields)._size) {
                  lVar16 = 0x20;
                  for (; uVar3 = (pSVar10->fields)._size, (int)uVar22 < (int)uVar3;
                      uVar22 = uVar22 + 1) {
                    if (uVar3 <= uVar22) {
                    /* WARNING: Subroutine does not return */
                      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                    }
                    lVar17 = *(longlong *)
                              ((longlong)((pSVar10->fields)._items)->m_Items + lVar16 + -0x20);
                    if (lVar17 == 0) goto LAB_18075f3e1;
                    *(undefined1 *)(lVar17 + 0x4c) = 0;
                    lVar16 = lVar16 + 8;
                  }
                }
                pUVar11 = (__this->fields).completemovingBtn;
                if (pUVar11 != (UnityEngine_UI_Button_o *)0x0) {
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar18 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar18 == (code *)0x0) {
                      uVar21 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar21,0);
                    }
                    DAT_1826cda70 = pcVar18;
                  }
                  lVar16 = (*DAT_1826cda70)(pUVar11);
                  if (lVar16 != 0) {
                    if (DAT_1826cc9b8 == (code *)0x0) {
                      pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
                      if (pcVar18 == (code *)0x0) {
                        uVar21 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar21,0);
                      }
                      DAT_1826cc9b8 = pcVar18;
                    }
                    (*DAT_1826cc9b8)(lVar16);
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
LAB_18075f3e1:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MovingFurniturePanel$$OpenOverPanel @ 18075f580

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MovingFurniturePanel__OpenOverPanel
               (MovingFurniturePanel_o *__this,int32_t s1,
               UnityEngine_Events_UnityAction_o *overaction,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  Il2CppObject *pIVar2;
  LanguageTools_o *__this_01;
  System_Object_array *pSVar3;
  longlong lVar4;
  System_String_o *pSVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int32_t local_68 [2];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (DAT_1826c4411 == '\0') {
    local_60 = 0;
    uStack_58 = 0;
    local_50 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33b88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33b8c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4411 = '\x01';
  }
  pIVar2 = (Il2CppObject *)FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pIVar2,Method_System_Collections_Generic_List<string>__ctor__);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar3 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar3 != (System_Object_array *)0x0) {
    if ((STR________272aa50 != (Il2CppObject *)0x0) &&
       (lVar4 = FUN_18011e180(STR________272aa50,(((pSVar3->obj).klass)->_1).element_class),
       lVar4 == 0)) {
      uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    if ((int)pSVar3->max_length == 0) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    pSVar3->m_Items[0] = STR________272aa50;
    if (__this_01 != (LanguageTools_o *)0x0) {
      pSVar5 = LanguageTools__GetLanguage(__this_01,pSVar3,(MethodInfo *)0x0);
      local_68[0] = s1;
      uVar6 = FUN_18011de60(int_TypeInfo,local_68);
      uVar7 = STR__0_____1__272aa48;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      uStack_48 = 0;
      FUN_181694f60(&local_60,pSVar5,uVar6);
      local_38 = (undefined4)local_60;
      uStack_34 = local_60._4_4_;
      uStack_30 = (undefined4)uStack_58;
      uStack_2c = uStack_58._4_4_;
      local_28 = (undefined4)local_50;
      uStack_24 = local_50._4_4_;
      uStack_20 = (undefined4)uStack_48;
      uStack_1c = uStack_48._4_4_;
      uVar7 = System_String__FormatHelper(0,uVar7,&local_38,0);
      if (pIVar2 != (Il2CppObject *)0x0) {
        System_Collections_Generic_List<lossItemInfo>__Add
                  (pIVar2,uVar7,Method_System_Collections_Generic_List<string>_Add__);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
          __this_00 = (pFVar1->fields).m_UIManager;
          pSVar3 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
          if (pSVar3 != (System_Object_array *)0x0) {
            lVar4 = FUN_18011e180(pIVar2,(((pSVar3->obj).klass)->_1).element_class);
            if (lVar4 == 0) {
              uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            if ((int)pSVar3->max_length == 0) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            pSVar3->m_Items[0] = pIVar2;
            if ((overaction != (UnityEngine_Events_UnityAction_o *)0x0) &&
               (lVar4 = FUN_18011e180(overaction,(((pSVar3->obj).klass)->_1).element_class),
               lVar4 == 0)) {
              uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            if ((uint)pSVar3->max_length < 2) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            pSVar3->m_Items[1] = (Il2CppObject *)overaction;
            if (__this_00 != (FrameWork_UIManager_o *)0x0) {
              FrameWork_UIManager__ShowTopUI(__this_00,0x49,true,pSVar3,(MethodInfo *)0x0);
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


// ==== MovingFurniturePanel$$SetTargetUpdateValue @ 18075f850

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MovingFurniturePanel__SetTargetUpdateValue
               (MovingFurniturePanel_o *__this,int32_t value,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_GameObject_o *pUVar2;
  char cVar3;
  LanguageTools_o *pLVar4;
  System_Object_array *pSVar5;
  longlong lVar6;
  System_String_o *pSVar7;
  System_String_o *pSVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  longlong *plVar11;
  code *pcVar12;
  float f;
  float local_res10 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (DAT_1826c4443 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33b90 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4443 = '\x01';
  }
  if (value < 1) {
    pUVar1 = (__this->fields).baseTarget;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar5 != (System_Object_array *)0x0) {
      if ((STR______2710cb0 != (Il2CppObject *)0x0) &&
         (lVar6 = FUN_18011e180(STR______2710cb0,(((pSVar5->obj).klass)->_1).element_class),
         lVar6 == 0)) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if ((int)pSVar5->max_length == 0) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      pSVar5->m_Items[0] = STR______2710cb0;
      if (pLVar4 != (LanguageTools_o *)0x0) {
        pSVar7 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0);
        pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar5 != (System_Object_array *)0x0) {
          if ((STR________272aa50 != (Il2CppObject *)0x0) &&
             (lVar6 = FUN_18011e180(STR________272aa50,(((pSVar5->obj).klass)->_1).element_class),
             lVar6 == 0)) {
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if ((int)pSVar5->max_length == 0) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          pSVar5->m_Items[0] = STR________272aa50;
          if (pLVar4 != (LanguageTools_o *)0x0) {
            pSVar8 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0);
            local_res10[0] = (float)value;
            uVar9 = FUN_18011de60(int_TypeInfo,local_res10);
            uVar10 = STR__0___1___2__1__272a598;
            local_68 = 0;
            uStack_60 = 0;
            local_58 = 0;
            uStack_50 = 0;
            FUN_181695030(&local_68,pSVar7,pSVar8,uVar9);
            local_48 = (undefined4)local_68;
            uStack_44 = local_68._4_4_;
            uStack_40 = (undefined4)uStack_60;
            uStack_3c = uStack_60._4_4_;
            local_38 = (undefined4)local_58;
            uStack_34 = local_58._4_4_;
            uStack_30 = (undefined4)uStack_50;
            uStack_2c = uStack_50._4_4_;
            uVar10 = System_String__FormatHelper(0,uVar10,&local_48,0);
            if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
              (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                        (pUVar1,uVar10,(pUVar1->klass->vtable)._75_set_text.method);
              return;
            }
          }
        }
      }
    }
  }
  else {
    f = SmallBaseManager__GetBaseMoney(5,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).baseMoney;
    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_res10[0] = Tools__FloatToN2(f,(MethodInfo *)0x0);
    uVar9 = FUN_18011de60(float_TypeInfo,local_res10);
    uVar10 = STR__0__26dbc50;
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    FUN_181694ea0(&local_68,uVar9);
    local_48 = (undefined4)local_68;
    uStack_44 = local_68._4_4_;
    uStack_40 = (undefined4)uStack_60;
    uStack_3c = uStack_60._4_4_;
    local_38 = (undefined4)local_58;
    uStack_34 = local_58._4_4_;
    uStack_30 = (undefined4)uStack_50;
    uStack_2c = uStack_50._4_4_;
    uVar10 = System_String__FormatHelper(0,uVar10,&local_48,0);
    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar1->klass->vtable)._75_set_text.methodPtr)(pUVar1,uVar10);
      pUVar1 = (__this->fields).baseTarget;
      plVar11 = (longlong *)FUN_18010dcc0(string___TypeInfo,6);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar5 != (System_Object_array *)0x0) {
        if ((STR______2710cb0 != (Il2CppObject *)0x0) &&
           (lVar6 = FUN_18011e180(STR______2710cb0,(((pSVar5->obj).klass)->_1).element_class),
           lVar6 == 0)) {
          uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        if ((int)pSVar5->max_length == 0) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        pSVar5->m_Items[0] = STR______2710cb0;
        if ((pLVar4 != (LanguageTools_o *)0x0) &&
           (pSVar7 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0),
           plVar11 != (longlong *)0x0)) {
          if ((pSVar7 != (System_String_o *)0x0) &&
             (lVar6 = FUN_18011e180(pSVar7,*(undefined8 *)(*plVar11 + 0x40)), lVar6 == 0)) {
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if ((int)plVar11[3] == 0) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          plVar11[4] = (longlong)pSVar7;
          if ((STR___2710b88 != 0) &&
             (lVar6 = FUN_18011e180(STR___2710b88,*(undefined8 *)(*plVar11 + 0x40)), lVar6 == 0)) {
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if (*(uint *)(plVar11 + 3) < 2) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          plVar11[5] = STR___2710b88;
          pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar5 != (System_Object_array *)0x0) {
            if ((STR________272aa50 != (Il2CppObject *)0x0) &&
               (lVar6 = FUN_18011e180(STR________272aa50,(((pSVar5->obj).klass)->_1).element_class),
               lVar6 == 0)) {
              uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            if ((int)pSVar5->max_length == 0) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            pSVar5->m_Items[0] = STR________272aa50;
            if (pLVar4 != (LanguageTools_o *)0x0) {
              pSVar7 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0);
              if ((pSVar7 != (System_String_o *)0x0) &&
                 (lVar6 = FUN_18011e180(pSVar7,*(undefined8 *)(*plVar11 + 0x40)), lVar6 == 0)) {
                uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              if (*(uint *)(plVar11 + 3) < 3) {
                uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              plVar11[6] = (longlong)pSVar7;
              if ((STR___2705950 != 0) &&
                 (lVar6 = FUN_18011e180(STR___2705950,*(undefined8 *)(*plVar11 + 0x40)), lVar6 == 0)
                 ) {
                uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              if (*(uint *)(plVar11 + 3) < 4) {
                uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              plVar11[7] = STR___2705950;
              pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar5 != (System_Object_array *)0x0) {
                if ((STR_____2711230 != (Il2CppObject *)0x0) &&
                   (lVar6 = FUN_18011e180(STR_____2711230,(((pSVar5->obj).klass)->_1).element_class)
                   , lVar6 == 0)) {
                  uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                if ((int)pSVar5->max_length == 0) {
                  uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                pSVar5->m_Items[0] = STR_____2711230;
                if (pLVar4 != (LanguageTools_o *)0x0) {
                  pSVar7 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0);
                  if ((pSVar7 != (System_String_o *)0x0) &&
                     (lVar6 = FUN_18011e180(pSVar7,*(undefined8 *)(*plVar11 + 0x40)), lVar6 == 0)) {
                    uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar10,0);
                  }
                  if (*(uint *)(plVar11 + 3) < 5) {
                    uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar10,0);
                  }
                  plVar11[8] = (longlong)pSVar7;
                  if ((STR___27058c8 != 0) &&
                     (lVar6 = FUN_18011e180(STR___27058c8,*(undefined8 *)(*plVar11 + 0x40)),
                     lVar6 == 0)) {
                    uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar10,0);
                  }
                  if (*(uint *)(plVar11 + 3) < 6) {
                    uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar10,0);
                  }
                  plVar11[9] = STR___27058c8;
                  uVar10 = System_String__Concat(plVar11,0);
                  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                              (pUVar1,uVar10,(pUVar1->klass->vtable)._75_set_text.method);
                    pUVar2 = (__this->fields).completeEffect;
                    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                      if (DAT_1826cc9b8 == (code *)0x0) {
                        pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
                        if (pcVar12 == (code *)0x0) {
                          uVar10 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar10,0);
                        }
                        DAT_1826cc9b8 = pcVar12;
                      }
                      cVar3 = (*DAT_1826cc9b8)(pUVar2);
                      if (cVar3 == '\0') {
                        pUVar2 = (__this->fields).completeEffect;
                        if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_18075fe91;
                        UnityEngine_GameObject__SetActive(pUVar2,1,0);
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
LAB_18075fe91:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MovingFurniturePanel$$Update @ 180760000

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MovingFurniturePanel__Update(MovingFurniturePanel_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_UI_Text_o *pUVar3;
  UnityEngine_UI_Image_o *pUVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_AudioManager_o *__this_00;
  ulonglong uVar6;
  char cVar7;
  longlong lVar8;
  code *pcVar9;
  UnityEngine_Vector2_o pos;
  UnityEngine_Vector2_o UVar10;
  UnityEngine_Transform_o *pUVar11;
  UnityEngine_Vector2_Fields *pUVar12;
  undefined8 uVar13;
  UnityEngine_Color_o *pUVar14;
  int iVar15;
  float fVar16;
  UnityEngine_Vector2_o local_48;
  float local_40;
  UnityEngine_Color_Fields local_38;
  undefined8 local_28;
  
  if (DAT_1826c4464 == '\0') {
    local_38.r = 0.0;
    local_38.g = 0.0;
    local_38.b = 0.0;
    local_38.a = 0.0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33bb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33bbc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4464 = '\x01';
  }
  pUVar2 = (__this->fields).movingtargetObj;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar7 = UnityEngine_Object__op_Inequality(pUVar2,0,0);
  if (cVar7 != '\0') {
    if (((__this->fields).movingtargetObj == (UnityEngine_GameObject_o *)0x0) ||
       (lVar8 = UnityEngine_GameObject__GetComponent<Renderer>(), lVar8 == 0)) goto LAB_1807605e5;
    if (DAT_1826ceb08 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.Renderer::get_isVisible()");
      if (pcVar9 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.Renderer::get_isVisible()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826ceb08 = pcVar9;
    }
    cVar7 = (*DAT_1826ceb08)(lVar8);
    pUVar11 = (__this->fields).movingDirectTrans;
    if (cVar7 == '\0') {
      if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_1807605e5;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar9 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826cda70 = pcVar9;
      }
      lVar8 = (*DAT_1826cda70)(pUVar11);
      if (lVar8 == 0) goto LAB_1807605e5;
      if (DAT_1826cc9b8 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
        if (pcVar9 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826cc9b8 = pcVar9;
      }
      cVar7 = (*DAT_1826cc9b8)(lVar8);
      if (cVar7 == '\0') {
        pUVar11 = (__this->fields).movingDirectTrans;
        if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_1807605e5;
        lVar8 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(pUVar11,0);
        if (lVar8 == 0) goto LAB_1807605e5;
        UnityEngine_GameObject__SetActive(lVar8,1,0);
      }
      pos = MovingFurniturePanel__GetUIPos(__this,(MethodInfo *)0x0);
      if ((__this->fields).movingDirectTrans == (UnityEngine_Transform_o *)0x0) goto LAB_1807605e5;
      lVar8 = UnityEngine_Component__GetComponent<Renderer>();
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        FUN_180125050();
      }
      UVar10 = Tools__GetSafePos(pos,(MethodInfo *)0x0);
      if (lVar8 == 0) goto LAB_1807605e5;
      UnityEngine_RectTransform__set_anchoredPosition(lVar8,UVar10.fields,0);
      pUVar11 = (__this->fields).movingDirectTrans;
      if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_1807605e5;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar9 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826cdc30 = pcVar9;
      }
      lVar8 = (*DAT_1826cdc30)(pUVar11);
      pUVar11 = (__this->fields).movingDirectTrans;
      if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_1807605e5;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar9 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826cdc30 = pcVar9;
      }
      pUVar11 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(pUVar11);
      if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_38._8_8_ = local_38._8_8_ & 0xffffffff00000000;
      local_40 = 0.0;
      local_48 = pos;
      pUVar12 = (UnityEngine_Vector2_Fields *)
                Tools__LookAt2D((UnityEngine_Vector3_o *)&local_38,pUVar11,
                                (UnityEngine_Vector3_o *)&local_48,(MethodInfo *)0x0);
      if (lVar8 == 0) goto LAB_1807605e5;
      local_48.fields = *pUVar12;
      local_40 = pUVar12[1].x;
      UnityEngine_Transform__set_eulerAngles(lVar8,(UnityEngine_Vector3_o *)&local_48,0);
    }
    else {
      if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_1807605e5;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar9 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826cda70 = pcVar9;
      }
      lVar8 = (*DAT_1826cda70)(pUVar11);
      if (lVar8 == 0) goto LAB_1807605e5;
      if (DAT_1826cc9b8 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
        if (pcVar9 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826cc9b8 = pcVar9;
      }
      cVar7 = (*DAT_1826cc9b8)(lVar8);
      if (cVar7 != '\0') {
        pUVar11 = (__this->fields).movingDirectTrans;
        if ((pUVar11 == (UnityEngine_Transform_o *)0x0) ||
           (lVar8 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                              (pUVar11,0), lVar8 == 0)) goto LAB_1807605e5;
        UnityEngine_GameObject__SetActive(lVar8,0,0);
      }
    }
  }
  if ((__this->fields)._pauseTime == false) {
    fVar1 = (__this->fields).temptime;
    if (DAT_1826cb4a8 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
      if (pcVar9 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cb4a8 = pcVar9;
    }
    fVar16 = (float)(*DAT_1826cb4a8)();
    fVar16 = fVar16 + fVar1;
    (__this->fields).temptime = fVar16;
    fVar1 = DAT_182365f50;
    if (DAT_182365f50 < fVar16) {
      (__this->fields).temptime = 0.0;
      iVar15 = (__this->fields).coundTime + -1;
      (__this->fields).coundTime = iVar15;
      pUVar3 = (__this->fields).coundTxt;
      uVar13 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      uVar13 = System_Number__FormatInt32(iVar15,0,uVar13,0);
      if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                  (pUVar3,uVar13,(pUVar3->klass->vtable)._75_set_text.method);
        pUVar4 = (__this->fields).coundImage;
        if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
          UnityEngine_UI_Image__set_fillAmount
                    (pUVar4,(float)(__this->fields).coundTime / DAT_18236674c,0);
          pUVar4 = (__this->fields).coundImage;
          if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
            pUVar14 = UnityEngine_Color__HSVToRGB
                                ((UnityEngine_Color_o *)&local_38,
                                 ((pUVar4->fields).m_FillAmount * DAT_18236670c) / DAT_1823667a8,
                                 fVar1,fVar1,true,(MethodInfo *)0x0);
            uVar13._0_4_ = (pUVar14->fields).r;
            uVar13._4_4_ = (pUVar14->fields).g;
            uVar6._0_4_ = (pUVar14->fields).b;
            uVar6._4_4_ = (pUVar14->fields).a;
            pUVar4 = (__this->fields).coundImage;
            if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
              local_38._0_8_ = uVar13;
              local_38._8_8_ = uVar6;
              (*(pUVar4->klass->vtable)._23_set_color.methodPtr)
                        (pUVar4,&local_38,(pUVar4->klass->vtable)._23_set_color.method);
              pUVar3 = (__this->fields).coundTxt;
              if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                local_38._0_8_ = uVar13;
                local_38._8_8_ = uVar6;
                (*(pUVar3->klass->vtable)._23_set_color.methodPtr)(pUVar3,&local_38);
                if ((__this->fields).coundTime < 0xb) {
                  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
                     (__this_00 = (pFVar5->fields).m_AudioManager,
                     __this_00 == (FrameWork_AudioManager_o *)0x0)) goto LAB_1807605e5;
                  FrameWork_AudioManager__PlaySound(__this_00,STR_CutDown_272a568,(MethodInfo *)0x0)
                  ;
                }
                MovingFurniturePanel__NoticeChnageMovingOutTime
                          (__this,0xb4 - (__this->fields).coundTime,(MethodInfo *)0x0);
                if ((__this->fields).coundTime < 1) {
                  MovingFurniturePanel__set_PauseTime(__this,true,(MethodInfo *)0x0);
                  MovingFurniturePanel__GameOver(__this,true,(MethodInfo *)0x0);
                  return;
                }
                return;
              }
            }
          }
        }
      }
LAB_1807605e5:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  return;
}


// ==== MovingFurniturePanel$$NoticeChnageMovingOutTime @ 180760690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MovingFurniturePanel__NoticeChnageMovingOutTime
               (MovingFurniturePanel_o *__this,int32_t changetime,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  CurMovinginfo_o *pCVar3;
  System_Collections_Generic_Dictionary_int__GameObject__o *pSVar4;
  FrameWork_DataManager_o *__this_00;
  char cVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  MovingConfig_o *pMVar9;
  longlong lVar10;
  longlong *plVar11;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  System_String_o *pSVar12;
  int iVar13;
  int32_t iVar14;
  undefined8 local_res20;
  undefined4 local_b8 [4];
  int32_t local_a8;
  int local_a4;
  System_Collections_Generic_Dictionary_int__GameObject__o *local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  System_Collections_Generic_Dictionary_int__GameObject__o *local_78;
  uint uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined4 *local_48;
  
  if (DAT_1826c4416 == '\0') {
    local_a0 = (System_Collections_Generic_Dictionary_int__GameObject__o *)0x0;
    uStack_98 = 0;
    local_90 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33b60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33b64 + DAT_1826bf490),&local_a0);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4416 = '\x01';
  }
  local_48 = local_b8;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
    pCVar3 = (pFVar2->fields).curholdmovingData;
    if (pCVar3 == (CurMovinginfo_o *)0x0) {
      return;
    }
    iVar13 = 0xb4 - changetime;
    pMVar9 = (pCVar3->fields).config;
    local_a4 = iVar13;
    if (pMVar9 != (MovingConfig_o *)0x0) {
      iVar14 = (pMVar9->fields).placeID;
      local_a8 = iVar14;
      local_res20._0_4_ = iVar13 / 0x3c;
      uVar6 = FUN_18011de60(int_TypeInfo,&local_res20);
      uVar8 = STR__0_D2__2732790;
      local_a0 = (System_Collections_Generic_Dictionary_int__GameObject__o *)0x0;
      uStack_98 = 0;
      local_90 = 0;
      uStack_88 = 0;
      FUN_181694ea0(&local_a0,uVar6);
      local_78 = local_a0;
      uStack_70 = (undefined4)uStack_98;
      uStack_6c = uStack_98._4_4_;
      local_68 = (int)local_90;
      uStack_64 = local_90._4_4_;
      uStack_60 = (undefined4)uStack_88;
      uStack_5c = uStack_88._4_4_;
      uVar6 = System_String__FormatHelper(0,uVar8,&local_78,0);
      local_res20 = CONCAT44(local_res20._4_4_,iVar13 % 0x3c);
      uVar7 = FUN_18011de60(int_TypeInfo,&local_res20);
      uVar8 = STR__0_D2__2732790;
      local_a0 = (System_Collections_Generic_Dictionary_int__GameObject__o *)0x0;
      uStack_98 = 0;
      local_90 = 0;
      uStack_88 = 0;
      FUN_181694ea0(&local_a0,uVar7);
      local_78 = local_a0;
      uStack_70 = (undefined4)uStack_98;
      uStack_6c = uStack_98._4_4_;
      local_68 = (int)local_90;
      uStack_64 = local_90._4_4_;
      uStack_60 = (undefined4)uStack_88;
      uStack_5c = uStack_88._4_4_;
      uVar8 = System_String__FormatHelper(0,uVar8,&local_78,0);
      local_res20 = System_String__Concat(uVar6,STR___26dba48,uVar8,0);
      pSVar4 = (__this->fields).movingShowDic;
      if (pSVar4 != (System_Collections_Generic_Dictionary_int__GameObject__o *)0x0) {
        local_58 = 2;
        uStack_70 = (pSVar4->fields).version;
        uStack_6c = 0;
        uStack_98 = (ulonglong)uStack_70;
        local_90 = 0;
        uStack_88 = 0;
        local_80 = 2;
        local_a0 = pSVar4;
        local_78 = pSVar4;
        while( true ) {
          do {
            cVar5 = FUN_180c828a0(&local_a0,
                                  Method_System_Collections_Generic_Dictionary_Enumerator<int,_GameObject>_MoveNext__
                                 );
            if (cVar5 == '\0') {
              *local_48 = 0xfe;
              if (iVar13 < 1) {
                MovingFurniturePanel__set_PauseTime(__this,true,(MethodInfo *)0x0);
                MovingFurniturePanel__GameOver(__this,true,(MethodInfo *)0x0);
                return;
              }
              return;
            }
          } while ((int)local_90 != iVar14);
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          __this_00 = (pFVar1->fields).m_DataManager;
          if (__this_00 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pMVar9 = FrameWork_DataManager__GetMovingConfig(__this_00,(int)local_90,(MethodInfo *)0x0)
          ;
          if (uStack_88 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar10 = UnityEngine_GameObject__get_transform(uStack_88,0);
          if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar10 = UnityEngine_Transform__Find(lVar10,STR_Text_2712788);
          if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          plVar11 = (longlong *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (lVar10,Method_UnityEngine_Component_GetComponent<Text>__);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pMVar9 == (MovingConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar12 = (pMVar9->fields).placeName;
          if (pars == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((pSVar12 != (System_String_o *)0x0) &&
             (lVar10 = FUN_18011e180(pSVar12,(((pars->obj).klass)->_1).element_class), lVar10 == 0))
          break;
          if ((int)pars->max_length == 0) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          pars->m_Items[0] = (Il2CppObject *)pSVar12;
          if (__this_01 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar12 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0);
          uVar8 = System_String__Concat(pSVar12,STR___2705950,local_res20,STR___27058c8,0);
          if (plVar11 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          (**(code **)(*plVar11 + 0x5e0))(plVar11,uVar8);
          iVar14 = local_a8;
        }
        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MovingFurniturePanel$$GetUIPos @ 180760af0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o
MovingFurniturePanel__GetUIPos(MovingFurniturePanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  FrameWork_CameraManager_o *pFVar4;
  UnityEngine_Camera_o *pUVar5;
  UnityEngine_Transform_o *pUVar6;
  code *pcVar7;
  longlong lVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  UnityEngine_Vector2_Fields local_98;
  float local_90;
  undefined8 local_88;
  float local_80;
  UnityEngine_Vector2_Fields local_78;
  float local_70;
  undefined8 local_68;
  float local_60;
  undefined8 local_58;
  ulonglong local_50;
  undefined8 local_48;
  
  if (DAT_1826c43fb == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33b50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33b54 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43fb = '\x01';
  }
  pUVar1 = (__this->fields).movingtargetObj;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar7 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cbf40 = pcVar7;
    }
    lVar8 = (*DAT_1826cbf40)(pUVar1);
    if (lVar8 != 0) {
      local_98.x = 0.0;
      local_98.y = 0.0;
      local_90 = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar7 == (code *)0x0) {
          uVar10 = FUN_180116240(
                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cade8 = pcVar7;
      }
      (*DAT_1826cade8)(lVar8,&local_98);
      fVar12 = local_90;
      fVar14 = local_98.x;
      fVar13 = local_98.y;
      local_78 = local_98;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0))
         && (pUVar1 = (pFVar3->fields).PlayerPrefab, pUVar1 != (UnityEngine_GameObject_o *)0x0)) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar7 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cbf40 = pcVar7;
        }
        lVar8 = (*DAT_1826cbf40)(pUVar1);
        if (lVar8 != 0) {
          local_68 = 0;
          local_60 = 0.0;
          if (DAT_1826cade8 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar7 == (code *)0x0) {
              uVar10 = FUN_180116240(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cade8 = pcVar7;
          }
          (*DAT_1826cade8)(lVar8,&local_68);
          pUVar1 = (__this->fields).movingtargetObj;
          if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar7 == (code *)0x0) {
                uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar10,0);
              }
              DAT_1826cbf40 = pcVar7;
            }
            lVar8 = (*DAT_1826cbf40)(pUVar1);
            if (lVar8 != 0) {
              local_88 = 0;
              local_80 = 0.0;
              if (DAT_1826cade8 == (code *)0x0) {
                pcVar7 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar7 == (code *)0x0) {
                  uVar10 = FUN_180116240(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar10,0);
                }
                DAT_1826cade8 = pcVar7;
              }
              (*DAT_1826cade8)(lVar8,&local_88);
              if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              local_58 = local_88;
              local_50 = CONCAT44(local_50._4_4_,local_80);
              local_88 = local_68;
              local_80 = local_60;
              fVar11 = (float)UnityEngine_Vector3__Distance(&local_88,&local_58,0);
              if (DAT_1823665e0 < fVar11) {
                pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                    (pFVar3 = (pFVar2->fields).m_PlayerManager,
                    pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
                   (pUVar1 = (pFVar3->fields).PlayerPrefab,
                   pUVar1 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1807611b7;
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar7 == (code *)0x0) {
                    uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar10,0);
                  }
                  DAT_1826cbf40 = pcVar7;
                }
                lVar8 = (*DAT_1826cbf40)(pUVar1);
                if (lVar8 == 0) goto LAB_1807611b7;
                local_88 = 0;
                local_80 = 0.0;
                if (DAT_1826cade8 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0(
                                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar7 == (code *)0x0) {
                    uVar10 = FUN_180116240(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar10,0);
                  }
                  DAT_1826cade8 = pcVar7;
                }
                (*DAT_1826cade8)(lVar8,&local_88);
                if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                fVar12 = local_98.x - (float)local_88;
                fVar13 = local_98.y - local_88._4_4_;
                fVar14 = local_90 - local_80;
                pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                    (pFVar3 = (pFVar2->fields).m_PlayerManager,
                    pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
                   (pUVar1 = (pFVar3->fields).PlayerPrefab,
                   pUVar1 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1807611b7;
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar7 == (code *)0x0) {
                    uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar10,0);
                  }
                  DAT_1826cbf40 = pcVar7;
                }
                lVar8 = (*DAT_1826cbf40)(pUVar1);
                if (lVar8 == 0) goto LAB_1807611b7;
                local_88 = 0;
                local_80 = 0.0;
                if (DAT_1826cade8 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0(
                                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar7 == (code *)0x0) {
                    uVar10 = FUN_180116240(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar10,0);
                  }
                  DAT_1826cade8 = pcVar7;
                }
                (*DAT_1826cade8)(lVar8,&local_88);
                local_68 = CONCAT44(fVar13,fVar12);
                local_60 = fVar14;
                puVar9 = (undefined8 *)UnityEngine_Vector3__Normalize(&local_98,&local_68,0);
                local_68 = *puVar9;
                local_60 = *(float *)(puVar9 + 1);
                local_50 = CONCAT44(local_50._4_4_,local_60);
                fVar14 = (float)local_68 * DAT_182366598 + (float)local_88;
                fVar13 = (float)((ulonglong)local_68 >> 0x20) * DAT_182366598 + local_88._4_4_;
                fVar12 = local_60 * DAT_182366598 + local_80;
                local_78.y = fVar13;
                local_78.x = fVar14;
                local_70 = fVar12;
                local_58 = local_68;
              }
              if (DAT_1826cdb48 == (code *)0x0) {
                pcVar7 = (code *)FUN_180117fa0("UnityEngine.Camera::get_main()");
                if (pcVar7 == (code *)0x0) {
                  uVar10 = FUN_180116240("UnityEngine.Camera::get_main()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar10,0);
                }
                DAT_1826cdb48 = pcVar7;
              }
              uVar10 = (*DAT_1826cdb48)();
              if ((((UnityEngine_RectTransformUtility_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_RectTransformUtility_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              local_58 = CONCAT44(fVar13,fVar14);
              local_50 = CONCAT44(local_50._4_4_,fVar12);
              uVar10 = UnityEngine_RectTransformUtility__WorldToScreenPoint(uVar10,&local_58,0);
              pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                 (pFVar4 = (pFVar2->fields).m_CameraManager,
                 pFVar4 != (FrameWork_CameraManager_o *)0x0)) {
                pUVar5 = (pFVar4->fields).UICamera;
                if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                local_60 = 0.0;
                local_68 = uVar10;
                if (pUVar5 != (UnityEngine_Camera_o *)0x0) {
                  local_50 = local_50 & 0xffffffff00000000;
                  local_68 = 0;
                  local_60 = 0.0;
                  local_58 = uVar10;
                  if (DAT_1826ce1c0 == (code *)0x0) {
                    pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                                  );
                    if (pcVar7 == (code *)0x0) {
                      uVar10 = FUN_180116240(
                                            "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar10,0);
                    }
                    DAT_1826ce1c0 = pcVar7;
                  }
                  (*DAT_1826ce1c0)(pUVar5,&local_58,2,&local_68);
                  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                      (pFVar4 = (pFVar2->fields).m_CameraManager,
                      pFVar4 != (FrameWork_CameraManager_o *)0x0)) &&
                     (pUVar6 = (pFVar4->fields).Canvas, pUVar6 != (UnityEngine_Transform_o *)0x0)) {
                    local_88 = local_68;
                    local_80 = 0.0;
                    local_78.x = 0.0;
                    local_78.y = 0.0;
                    local_70 = 0.0;
                    if (DAT_1826ca928 == (code *)0x0) {
                      pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                      if (pcVar7 == (code *)0x0) {
                        uVar10 = FUN_180116240(
                                              "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                              );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar10,0);
                      }
                      DAT_1826ca928 = pcVar7;
                    }
                    (*DAT_1826ca928)(pUVar6,&local_88,&local_78);
                    return (UnityEngine_Vector2_o)local_78;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1807611b7:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MovingFurniturePanel$$ShowPanel @ 1807612e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MovingFurniturePanel__ShowPanel
               (MovingFurniturePanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *__this_00;
  UnityEngine_UI_Text_o *pUVar2;
  int iVar3;
  int32_t iVar4;
  int32_t iVar5;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar6;
  Il2CppObject *pIVar7;
  System_String_o *pSVar8;
  undefined8 uVar9;
  int local_res10 [2];
  
  if (DAT_1826c4413 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33b98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33b9c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4413 = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_PlayerManager;
    pUVar2 = (__this->fields).baseMoney;
    if ((pUVar2 != (UnityEngine_UI_Text_o *)0x0) &&
       ((*(pUVar2->klass->vtable)._75_set_text.methodPtr)(),
       __this_00 != (FrameWork_PlayerManager_o *)0x0)) {
      iVar4 = FrameWork_PlayerManager__get_physiqueLevel(__this_00,(MethodInfo *)0x0);
      iVar3 = (iVar4 + 10) * 5;
      iVar4 = FrameWork_PlayerManager__get_physiqueLevel(__this_00,(MethodInfo *)0x0);
      iVar5 = FrameWork_PlayerManager__get_physiqueLevel(__this_00,(MethodInfo *)0x0);
      pUVar2 = (__this->fields).tips1;
      if (iVar5 < 10) {
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
        if (pars == (System_Object_array *)0x0) goto LAB_1807615f1;
        if ((STR_____________0_kg_____1_kg_272a770 != (Il2CppObject *)0x0) &&
           (lVar6 = FUN_18011e180(STR_____________0_kg_____1_kg_272a770,
                                  (((pars->obj).klass)->_1).element_class), lVar6 == 0)) {
          uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if ((int)pars->max_length == 0) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        pars->m_Items[0] = STR_____________0_kg_____1_kg_272a770;
        local_res10[0] = iVar3;
        pIVar7 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
        if ((pIVar7 != (Il2CppObject *)0x0) &&
           (lVar6 = FUN_18011e180(pIVar7,(((pars->obj).klass)->_1).element_class), lVar6 == 0)) {
          uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if ((uint)pars->max_length < 2) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        pars->m_Items[1] = pIVar7;
        local_res10[0] = (iVar4 + 0xb) * 5;
        pIVar7 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
        if ((pIVar7 != (Il2CppObject *)0x0) &&
           (lVar6 = FUN_18011e180(pIVar7,(((pars->obj).klass)->_1).element_class), lVar6 == 0)) {
          uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if ((uint)pars->max_length < 3) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        pars->m_Items[2] = pIVar7;
      }
      else {
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if (pars == (System_Object_array *)0x0) goto LAB_1807615f1;
        if ((STR_____________0_kg_272acd0 != (Il2CppObject *)0x0) &&
           (lVar6 = FUN_18011e180(STR_____________0_kg_272acd0,
                                  (((pars->obj).klass)->_1).element_class), lVar6 == 0)) {
          uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if ((int)pars->max_length == 0) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        pars->m_Items[0] = STR_____________0_kg_272acd0;
        local_res10[0] = iVar3;
        pIVar7 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
        if ((pIVar7 != (Il2CppObject *)0x0) &&
           (lVar6 = FUN_18011e180(pIVar7,(((pars->obj).klass)->_1).element_class), lVar6 == 0)) {
          uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if ((uint)pars->max_length < 2) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        pars->m_Items[1] = pIVar7;
      }
      if ((__this_01 != (LanguageTools_o *)0x0) &&
         (pSVar8 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
         pUVar2 != (UnityEngine_UI_Text_o *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0001807615da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                  (pUVar2,pSVar8,(pUVar2->klass->vtable)._75_set_text.method);
        return;
      }
    }
  }
LAB_1807615f1:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MovingFurniturePanel$$GameOver @ 180761690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MovingFurniturePanel__GameOver(MovingFurniturePanel_o *__this,bool isWin,MethodInfo *method)

{
  int32_t s1;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  CurMovinginfo_o *pCVar3;
  FrameWork_MessageManager_o *__this_00;
  MovingConfig_o *pMVar4;
  intptr_t *piVar5;
  Il2CppObject *pIVar6;
  System_Object_array *pParam;
  Il2CppObject *pIVar7;
  longlong lVar8;
  UnityEngine_Events_UnityAction_o *overaction;
  undefined8 uVar9;
  int32_t local_res20 [2];
  
  if (DAT_1826c43e0 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33b48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33b4c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43e0 = '\x01';
  }
  pIVar6 = (Il2CppObject *)FUN_18011e230(MovingFurniturePanel_<>c__DisplayClass41_0_TypeInfo);
  if (pIVar6 != (Il2CppObject *)0x0) {
    pIVar6[1].klass = (Il2CppClass *)__this;
    *(bool *)&pIVar6[1].monitor = isWin;
    MovingFurniturePanel__set_PauseTime(__this,true,(MethodInfo *)0x0);
    if ((__this->fields).bGameOver != false) {
      return;
    }
    (__this->fields).bGameOver = true;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
      pCVar3 = (pFVar2->fields).curholdmovingData;
      __this_00 = (pFVar1->fields).m_MessageManager;
      pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if ((pCVar3 != (CurMovinginfo_o *)0x0) &&
         (pMVar4 = (pCVar3->fields).config, pMVar4 != (MovingConfig_o *)0x0)) {
        local_res20[0] = (pMVar4->fields).placeID;
        pIVar7 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res20);
        if (pParam != (System_Object_array *)0x0) {
          if ((pIVar7 != (Il2CppObject *)0x0) &&
             (lVar8 = FUN_18011e180(pIVar7,(((pParam->obj).klass)->_1).element_class), lVar8 == 0))
          {
            uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          if ((int)pParam->max_length == 0) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          pParam->m_Items[0] = pIVar7;
          if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
            FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xfaf,pParam,(MethodInfo *)0x0)
            ;
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar2 = (pFVar1->fields).m_PlayerManager,
               pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
              (pFVar2->fields).curholdmovingData = (CurMovinginfo_o *)0x0;
              pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                 (pFVar2 = (pFVar1->fields).m_PlayerManager,
                 pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
                FrameWork_PlayerManager__set_isMovingFurniture(pFVar2,false,(MethodInfo *)0x0);
                if (*(char *)&pIVar6[1].monitor == '\0') {
                  MovingFurniturePanel__GameOverShow(__this,false,(MethodInfo *)0x0);
                  return;
                }
                s1 = (__this->fields).CompleteNum;
                overaction = (UnityEngine_Events_UnityAction_o *)
                             FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                piVar5 = Method_MovingFurniturePanel_<>c__DisplayClass41_0_<GameOver>b__0__;
                (overaction->fields).super.super.method_ptr =
                     *Method_MovingFurniturePanel_<>c__DisplayClass41_0_<GameOver>b__0__;
                (overaction->fields).super.super.method = (intptr_t)piVar5;
                (overaction->fields).super.super.m_target = pIVar6;
                MovingFurniturePanel__OpenOverPanel(__this,s1,overaction,(MethodInfo *)0x0);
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


// ==== MovingFurniturePanel$$GameOverShow @ 180761900

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MovingFurniturePanel__GameOverShow
               (MovingFurniturePanel_o *__this,bool isWin,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *local_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 local_88;
  longlong *plStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  ulonglong uStack_60;
  MovingFurniturePanel_o *local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c441a == '\0') {
    local_a8 = (longlong *)0x0;
    uStack_a0 = 0;
    uStack_98 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33b40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33b44 + DAT_1826bf490),&local_a8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c441a = '\x01';
  }
  local_88 = 0;
  plStack_80 = (longlong *)0x0;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_60 = (ulonglong)isWin;
  local_58 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1807619e9;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1807619e9:
  uStack_a0 = 0;
  uStack_98 = 0;
  uStack_90 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  local_88 = CONCAT44(local_88._4_4_,0xffffffff);
  local_a8 = plVar2;
  plStack_80 = plVar2;
  FUN_180c23a40(&local_a8,&local_88,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<MovingFurniturePanel_<GameOverShow>d__42>__
               );
  return;
}


// ==== MovingFurniturePanel$$.ctor @ 180761a50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MovingFurniturePanel___ctor(MovingFurniturePanel_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_Dictionary_int__GameObject__o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c440f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33bc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33bc4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c440f = '\x01';
  }
  pSVar2 = (System_Collections_Generic_Dictionary_int__GameObject__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<int,_GameObject>_TypeInfo);
  if (pSVar2 == (System_Collections_Generic_Dictionary_int__GameObject__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar1 = (undefined8 *)
           **(undefined8 **)
             (*(longlong *)
               (Method_System_Collections_Generic_Dictionary<int,_GameObject>__ctor__ + 0x18) + 0xc0
             );
  (*(code *)*puVar1)(pSVar2,0,0,puVar1);
  (__this->fields).movingShowDic = pSVar2;
  (__this->fields).coundTime = 0xb4;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== MovingFurniturePanel$$<OnInit>b__29_0 @ 180761b20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MovingFurniturePanel__<OnInit>b__29_0(MovingFurniturePanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar2;
  System_Object_array *objs;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar3;
  System_String_o *pSVar4;
  Il2CppObject *pIVar5;
  undefined8 uVar6;
  
  if (DAT_1826c440d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33ba0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33ba4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c440d = '\x01';
  }
  MovingFurniturePanel__set_PauseTime(__this,true,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars != (System_Object_array *)0x0) {
      if ((STR______________________272a8a8 != (Il2CppObject *)0x0) &&
         (lVar3 = FUN_18011e180(STR______________________272a8a8,
                                (((pars->obj).klass)->_1).element_class), lVar3 == 0)) {
        uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if ((int)pars->max_length == 0) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pars->m_Items[0] = STR______________________272a8a8;
      if ((__this_01 != (LanguageTools_o *)0x0) &&
         (pSVar4 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
         objs != (System_Object_array *)0x0)) {
        if ((pSVar4 != (System_String_o *)0x0) &&
           (lVar3 = FUN_18011e180(pSVar4,(((objs->obj).klass)->_1).element_class), lVar3 == 0)) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if ((int)objs->max_length == 0) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        objs->m_Items[0] = (Il2CppObject *)pSVar4;
        pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar2 = Method_MovingFurniturePanel_<OnInit>b__29_3__;
        pIVar5[1].klass = (Il2CppClass *)*Method_MovingFurniturePanel_<OnInit>b__29_3__;
        pIVar5[2].monitor = puVar2;
        pIVar5[2].klass = (Il2CppClass *)__this;
        lVar3 = FUN_18011e180(pIVar5,(((objs->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if ((uint)objs->max_length < 2) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        objs->m_Items[1] = pIVar5;
        pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar2 = Method_MovingFurniturePanel_<OnInit>b__29_4__;
        pIVar5[1].klass = (Il2CppClass *)*Method_MovingFurniturePanel_<OnInit>b__29_4__;
        pIVar5[2].monitor = puVar2;
        pIVar5[2].klass = (Il2CppClass *)__this;
        lVar3 = FUN_18011e180(pIVar5,(((objs->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if ((uint)objs->max_length < 3) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        objs->m_Items[2] = pIVar5;
        if (__this_00 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(__this_00,0xc,false,objs,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MovingFurniturePanel$$<OnInit>b__29_3 @ 180761df0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MovingFurniturePanel__<OnInit>b__29_3(MovingFurniturePanel_o *__this,MethodInfo *method)

{
  MovingFurniturePanel__GameOver(__this,false,(MethodInfo *)0x0);
  return;
}


// ==== MovingFurniturePanel$$<OnInit>b__29_1 @ 180761e00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MovingFurniturePanel__<OnInit>b__29_1(MovingFurniturePanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_UI_Button_o *pUVar3;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar4;
  undefined8 *puVar5;
  System_Object_array *pSVar6;
  Il2CppObject *pIVar7;
  longlong lVar8;
  code *pcVar9;
  longlong *plVar10;
  LanguageTools_o *__this_01;
  System_String_o *pSVar11;
  undefined8 uVar12;
  undefined1 local_res18 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4418 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33ba8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33bac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4418 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res18[0] = 0;
    pIVar7 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
    if (pSVar6 != (System_Object_array *)0x0) {
      if ((pIVar7 != (Il2CppObject *)0x0) &&
         (lVar8 = FUN_18011e180(pIVar7,(((pSVar6->obj).klass)->_1).element_class), lVar8 == 0)) {
        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if ((int)pSVar6->max_length == 0) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pSVar6->m_Items[0] = pIVar7;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x1392,pSVar6,(MethodInfo *)0x0);
        MovingFurniturePanel__set_PauseTime(__this,true,(MethodInfo *)0x0);
        pUVar2 = (__this->fields).UIGuideObj;
        if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar9 == (code *)0x0) {
              uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar12,0);
            }
            DAT_1826ccce0 = pcVar9;
          }
          (*DAT_1826ccce0)(pUVar2,1);
          pUVar3 = (__this->fields).StartBtn;
          if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar9 == (code *)0x0) {
                uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar12,0);
              }
              DAT_1826cdc30 = pcVar9;
            }
            lVar8 = (*DAT_1826cdc30)(pUVar3);
            if ((lVar8 != 0) &&
               (lVar8 = UnityEngine_Transform__Find(lVar8,STR_Text_2712788), lVar8 != 0)) {
              plVar10 = (longlong *)
                        UnityEngine_Component__GetComponent<Renderer>
                                  (lVar8,Method_UnityEngine_Component_GetComponent<Text>__);
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar6 != (System_Object_array *)0x0) {
                if ((STR______2711000 != (Il2CppObject *)0x0) &&
                   (lVar8 = FUN_18011e180(STR______2711000,(((pSVar6->obj).klass)->_1).element_class
                                         ), lVar8 == 0)) {
                  uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                if ((int)pSVar6->max_length == 0) {
                  uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                pSVar6->m_Items[0] = STR______2711000;
                if ((__this_01 != (LanguageTools_o *)0x0) &&
                   (pSVar11 = LanguageTools__GetLanguage(__this_01,pSVar6,(MethodInfo *)0x0),
                   plVar10 != (longlong *)0x0)) {
                  (**(code **)(*plVar10 + 0x5e0))(plVar10,pSVar11,*(undefined8 *)(*plVar10 + 0x5e8))
                  ;
                  pUVar3 = (__this->fields).StartBtn;
                  if ((pUVar3 != (UnityEngine_UI_Button_o *)0x0) &&
                     (pUVar4 = (pUVar3->fields).m_OnClick,
                     pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar4,0);
                    pUVar3 = (__this->fields).StartBtn;
                    if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
                      pUVar4 = (pUVar3->fields).m_OnClick;
                      lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                      puVar5 = Method_MovingFurniturePanel_<OnInit>b__29_5__;
                      *(undefined8 *)(lVar8 + 0x10) = *Method_MovingFurniturePanel_<OnInit>b__29_5__
                      ;
                      *(undefined8 **)(lVar8 + 0x28) = puVar5;
                      *(MovingFurniturePanel_o **)(lVar8 + 0x20) = __this;
                      if (pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                        UnityEngine_Events_UnityEvent__AddListener(pUVar4,lVar8,0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MovingFurniturePanel$$<OnInit>b__29_5 @ 180762170

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MovingFurniturePanel__<OnInit>b__29_5(MovingFurniturePanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4447 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33bc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33bcc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4447 = '\x01';
  }
  (__this->fields)._pauseTime = false;
  pUVar1 = (__this->fields).UIGuideObj;
  if (pUVar1 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ccce0 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000180762213. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(pUVar1,0);
  return;
}


// ==== MovingFurniturePanel$$<OnInit>b__29_2 @ 180762240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MovingFurniturePanel__<OnInit>b__29_2(MovingFurniturePanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar3;
  code *pcVar4;
  System_Object_array *objs;
  Il2CppObject *pIVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c446f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33bb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33bb4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c446f = '\x01';
  }
  pUVar1 = (__this->fields).UIGuideObj;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826ccce0 = pcVar4;
    }
    (*DAT_1826ccce0)(pUVar1,0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar2->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar3 = Method_MovingFurniturePanel_StartGame__;
      pIVar5[1].klass = (Il2CppClass *)*Method_MovingFurniturePanel_StartGame__;
      pIVar5[2].monitor = puVar3;
      pIVar5[2].klass = (Il2CppClass *)__this;
      if (objs != (System_Object_array *)0x0) {
        lVar6 = FUN_18011e180(pIVar5,(((objs->obj).klass)->_1).element_class);
        if (lVar6 == 0) {
          uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        if ((int)objs->max_length == 0) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        objs->m_Items[0] = pIVar5;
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


// ==== MovingFurniturePanel.<>c__DisplayClass32_0$$<NoticeRemoveMovingDisPlay>b__0 @ 1807623f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MovingFurniturePanel_<>c__DisplayClass32_0__<NoticeRemoveMovingDisPlay>b__0
               (MovingFurniturePanel___c__DisplayClass32_0_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  MovingFurniturePanel_o *pMVar2;
  System_Collections_Generic_Dictionary_int__GameObject__o *pSVar3;
  float fVar4;
  char cVar5;
  longlong lVar6;
  code *pcVar7;
  undefined8 uVar8;
  int iVar9;
  longlong local_68;
  ulonglong uStack_60;
  undefined8 local_58;
  longlong local_48;
  ulonglong uStack_40;
  longlong local_38;
  
  iVar9 = 0;
  if (DAT_1826c43df == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52360 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52364 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43df = '\x01';
  }
  pUVar1 = (__this->fields).deletask;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Object__Destroy(pUVar1,0);
  pMVar2 = (__this->fields).__4__this;
  if ((pMVar2 != (MovingFurniturePanel_o *)0x0) &&
     (pSVar3 = (pMVar2->fields).movingShowDic,
     pSVar3 != (System_Collections_Generic_Dictionary_int__GameObject__o *)0x0)) {
    lVar6 = System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__System_Collections_Generic_IReadOnlyDictionary<TKey,TValue>_get_Values
                      (pSVar3,
                       Method_System_Collections_Generic_Dictionary<int,_GameObject>_get_Values__);
    fVar4 = DAT_182366a68;
    if (lVar6 != 0) {
      local_68 = *(longlong *)(lVar6 + 0x10);
      local_58 = 0;
      if (local_68 != 0) {
        uStack_60 = (ulonglong)*(uint *)(local_68 + 0x24) << 0x20;
        local_58 = 0;
        uStack_40 = uStack_60;
        local_38 = 0;
        local_48 = local_68;
        while( true ) {
          cVar5 = FUN_180f57050(&local_48,
                                Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator<int,_GameObject>_MoveNext__
                               );
          lVar6 = local_38;
          if (cVar5 == '\0') {
            return;
          }
          if (local_38 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar7 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cbf40 = pcVar7;
          }
          lVar6 = (*DAT_1826cbf40)(lVar6);
          iVar9 = iVar9 + 1;
          if (lVar6 == 0) break;
          local_68 = (ulonglong)(uint)((float)iVar9 * fVar4) << 0x20;
          uStack_60 = uStack_60 & 0xffffffff00000000;
          if (DAT_1826ca9c0 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar7 == (code *)0x0) {
              uVar8 = FUN_180116240(
                                   "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826ca9c0 = pcVar7;
          }
          (*DAT_1826ca9c0)(lVar6,&local_68);
        }
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MovingFurniturePanel.<>c__DisplayClass41_0$$<GameOver>b__0 @ 180762650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MovingFurniturePanel_<>c__DisplayClass41_0__<GameOver>b__0
               (MovingFurniturePanel___c__DisplayClass41_0_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *pFVar3;
  MovingFurniturePanel_o *__this_00;
  
  if (DAT_1826c445d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x524f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x524f4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c445d = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar3 = (pFVar2->fields).m_UIManager, pFVar3 != (FrameWork_UIManager_o *)0x0)) {
    iVar1 = (pFVar3->fields).currentCorePanel;
    if ((iVar1 != 0x2f) && (iVar1 != 0x18)) {
      return;
    }
    __this_00 = (__this->fields).__4__this;
    if (__this_00 != (MovingFurniturePanel_o *)0x0) {
      MovingFurniturePanel__GameOverShow(__this_00,(__this->fields).isWin,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MovingFurniturePanel.<>c__DisplayClass42_0$$<GameOverShow>b__0 @ 180762710

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MovingFurniturePanel_<>c__DisplayClass42_0__<GameOverShow>b__0
               (MovingFurniturePanel___c__DisplayClass42_0_o *__this,MethodInfo *method)

{
  int32_t changeValue;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  System_Collections_Generic_Dictionary_int__WorkStartConfig__o *pSVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *pPVar5;
  PlayerDataModel_o *pPVar6;
  FrameWork_UIManager_o *pFVar7;
  PlayerConf_o *pPVar8;
  FrameWork_TaskManager_o *pFVar9;
  FrameWork_SceneManager_o *__this_00;
  char cVar10;
  longlong lVar11;
  System_Object_array *objs;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4404 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52538 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5253c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4404 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0)) &&
     (pSVar3 = (pFVar2->fields).workStartConfigDic,
     pSVar3 != (System_Collections_Generic_Dictionary_int__WorkStartConfig__o *)0x0)) {
    lVar11 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                       (pSVar3,(__this->fields).workID,
                        Method_System_Collections_Generic_Dictionary<int,_WorkStartConfig>_get_Item__
                       );
    if (lVar11 != 0) {
      changeValue = *(int32_t *)(lVar11 + 0x30);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar4 = (pFVar1->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0))
         && ((pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 != (PlayerDataSystem_o *)0x0 &&
             (pPVar6 = (pPVar5->fields).model, pPVar6 != (PlayerDataModel_o *)0x0)))) {
        if ((pPVar6->fields)._toolid == 0x138c) {
          FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar4,0xe,changeValue,(MethodInfo *)0x0);
        }
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
          pFVar7 = (pFVar1->fields).m_UIManager;
          objs = (System_Object_array *)
                 Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                           (Method_System_Array_Empty<object>__);
          if (pFVar7 != (FrameWork_UIManager_o *)0x0) {
            FrameWork_UIManager__ShowPanel(pFVar7,7,false,objs,(MethodInfo *)0x0);
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                (pFVar4 = (pFVar1->fields).m_PlayerManager,
                pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
               ((pPVar8 = (pFVar4->fields).PlayerConf, pPVar8 != (PlayerConf_o *)0x0 &&
                ((pPVar8->fields).unlabellist != (System_Collections_Generic_List_int__o *)0x0)))) {
              cVar10 = FUN_180002540();
              if (cVar10 != '\0') {
                pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                   (pFVar4 = (pFVar1->fields).m_PlayerManager,
                   pFVar4 == (FrameWork_PlayerManager_o *)0x0)) goto LAB_180762a37;
                FrameWork_PlayerManager__ModifyPlayerAttribute
                          (pFVar4,0xe,changeValue * -2,(MethodInfo *)0x0);
              }
              if (*(int *)(lVar11 + 0x54) != 0) {
                pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                   (pFVar4 = (pFVar1->fields).m_PlayerManager,
                   pFVar4 == (FrameWork_PlayerManager_o *)0x0)) goto LAB_180762a37;
                FrameWork_PlayerManager__ModifyPlayerAttribute
                          (pFVar4,1,*(int *)(lVar11 + 0x54),(MethodInfo *)0x0);
              }
              if ((__this->fields).overState == 0) {
                pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                   (pFVar9 = (pFVar1->fields).m_TaskManager,
                   pFVar9 == (FrameWork_TaskManager_o *)0x0)) goto LAB_180762a37;
                FrameWork_TaskManager__CheckWorkTaskProgress(pFVar9,300,(MethodInfo *)0x0);
                pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                   (pFVar9 = (pFVar1->fields).m_TaskManager,
                   pFVar9 == (FrameWork_TaskManager_o *)0x0)) goto LAB_180762a37;
                FrameWork_TaskManager__CheckWorkTaskProgress(pFVar9,0x131,(MethodInfo *)0x0);
              }
              pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                 (__this_00 = (pFVar1->fields).m_SceneManager,
                 __this_00 != (FrameWork_SceneManager_o *)0x0)) {
                FrameWork_SceneManager__CheckStallTrigger(__this_00,(MethodInfo *)0x0);
                pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                   (pFVar7 = (pFVar1->fields).m_UIManager, pFVar7 != (FrameWork_UIManager_o *)0x0))
                {
                  FrameWork_UIManager__UnloadPanel(pFVar7,0x2f,(MethodInfo *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_180762a37:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


