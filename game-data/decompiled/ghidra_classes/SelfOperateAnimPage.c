// ==== SelfOperateAnimPage.<ProcessSelfOver>d__25$$MoveNext @ 18023cf20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SelfOperateAnimPage_<ProcessSelfOver>d__25__MoveNext
               (SelfOperateAnimPage__ProcessSelfOver_d__25_o *__this,MethodInfo *method)

{
  FUN_181d22990(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== SelfOperateAnimPage.<ShowPanel>d__23$$MoveNext @ 18023cf30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SelfOperateAnimPage_<ShowPanel>d__23__MoveNext
               (SelfOperateAnimPage__ShowPanel_d__23_o *__this,MethodInfo *method)

{
  FUN_181d23bb0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== SelfOperateAnimPage$$OnWillShowPanel @ 181d21020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SelfOperateAnimPage__OnWillShowPanel(SelfOperateAnimPage_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  UnityEngine_UI_Text_o *pUVar3;
  UnityEngine_UI_Image_o *pUVar4;
  DG_Tweening_Tween_o *pDVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d57d2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41ba0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41ba4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57d2 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
    (__this->fields)._OnLineShopSystem = (pFVar2->fields).GetOnLineShopSystem;
    pUVar3 = (__this->fields).textTips1;
    if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                (pUVar3,STR__270fd88,(pUVar3->klass->vtable)._75_set_text.method);
      pUVar3 = (__this->fields).textTips2;
      if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                  (pUVar3,STR__270fd88,(pUVar3->klass->vtable)._75_set_text.method);
        pUVar3 = (__this->fields).textTips3;
        if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                    (pUVar3,STR__270fd88,(pUVar3->klass->vtable)._75_set_text.method);
          pUVar4 = (__this->fields).FillImage;
          if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
            UnityEngine_UI_Image__set_fillAmount(pUVar4,0,0);
            (__this->fields).contentIndex = 0;
            (__this->fields).tempTime = 5.0;
            (__this->fields).isSelfOperateOver = false;
            pDVar5 = (__this->fields).ScaleTween;
            if ((pDVar5 != (DG_Tweening_Tween_o *)0x0) &&
               ((pDVar5->fields)._active_k__BackingField != false)) {
              DG_Tweening_TweenExtensions__Kill(pDVar5,0,0);
            }
            pUVar4 = (__this->fields).ScaleImage;
            if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar6 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cdc30 = pcVar6;
              }
              lVar7 = (*DAT_1826cdc30)(pUVar4);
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
                    uVar9 = FUN_180116240(
                                         "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826cae70 = pcVar6;
                }
                (*DAT_1826cae70)(lVar7,&local_38);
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


// ==== SelfOperateAnimPage$$ShowPanel @ 181d21260

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SelfOperateAnimPage__ShowPanel
               (SelfOperateAnimPage_o *__this,OnlineShopPanel_o *_onlineShopPanel,int32_t type,
               int32_t jumoMinitues,UnityEngine_Events_UnityAction_o *action,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  SelfOperateAnimPage_o *local_40;
  int32_t local_38;
  undefined4 local_34;
  OnlineShopPanel_o *local_30;
  int32_t local_28;
  undefined4 local_24;
  UnityEngine_Events_UnityAction_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826d579f == '\0') {
    local_88 = (longlong *)0x0;
    uStack_80 = 0;
    uStack_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41bb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41bbc + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d579f = '\x01';
  }
  local_64 = 0;
  local_34 = 0;
  local_24 = 0;
  local_18 = 0;
  local_20 = action;
  local_40 = __this;
  local_38 = jumoMinitues;
  local_30 = _onlineShopPanel;
  local_28 = type;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_181d21367;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_181d21367:
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  local_88._0_4_ = SUB84(plVar2,0);
  local_88._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_60 = (undefined4)local_88;
  uStack_5c = local_88._4_4_;
  uStack_58 = 0;
  uStack_54 = 0;
  local_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  local_68 = 0xffffffff;
  local_88 = plVar2;
  FUN_181c9f8b0(&local_88,&local_68,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<SelfOperateAnimPage_<ShowPanel>d__23>__
               );
  return;
}


// ==== SelfOperateAnimPage$$ShowPanel @ 181d213d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SelfOperateAnimPage__ShowPanel
               (SelfOperateAnimPage_o *__this,OnlineShopPanel_o *_onlineShopPanel,int32_t jumpHour,
               MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_UI_Button_o *pUVar2;
  UnityEngine_UI_Text_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerConf_o *pPVar6;
  UnityEngine_UI_Image_o *pUVar7;
  undefined8 *puVar8;
  longlong lVar9;
  UnityStandardAssets_ImageEffects_Bloom_o *t;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar14;
  code *pcVar15;
  DG_Tweening_Tween_o *pDVar16;
  longlong lVar17;
  longlong *plVar18;
  longlong *plVar19;
  int iVar20;
  int local_78 [2];
  longlong local_70;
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
  
  if (DAT_1826d577b == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41bb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41bb4 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d577b = '\x01';
  }
  lVar9 = FUN_18011e230(SelfOperateAnimPage_<>c__DisplayClass24_0_TypeInfo);
  local_70 = lVar9;
  if (lVar9 == 0) goto LAB_181d21a9e;
  *(SelfOperateAnimPage_o **)(lVar9 + 0x10) = __this;
  *(int32_t *)(lVar9 + 0x18) = jumpHour;
  SelfOperateAnimPage__OnWillShowPanel(__this,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).zhiboObj;
  if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto LAB_181d21a9e;
  t = (UnityStandardAssets_ImageEffects_Bloom_o *)
      UnityEngine_GameObject__GetComponent<Renderer>
                (pUVar1,Method_UnityEngine_GameObject_GetComponent<AudioSource>__);
  Extension__SetEnable<Bloom>(t,true,Method_Extension_SetEnable<AudioSource>__);
  Extension__SetVisable((__this->fields).otherObj,false,(MethodInfo *)0x0);
  Extension__SetVisable((__this->fields).zhiboObj,true,(MethodInfo *)0x0);
  pUVar2 = (__this->fields).closeBtn;
  if (pUVar2 == (UnityEngine_UI_Button_o *)0x0) goto LAB_181d21a9e;
  UnityEngine_UI_Selectable__set_interactable(pUVar2,0,0);
  pUVar3 = (__this->fields).totimeText;
  if (pUVar3 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181d21a9e;
  (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
            (pUVar3,string_TypeInfo->static_fields->Empty,
             (pUVar3->klass->vtable)._75_set_text.method);
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pPVar6 = (pFVar5->fields).PlayerConf, pPVar6 == (PlayerConf_o *)0x0)) goto LAB_181d21a9e;
  iVar20 = (pPVar6->fields).Seconds;
  local_78[0] = iVar20 / 0xe10;
  uVar10 = FUN_18011de60(int_TypeInfo,local_78);
  uVar12 = STR__0_D2__2732790;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  FUN_181694ea0(&local_68,uVar10);
  local_48 = (undefined4)local_68;
  uStack_44 = local_68._4_4_;
  uStack_40 = (undefined4)uStack_60;
  uStack_3c = uStack_60._4_4_;
  local_38 = (undefined4)local_58;
  uStack_34 = local_58._4_4_;
  uStack_30 = (undefined4)uStack_50;
  uStack_2c = uStack_50._4_4_;
  uVar10 = System_String__FormatHelper(0,uVar12,&local_48,0);
  local_78[0] = (iVar20 % 0xe10) / 0x3c;
  uVar11 = FUN_18011de60(int_TypeInfo,local_78);
  uVar12 = STR__0_D2__2732790;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  FUN_181694ea0(&local_68,uVar11);
  local_48 = (undefined4)local_68;
  uStack_44 = local_68._4_4_;
  uStack_40 = (undefined4)uStack_60;
  uStack_3c = uStack_60._4_4_;
  local_38 = (undefined4)local_58;
  uStack_34 = local_58._4_4_;
  uStack_30 = (undefined4)uStack_50;
  uStack_2c = uStack_50._4_4_;
  uVar12 = System_String__FormatHelper(0,uVar12,&local_48,0);
  uVar10 = System_String__Concat(uVar10,STR___26dba48,uVar12,0);
  iVar20 = *(int *)(lVar9 + 0x18) * 0xe10 + iVar20;
  local_78[0] = iVar20 / 0xe10;
  uVar11 = FUN_18011de60(int_TypeInfo,local_78);
  uVar12 = STR__0_D2__2732790;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  FUN_181694ea0(&local_68,uVar11);
  local_48 = (undefined4)local_68;
  uStack_44 = local_68._4_4_;
  uStack_40 = (undefined4)uStack_60;
  uStack_3c = uStack_60._4_4_;
  local_38 = (undefined4)local_58;
  uStack_34 = local_58._4_4_;
  uStack_30 = (undefined4)uStack_50;
  uStack_2c = uStack_50._4_4_;
  uVar11 = System_String__FormatHelper(0,uVar12,&local_48,0);
  local_78[0] = (iVar20 % 0xe10) / 0x3c;
  uVar13 = FUN_18011de60(int_TypeInfo,local_78);
  uVar12 = STR__0_D2__2732790;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  FUN_181694ea0(&local_68,uVar13);
  local_48 = (undefined4)local_68;
  uStack_44 = local_68._4_4_;
  uStack_40 = (undefined4)uStack_60;
  uStack_3c = uStack_60._4_4_;
  local_38 = (undefined4)local_58;
  uStack_34 = local_58._4_4_;
  uStack_30 = (undefined4)uStack_50;
  uStack_2c = uStack_50._4_4_;
  uVar12 = System_String__FormatHelper(0,uVar12,&local_48,0);
  uVar12 = System_String__Concat(uVar11,STR___26dba48,uVar12,0);
  pUVar3 = (__this->fields).totimeText;
  uVar12 = System_String__Concat(uVar10,STR___2729f70,uVar12,0);
  if (pUVar3 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181d21a9e;
  (*(pUVar3->klass->vtable)._75_set_text.methodPtr)(pUVar3,uVar12);
  (__this->fields).contentIndex = -1;
  pUVar3 = (__this->fields).titleTips;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pars == (System_Object_array *)0x0) goto LAB_181d21a9e;
  if ((STR_______2725650 != (Il2CppObject *)0x0) &&
     (lVar9 = FUN_18011e180(STR_______2725650,(((pars->obj).klass)->_1).element_class), lVar9 == 0))
  {
    uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar12,0);
  }
  if ((int)pars->max_length == 0) {
    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar12,0);
  }
  pars->m_Items[0] = STR_______2725650;
  if (__this_00 == (LanguageTools_o *)0x0) goto LAB_181d21a9e;
  pSVar14 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
  uVar12 = System_String__Concat(pSVar14,STR_____26ef798,0);
  if (pUVar3 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181d21a9e;
  (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
            (pUVar3,uVar12,(pUVar3->klass->vtable)._75_set_text.method);
  (__this->fields).onlineShopPanel = _onlineShopPanel;
  pUVar7 = (__this->fields).FillImage;
  if (pUVar7 == (UnityEngine_UI_Image_o *)0x0) goto LAB_181d21a9e;
  UnityEngine_UI_Image__set_fillAmount(pUVar7,0,0);
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar15 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar15 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cda70 = pcVar15;
  }
  lVar9 = (*DAT_1826cda70)(__this);
  if (lVar9 == 0) goto LAB_181d21a9e;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar15 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar15 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826ccce0 = pcVar15;
  }
  (*DAT_1826ccce0)(lVar9,1);
  pUVar7 = (__this->fields).ScaleImage;
  if (pUVar7 == (UnityEngine_UI_Image_o *)0x0) goto LAB_181d21a9e;
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar15 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar15 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cdc30 = pcVar15;
  }
  uVar12 = (*DAT_1826cdc30)(pUVar7);
  pDVar16 = (DG_Tweening_Tween_o *)
            DG_Tweening_ShortcutExtensions__DOScale(uVar12,DAT_182365f94,DAT_182365e44,0);
  if (pDVar16 != (DG_Tweening_Tween_o *)0x0) {
    if ((pDVar16->fields)._active_k__BackingField == false) {
      if (pDVar16 == (DG_Tweening_Tween_o *)0x0) goto LAB_181d219a5;
    }
    else {
      (pDVar16->fields).easeType = 1;
      (pDVar16->fields).customEase = (DG_Tweening_EaseFunction_o *)0x0;
    }
    if ((pDVar16->fields)._active_k__BackingField != false) {
      if ((pDVar16->fields).creationLocked == false) {
        (pDVar16->fields).loops = -1;
        (pDVar16->fields).loopType = 1;
        if ((pDVar16->fields).super.tweenType == 0) {
          (pDVar16->fields).fullDuration = INFINITY;
        }
      }
      if (((pDVar16->fields)._active_k__BackingField != false) &&
         ((pDVar16->fields).creationLocked == false)) {
        (pDVar16->fields).autoKill = true;
      }
    }
  }
