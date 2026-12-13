// ==== DialogShowTexture.<ShowPanel>d__8$$MoveNext @ 18023d190

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogShowTexture_<ShowPanel>d__8__MoveNext
               (DialogShowTexture__ShowPanel_d__8_o *__this,MethodInfo *method)

{
  FUN_181d71180(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== DialogShowTexture$$OnWillShowPanel @ 181d70960

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogShowTexture__OnWillShowPanel(DialogShowTexture_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Text_o *pUVar2;
  char cVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d59c4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19c20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19c24 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59c4 = '\x01';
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
  if (lVar5 != 0) {
    if (DAT_1826cc9b8 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cc9b8 = pcVar4;
    }
    cVar3 = (*DAT_1826cc9b8)(lVar5);
    if (cVar3 == '\0') {
      pUVar2 = (__this->fields).tx;
      if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000181d70acc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                  (pUVar2,STR__270fd88,(pUVar2->klass->vtable)._75_set_text.method);
        return;
      }
    }
    else {
      pUVar1 = (__this->fields).btn;
      if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cda70 = pcVar4;
        }
        lVar5 = (*DAT_1826cda70)(pUVar1);
        if (lVar5 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826ccce0 = pcVar4;
          }
                    /* WARNING: Could not recover jumptable at 0x000181d70aa5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826ccce0)(lVar5,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DialogShowTexture$$HidePanel @ 181d70b40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogShowTexture__HidePanel(DialogShowTexture_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d597d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19c18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19c1c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d597d = '\x01';
  }
  (__this->fields).isShow = false;
  pUVar1 = (__this->fields).im1;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    lVar2 = UnityEngine_Component__GetComponent<Renderer>
                      (pUVar1,Method_UnityEngine_Component_GetComponent<CanvasGroup>__);
    if (lVar2 != 0) {
      if (DAT_1826d3d58 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.CanvasGroup::set_alpha(System.Single)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.CanvasGroup::set_alpha(System.Single)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826d3d58 = pcVar3;
      }
      (*DAT_1826d3d58)(lVar2,0);
      pUVar1 = (__this->fields).im2;
      if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
        lVar2 = UnityEngine_Component__GetComponent<Renderer>
                          (pUVar1,Method_UnityEngine_Component_GetComponent<CanvasGroup>__);
        if (lVar2 != 0) {
          if (DAT_1826d3d58 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.CanvasGroup::set_alpha(System.Single)");
            if (pcVar3 == (code *)0x0) {
              uVar4 = FUN_180116240("UnityEngine.CanvasGroup::set_alpha(System.Single)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826d3d58 = pcVar3;
          }
          (*DAT_1826d3d58)(lVar2,0);
          (__this->fields).showim = (UnityEngine_UI_Image_o *)0x0;
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar3 == (code *)0x0) {
              uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826cda70 = pcVar3;
          }
          lVar2 = (*DAT_1826cda70)(__this);
          if (lVar2 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar3 == (code *)0x0) {
                uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar4,0);
              }
              DAT_1826ccce0 = pcVar3;
            }
                    /* WARNING: Could not recover jumptable at 0x000181d70cc9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*DAT_1826ccce0)(lVar2,0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DialogShowTexture$$ShowPanel @ 181d70d30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogShowTexture__ShowPanel
               (DialogShowTexture_o *__this,System_String_o *spriteName,System_String_o *content,
               UnityEngine_Events_UnityAction_o *action,bool isDiban,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *local_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 local_78;
  longlong *plStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  DialogShowTexture_o *pDStack_50;
  System_String_o *local_48;
  UnityEngine_Events_UnityAction_o *pUStack_40;
  System_String_o *local_38;
  ulonglong uStack_30;
  undefined8 local_28;
  
  if (DAT_1826d5968 == '\0') {
    local_98 = (longlong *)0x0;
    uStack_90 = 0;
    uStack_88 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19c28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19c2c + DAT_1826bf490),&local_98);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5968 = '\x01';
  }
  local_78 = 0;
  plStack_70 = (longlong *)0x0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  local_28 = 0;
  uStack_30 = (ulonglong)isDiban;
  pDStack_50 = __this;
  local_48 = content;
  pUStack_40 = action;
  local_38 = spriteName;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_181d70e2c;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_181d70e2c:
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  local_78 = CONCAT44(local_78._4_4_,0xffffffff);
  local_98 = plVar2;
  plStack_70 = plVar2;
  FUN_180c1e5e0(&local_98,&local_78,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<DialogShowTexture_<ShowPanel>d__8>__
               );
  return;
}


// ==== DialogShowTexture.<>c$$.cctor @ 181d70e90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogShowTexture_<>c___cctor(MethodInfo *method)

{
  DialogShowTexture___c_o *pDVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5962 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x534f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x534fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5962 = '\x01';
  }
  pDVar1 = (DialogShowTexture___c_o *)FUN_18011e230(DialogShowTexture_<>c_TypeInfo);
  DialogShowTexture_<>c_TypeInfo->static_fields->__9 = pDVar1;
  return;
}


// ==== DialogShowTexture.<>c__DisplayClass8_0$$<ShowPanel>b__2 @ 181d70f10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogShowTexture_<>c__DisplayClass8_0__<ShowPanel>b__2
               (DialogShowTexture___c__DisplayClass8_0_o *__this,UnityEngine_Sprite_o *s,
               MethodInfo *method)

{
  DialogShowTexture_o *pDVar1;
  UnityEngine_UI_Image_o *pUVar2;
  CCancellationToken_o *__this_00;
  UnityEngine_UI_Text_o *pUVar3;
  char cVar4;
  code *pcVar5;
  undefined8 uVar6;
  longlong lVar7;
  TypingEffect_o *__this_01;
  
  if (DAT_1826d59b7 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52da8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52dac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59b7 = '\x01';
  }
  pDVar1 = (__this->fields).__4__this;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Equality(pDVar1,0);
  if (cVar4 != '\0') {
    return;
  }
  pDVar1 = (__this->fields).__4__this;
  if ((pDVar1 != (DialogShowTexture_o *)0x0) &&
     (pUVar2 = (pDVar1->fields).showim, pUVar2 != (UnityEngine_UI_Image_o *)0x0)) {
    UnityEngine_UI_Image__set_sprite(pUVar2,s);
    pDVar1 = (__this->fields).__4__this;
    if ((pDVar1 != (DialogShowTexture_o *)0x0) &&
       (pUVar2 = (pDVar1->fields).showim, pUVar2 != (UnityEngine_UI_Image_o *)0x0)) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdea0 = pcVar5;
      }
      (*DAT_1826cdea0)(pUVar2,1);
      pDVar1 = (__this->fields).__4__this;
      if ((pDVar1 != (DialogShowTexture_o *)0x0) &&
         (pUVar2 = (pDVar1->fields).showim, pUVar2 != (UnityEngine_UI_Image_o *)0x0)) {
        (*(pUVar2->klass->vtable)._45_SetNativeSize.methodPtr)
                  (pUVar2,(pUVar2->klass->vtable)._45_SetNativeSize.method);
        pDVar1 = (__this->fields).__4__this;
        if ((pDVar1 != (DialogShowTexture_o *)0x0) &&
           (pUVar2 = (pDVar1->fields).showim, pUVar2 != (UnityEngine_UI_Image_o *)0x0)) {
          uVar6 = UnityEngine_Component__GetComponent<Renderer>
                            (pUVar2,Method_UnityEngine_Component_GetComponent<CanvasGroup>__);
          lVar7 = DG_Tweening_DOTweenModuleUI__DOFade(uVar6,DAT_182365f50,DAT_182365db4,0);
          if ((lVar7 != 0) && (*(char *)(lVar7 + 0xe8) != '\0')) {
            *(undefined4 *)(lVar7 + 0xb4) = 1;
            *(undefined8 *)(lVar7 + 0xb8) = 0;
          }
          pDVar1 = (__this->fields).__4__this;
          if (((pDVar1 != (DialogShowTexture_o *)0x0) &&
              ((pDVar1->fields).tx != (UnityEngine_UI_Text_o *)0x0)) &&
             (lVar7 = UnityEngine_Component__GetComponent<Renderer>(), lVar7 != 0)) {
            __this_00 = *(CCancellationToken_o **)(lVar7 + 0x30);
            if ((__this_00 != (CCancellationToken_o *)0x0) &&
               ((__this_00->fields).actions != (System_Collections_Generic_HashSet_Action__o *)0x0))
            {
              CCancellationToken__Invoke(__this_00,(MethodInfo *)0x0);
            }
            pDVar1 = (__this->fields).__4__this;
            if (((pDVar1 != (DialogShowTexture_o *)0x0) &&
                (pUVar3 = (pDVar1->fields).tx, pUVar3 != (UnityEngine_UI_Text_o *)0x0)) &&
               (__this_01 = (TypingEffect_o *)
                            UnityEngine_Component__GetComponent<Renderer>
                                      (pUVar3,
                                       Method_UnityEngine_Component_GetComponent<TypingEffect>__),
               __this_01 != (TypingEffect_o *)0x0)) {
              TypingEffect__DoAnimText(__this_01,(__this->fields).content,(MethodInfo *)0x0);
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


// ==== DialogShowTexture.<>c__DisplayClass8_0$$<ShowPanel>b__3 @ 181d71160

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogShowTexture_<>c__DisplayClass8_0__<ShowPanel>b__3
               (DialogShowTexture___c__DisplayClass8_0_o *__this,MethodInfo *method)

{
  FrameWork_TimerCallback_o *__this_00;
  
  __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).action;
  if (__this_00 == (FrameWork_TimerCallback_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
  return;
}