LAB_181d219a5:
  (__this->fields).ScaleTween = pDVar16;
  (__this->fields).showContent = (__this->fields).contentStr;
  lVar9 = DG_Tweening_DOTweenModuleUI__DOFillAmount
                    ((__this->fields).FillImage,DAT_182365f50,DAT_1823663b4,0);
  if ((lVar9 == 0) || (*(char *)(lVar9 + 0xe8) == '\0')) {
    if (lVar9 == 0) {
LAB_181d21a9e:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  else {
    *(undefined4 *)(lVar9 + 0xb4) = 1;
    *(undefined8 *)(lVar9 + 0xb8) = 0;
  }
  plVar19 = (longlong *)0x0;
  if ((*(char *)(lVar9 + 0xe8) != '\0') && (*(char *)(lVar9 + 0x100) == '\0')) {
    *(undefined1 *)(lVar9 + 0x9c) = 1;
  }
  uVar12 = *(undefined8 *)(lVar9 + 0x80);
  lVar17 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
  puVar8 = Method_SelfOperateAnimPage_<>c__DisplayClass24_0_<ShowPanel>b__0__;
  *(undefined8 *)(lVar17 + 0x10) =
       *Method_SelfOperateAnimPage_<>c__DisplayClass24_0_<ShowPanel>b__0__;
  *(undefined8 **)(lVar17 + 0x28) = puVar8;
  *(longlong *)(lVar17 + 0x20) = local_70;
  plVar18 = (longlong *)System_Delegate__Combine(uVar12,lVar17,0);
  if (plVar18 != (longlong *)0x0) {
    if ((DG_Tweening_TweenCallback_c *)*plVar18 == DG_Tweening_TweenCallback_TypeInfo) {
      plVar19 = plVar18;
    }
    if (plVar19 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(plVar18);
    }
  }
  *(longlong **)(lVar9 + 0x80) = plVar19;
  return;
}


// ==== SelfOperateAnimPage$$ProcessSelfOver @ 181d21b10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SelfOperateAnimPage__ProcessSelfOver
               (SelfOperateAnimPage_o *__this,int32_t jumpHour,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  SelfOperateAnimPage_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826d57a2 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41ba8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41bac + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57a2 = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  local_20 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_181d21bcb;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_181d21bcb:
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_68._0_4_ = SUB84(plVar2,0);
  local_68._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_40 = (undefined4)local_68;
  uStack_3c = local_68._4_4_;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_48 = 0xffffffff;
  local_68 = plVar2;
  FUN_181c9f7c0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<SelfOperateAnimPage_<ProcessSelfOver>d__25>__
               );
  return;
}


// ==== SelfOperateAnimPage$$Update @ 181d21c30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SelfOperateAnimPage__Update(SelfOperateAnimPage_o *__this,MethodInfo *method)

{
  float fVar1;
  uint uVar2;
  System_String_array *pSVar3;
  UnityEngine_GameObject_o *pUVar4;
  int iVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  longlong *plVar10;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar11;
  float fVar12;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826d5788 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41bc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41bc4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5788 = '\x01';
  }
  if ((__this->fields).isSelfOperateOver == false) {
    fVar1 = (__this->fields).tempTime;
    if (DAT_1826cb4a8 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
      if (pcVar6 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cb4a8 = pcVar6;
    }
    fVar12 = (float)(*DAT_1826cb4a8)();
    fVar12 = fVar12 + fVar1;
    (__this->fields).tempTime = fVar12;
    if (DAT_182365f50 <= fVar12) {
      (__this->fields).tempTime = 0.0;
      iVar5 = (__this->fields).contentIndex + 1;
      (__this->fields).contentIndex = iVar5;
      pSVar3 = (__this->fields).showContent;
      if (pSVar3 != (System_String_array *)0x0) {
        if ((int)pSVar3->max_length <= iVar5) {
          iVar5 = 0;
        }
        (__this->fields).contentIndex = iVar5;
        pUVar4 = (__this->fields).contentTips;
        if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar6 == (code *)0x0) {
              uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826cbf40 = pcVar6;
          }
          lVar7 = (*DAT_1826cbf40)(pUVar4);
          if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          puVar8 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_38,0);
          if (lVar7 != 0) {
            local_48 = *puVar8;
            local_40 = *(undefined4 *)(puVar8 + 1);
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
            (*DAT_1826cae70)(lVar7,&local_48);
            pUVar4 = (__this->fields).contentTips;
            if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar6 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cbf40 = pcVar6;
              }
              uVar9 = (*DAT_1826cbf40)(pUVar4);
              puVar8 = (undefined8 *)UnityEngine_Vector3__get_one(&local_38,0);
              local_48 = *puVar8;
              local_40 = *(undefined4 *)(puVar8 + 1);
              lVar7 = DG_Tweening_ShortcutExtensions__DOScale(uVar9,&local_48,DAT_182365d78,0);
              if ((lVar7 != 0) && (*(char *)(lVar7 + 0xe8) != '\0')) {
                *(undefined4 *)(lVar7 + 0xb4) = 0x1b;
                *(undefined8 *)(lVar7 + 0xb8) = 0;
              }
              uVar9 = STR_Text_2712788;
              pUVar4 = (__this->fields).contentTips;
              if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar6 == (code *)0x0) {
                    uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826cbf40 = pcVar6;
                }
                lVar7 = (*DAT_1826cbf40)(pUVar4);
                if (lVar7 != 0) {
                  lVar7 = UnityEngine_Transform__Find(lVar7,uVar9);
                  if (DAT_1826c4cea == '\0') {
                    local_38 = 0;
                    local_30 = 0;
                    local_28 = 0;
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 +
                                   DAT_1826bf490),
                                  *(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c +
                                   DAT_1826bf490));
                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                    DAT_1826c4cea = '\x01';
                  }
                  if (lVar7 != 0) {
                    plVar10 = (longlong *)
                              UnityEngine_Component__GetComponent<Renderer>
                                        (lVar7,Method_UnityEngine_Component_GetComponent<Text>__);
                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    pSVar3 = (__this->fields).showContent;
                    if (pSVar3 != (System_String_array *)0x0) {
                      uVar2 = (__this->fields).contentIndex;
                      if ((uint)pSVar3->max_length <= uVar2) {
                        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar9,0);
                      }
                      pSVar11 = pSVar3->m_Items[(int)uVar2];
                      if (pars != (System_Object_array *)0x0) {
                        if ((pSVar11 != (System_String_o *)0x0) &&
                           (lVar7 = FUN_18011e180(pSVar11,(((pars->obj).klass)->_1).element_class),
                           lVar7 == 0)) {
                          uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar9,0);
                        }
                        if ((int)pars->max_length == 0) {
                          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar9,0);
                        }
                        pars->m_Items[0] = (Il2CppObject *)pSVar11;
                        if ((__this_00 != (LanguageTools_o *)0x0) &&
                           (pSVar11 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
                           plVar10 != (longlong *)0x0)) {
                          (**(code **)(*plVar10 + 0x5e0))
                                    (plVar10,pSVar11,*(undefined8 *)(*plVar10 + 0x5e8));
                          pSVar3 = (__this->fields).showContent;
                          if (pSVar3 != (System_String_array *)0x0) {
                            if ((__this->fields).contentIndex < (int)pSVar3->max_length + -1) {
                              return;
                            }
                            (__this->fields).isSelfOperateOver = true;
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
  }
  return;
}


// ==== SelfOperateAnimPage$$.ctor @ 181d220d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SelfOperateAnimPage___ctor(SelfOperateAnimPage_o *__this,MethodInfo *method)

{
  System_String_array *pSVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d579a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41bc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41bcc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d579a = '\x01';
  }
  pSVar1 = (System_String_array *)FUN_18010dcc0(string___TypeInfo,5);
  if (pSVar1 != (System_String_array *)0x0) {
    if ((STR_______2729968 != (System_String_o *)0x0) &&
       (lVar2 = FUN_18011e180(STR_______2729968,(((pSVar1->obj).klass)->_1).element_class),
       lVar2 == 0)) {
      uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    if ((int)pSVar1->max_length == 0) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    pSVar1->m_Items[0] = STR_______2729968;
    if ((STR________2723b70 != (System_String_o *)0x0) &&
       (lVar2 = FUN_18011e180(STR________2723b70,(((pSVar1->obj).klass)->_1).element_class),
       lVar2 == 0)) {
      uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    if ((uint)pSVar1->max_length < 2) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    pSVar1->m_Items[1] = STR________2723b70;
    if ((STR_______271d050 != (System_String_o *)0x0) &&
       (lVar2 = FUN_18011e180(STR_______271d050,(((pSVar1->obj).klass)->_1).element_class),
       lVar2 == 0)) {
      uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    if ((uint)pSVar1->max_length < 3) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    pSVar1->m_Items[2] = STR_______271d050;
    if ((STR_3_2_1____2724468 != (System_String_o *)0x0) &&
       (lVar2 = FUN_18011e180(STR_3_2_1____2724468,(((pSVar1->obj).klass)->_1).element_class),
       lVar2 == 0)) {
      uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    if ((uint)pSVar1->max_length < 4) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    pSVar1->m_Items[3] = STR_3_2_1____2724468;
    if ((STR______272e820 != (System_String_o *)0x0) &&
       (lVar2 = FUN_18011e180(STR______272e820,(((pSVar1->obj).klass)->_1).element_class),
       lVar2 == 0)) {
      uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    if ((uint)pSVar1->max_length < 5) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    pSVar1->m_Items[4] = STR______272e820;
    (__this->fields).contentStr = pSVar1;
    pSVar1 = (System_String_array *)FUN_18010dcc0(string___TypeInfo,4);
    if (pSVar1 != (System_String_array *)0x0) {
      if ((STR______27262d0 != (System_String_o *)0x0) &&
         (lVar2 = FUN_18011e180(STR______27262d0,(((pSVar1->obj).klass)->_1).element_class),
         lVar2 == 0)) {
        uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      if ((int)pSVar1->max_length == 0) {
        uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      pSVar1->m_Items[0] = STR______27262d0;
      if ((STR______27333b8 != (System_String_o *)0x0) &&
         (lVar2 = FUN_18011e180(STR______27333b8,(((pSVar1->obj).klass)->_1).element_class),
         lVar2 == 0)) {
        uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      if ((uint)pSVar1->max_length < 2) {
        uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      pSVar1->m_Items[1] = STR______27333b8;
      if ((STR______2719f90 != (System_String_o *)0x0) &&
         (lVar2 = FUN_18011e180(STR______2719f90,(((pSVar1->obj).klass)->_1).element_class),
         lVar2 == 0)) {
        uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      if ((uint)pSVar1->max_length < 3) {
        uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      pSVar1->m_Items[2] = STR______2719f90;
      if ((STR_____2732720 != (System_String_o *)0x0) &&
         (lVar2 = FUN_18011e180(STR_____2732720,(((pSVar1->obj).klass)->_1).element_class),
         lVar2 == 0)) {
        uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      if ((uint)pSVar1->max_length < 4) {
        uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      pSVar1->m_Items[3] = STR_____2732720;
      (__this->fields).shangjiacontentStr = pSVar1;
      pSVar1 = (System_String_array *)FUN_18010dcc0(string___TypeInfo,2);
      if (pSVar1 != (System_String_array *)0x0) {
        if ((STR_______272a0b0 != (System_String_o *)0x0) &&
           (lVar2 = FUN_18011e180(STR_______272a0b0,(((pSVar1->obj).klass)->_1).element_class),
           lVar2 == 0)) {
          uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar3,0);
        }
        if ((int)pSVar1->max_length == 0) {
          uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar3,0);
        }
        pSVar1->m_Items[0] = STR_______272a0b0;
        if ((STR_OK_2700d28 != (System_String_o *)0x0) &&
           (lVar2 = FUN_18011e180(STR_OK_2700d28,(((pSVar1->obj).klass)->_1).element_class),
           lVar2 == 0)) {
          uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar3,0);
        }
        if ((uint)pSVar1->max_length < 2) {
          uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar3,0);
        }
        pSVar1->m_Items[1] = STR_OK_2700d28;
        (__this->fields).setpricecontentStr = pSVar1;
        pSVar1 = (System_String_array *)FUN_18010dcc0(string___TypeInfo,2);
        if (pSVar1 != (System_String_array *)0x0) {
          if ((STR________26dd140 != (System_String_o *)0x0) &&
             (lVar2 = FUN_18011e180(STR________26dd140,(((pSVar1->obj).klass)->_1).element_class),
             lVar2 == 0)) {
            uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar3,0);
          }
          if ((int)pSVar1->max_length == 0) {
            uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar3,0);
          }
          pSVar1->m_Items[0] = STR________26dd140;
          if ((STR_______26d7310 != (System_String_o *)0x0) &&
             (lVar2 = FUN_18011e180(STR_______26d7310,(((pSVar1->obj).klass)->_1).element_class),
             lVar2 == 0)) {
            uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar3,0);
          }
          if ((uint)pSVar1->max_length < 2) {
            uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar3,0);
          }
          pSVar1->m_Items[1] = STR_______26d7310;
          (__this->fields).agreeorrefusedcontentStr = pSVar1;
          UnityEngine_Component___ctor(__this,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SelfOperateAnimPage$$<ProcessSelfOver>b__25_0 @ 181d22640

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SelfOperateAnimPage__<ProcessSelfOver>b__25_0(SelfOperateAnimPage_o *__this,MethodInfo *method)

{
  OnlineShopPanel_o *pOVar1;
  
  Examination__HidePanel((Examination_o *)__this,(MethodInfo *)0x0);
  pOVar1 = (__this->fields).onlineShopPanel;
  if (pOVar1 != (OnlineShopPanel_o *)0x0) {
    OnlineShopPanel__RefreshGameTime(pOVar1,(MethodInfo *)0x0);
  }
  pOVar1 = (__this->fields).onlineShopPanel;
  if (pOVar1 == (OnlineShopPanel_o *)0x0) {
    return;
  }
  OnlineShopPanel__RefreshCurPage(pOVar1,(MethodInfo *)0x0);
  return;
}


// ==== SelfOperateAnimPage.<>c__DisplayClass24_0$$<ShowPanel>b__0 @ 181d22680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SelfOperateAnimPage_<>c__DisplayClass24_0__<ShowPanel>b__0
               (SelfOperateAnimPage___c__DisplayClass24_0_o *__this,MethodInfo *method)

{
  SelfOperateAnimPage_o *pSVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_MessageManager_o *__this_00;
  longlong lVar3;
  longlong *plVar4;
  System_Object_array *pParam;
  Il2CppObject *pIVar5;
  undefined8 uVar6;
  uint local_res8 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  SelfOperateAnimPage_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826d57d0 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52098 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5209c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57d0 = '\x01';
  }
  pSVar1 = (__this->fields).__4__this;
  if (pSVar1 == (SelfOperateAnimPage_o *)0x0) goto LAB_181d2291d;
  if (DAT_1826d57a2 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41ba8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41bac + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57a2 = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  local_20 = pSVar1;
  lVar3 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar3 + 0x40) == 0) ||
     (plVar4 = *(longlong **)(*(longlong *)(lVar3 + 0x40) + 0x18), plVar4 == (longlong *)0x0)) {
    plVar4 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar4 != (longlong *)0x0) goto LAB_181d2278c;
  }
  else {
LAB_181d2278c:
    (**(code **)(*plVar4 + 400))(plVar4,*(undefined8 *)(*plVar4 + 0x198));
  }
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_68._0_4_ = SUB84(plVar4,0);
  local_68._4_4_ = (undefined4)((ulonglong)plVar4 >> 0x20);
  local_40 = (undefined4)local_68;
  uStack_3c = local_68._4_4_;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_48 = 0xffffffff;
  local_68 = plVar4;
  FUN_181c9f7c0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<SelfOperateAnimPage_<ProcessSelfOver>d__25>__
               );
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar2->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
    local_res8[0] = (__this->fields).jumpHour;
    pIVar5 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
    if (pParam != (System_Object_array *)0x0) {
      if (pIVar5 != (Il2CppObject *)0x0) {
        lVar3 = FUN_18011e180(pIVar5,(((pParam->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
      }
      if ((int)pParam->max_length == 0) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pParam->m_Items[0] = pIVar5;
      local_res8[0] = local_res8[0] & 0xffffff00;
      pIVar5 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res8);
      if (pIVar5 != (Il2CppObject *)0x0) {
        lVar3 = FUN_18011e180(pIVar5,(((pParam->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
      }
      if ((uint)pParam->max_length < 2) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pParam->m_Items[1] = pIVar5;
      local_res8[0] = DAT_182365f50;
      pIVar5 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,local_res8);
      if (pIVar5 != (Il2CppObject *)0x0) {
        lVar3 = FUN_18011e180(pIVar5,(((pParam->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
      }
      if ((uint)pParam->max_length < 3) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pParam->m_Items[2] = pIVar5;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DispatchMessageNoDelay(__this_00,0xbba,pParam,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_181d2291d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


