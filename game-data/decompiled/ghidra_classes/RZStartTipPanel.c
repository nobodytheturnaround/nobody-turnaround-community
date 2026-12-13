// ==== RZStartTipPanel$$Init @ 1805b5260

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZStartTipPanel__Init(RZStartTipPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_UI_Text_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  undefined8 *puVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3aec == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c218 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c21c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3aec = '\x01';
  }
  pUVar1 = (__this->fields).bgimage;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826ccce0 = pcVar5;
    }
    (*DAT_1826ccce0)(pUVar1,1);
    pUVar2 = (__this->fields).numText;
    if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cda70 = pcVar5;
      }
      lVar6 = (*DAT_1826cda70)(pUVar2);
      if (lVar6 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826ccce0 = pcVar5;
        }
        (*DAT_1826ccce0)(lVar6,1);
        pUVar1 = (__this->fields).tipTextObj;
        if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826ccce0 = pcVar5;
          }
          (*DAT_1826ccce0)(pUVar1,0);
          pUVar2 = (__this->fields).numText;
          if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
            (*(pUVar2->klass->vtable)._75_set_text.methodPtr)(pUVar2,STR_3_2706850);
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
               (__this_00 = (pFVar3->fields).m_AudioManager,
               __this_00 != (FrameWork_AudioManager_o *)0x0)) {
              FrameWork_AudioManager__PlaySound
                        (__this_00,STR_Expressage_Countdown_271f518,(MethodInfo *)0x0);
              if ((((DG_Tweening_DOTween_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((DG_Tweening_DOTween_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              lVar6 = DG_Tweening_DOTween__Sequence(0);
              pUVar2 = (__this->fields).numText;
              if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar5 == (code *)0x0) {
                    uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar7,0);
                  }
                  DAT_1826cdc30 = pcVar5;
                }
                uVar7 = (*DAT_1826cdc30)(pUVar2);
                local_28 = 0x3f99999a3f99999a;
                local_20 = CONCAT44(local_20._4_4_,0x3f99999a);
                lVar8 = DG_Tweening_ShortcutExtensions__DOScale(uVar7,&local_28,DAT_182365db4,0);
                if ((((lVar6 != 0) && (*(char *)(lVar6 + 0xe8) != '\0')) &&
                    (*(char *)(lVar6 + 0x100) == '\0')) &&
                   (((lVar8 != 0 && (*(char *)(lVar8 + 0xe8) != '\0')) &&
                    (*(char *)(lVar8 + 0xe9) == '\0')))) {
                  DG_Tweening_Sequence__DoInsert(lVar6,lVar8,*(undefined4 *)(lVar6 + 0xa0),0);
                }
                pUVar2 = (__this->fields).numText;
                if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                  if (DAT_1826cdc30 == (code *)0x0) {
                    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                    if (pcVar5 == (code *)0x0) {
                      uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar7,0);
                    }
                    DAT_1826cdc30 = pcVar5;
                  }
                  uVar7 = (*DAT_1826cdc30)(pUVar2);
                  local_28 = 0x3f99999a3f99999a;
                  local_20 = CONCAT44(local_20._4_4_,0x3f99999a);
                  lVar8 = DG_Tweening_ShortcutExtensions__DOScale(uVar7,&local_28,DAT_182365eb0,0);
                  if (((lVar6 != 0) && (*(char *)(lVar6 + 0xe8) != '\0')) &&
                     ((*(char *)(lVar6 + 0x100) == '\0' &&
                      (((lVar8 != 0 && (*(char *)(lVar8 + 0xe8) != '\0')) &&
                       (*(char *)(lVar8 + 0xe9) == '\0')))))) {
                    DG_Tweening_Sequence__DoInsert(lVar6,lVar8,*(undefined4 *)(lVar6 + 0xa0),0);
                  }
                  lVar8 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
                  puVar4 = Method_RZStartTipPanel_<Init>b__4_0__;
                  *(undefined8 *)(lVar8 + 0x10) = *Method_RZStartTipPanel_<Init>b__4_0__;
                  *(undefined8 **)(lVar8 + 0x28) = puVar4;
                  *(RZStartTipPanel_o **)(lVar8 + 0x20) = __this;
                  if (((lVar6 != 0) && (*(char *)(lVar6 + 0xe8) != '\0')) &&
                     (*(char *)(lVar6 + 0x100) == '\0')) {
                    DG_Tweening_Sequence__DoInsertCallback
                              (lVar6,lVar8,*(undefined4 *)(lVar6 + 0xa0),0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZStartTipPanel$$ToTwo @ 1805b5690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZStartTipPanel__ToTwo(RZStartTipPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  undefined8 *puVar2;
  longlong lVar3;
  code *pcVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3af3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c228 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c22c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3af3 = '\x01';
  }
  if ((((DG_Tweening_DOTween_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((DG_Tweening_DOTween_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  lVar3 = DG_Tweening_DOTween__Sequence(0);
  pUVar1 = (__this->fields).numText;
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar4;
    }
    uVar5 = (*DAT_1826cdc30)(pUVar1);
    local_28 = 0x3f99999a3f99999a;
    local_20 = CONCAT44(local_20._4_4_,0x3f99999a);
    lVar6 = DG_Tweening_ShortcutExtensions__DOScale(uVar5,&local_28,DAT_182365db4,0);
    if ((((lVar3 != 0) && (*(char *)(lVar3 + 0xe8) != '\0')) && (*(char *)(lVar3 + 0x100) == '\0'))
       && (((lVar6 != 0 && (*(char *)(lVar6 + 0xe8) != '\0')) && (*(char *)(lVar6 + 0xe9) == '\0')))
       ) {
      DG_Tweening_Sequence__DoInsert(lVar3,lVar6,*(undefined4 *)(lVar3 + 0xa0),0);
    }
    pUVar1 = (__this->fields).numText;
    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cdc30 = pcVar4;
      }
      uVar5 = (*DAT_1826cdc30)(pUVar1);
      local_28 = 0x3f99999a3f99999a;
      local_20 = CONCAT44(local_20._4_4_,0x3f99999a);
      lVar6 = DG_Tweening_ShortcutExtensions__DOScale(uVar5,&local_28,DAT_182365eb0,0);
      if (((lVar3 != 0) && (*(char *)(lVar3 + 0xe8) != '\0')) &&
         ((*(char *)(lVar3 + 0x100) == '\0' &&
          (((lVar6 != 0 && (*(char *)(lVar6 + 0xe8) != '\0')) && (*(char *)(lVar6 + 0xe9) == '\0')))
          ))) {
        DG_Tweening_Sequence__DoInsert(lVar3,lVar6,*(undefined4 *)(lVar3 + 0xa0),0);
      }
      lVar6 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
      puVar2 = Method_RZStartTipPanel_<ToTwo>b__5_0__;
      *(undefined8 *)(lVar6 + 0x10) = *Method_RZStartTipPanel_<ToTwo>b__5_0__;
      *(undefined8 **)(lVar6 + 0x28) = puVar2;
      *(RZStartTipPanel_o **)(lVar6 + 0x20) = __this;
      if (((lVar3 != 0) && (*(char *)(lVar3 + 0xe8) != '\0')) && (*(char *)(lVar3 + 0x100) == '\0'))
      {
        DG_Tweening_Sequence__DoInsertCallback(lVar3,lVar6,*(undefined4 *)(lVar3 + 0xa0),0);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZStartTipPanel$$����� @ 1805b5920

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZStartTipPanel_______(RZStartTipPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  undefined8 *puVar2;
  longlong lVar3;
  code *pcVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3ae6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c220 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c224 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ae6 = '\x01';
  }
  if ((((DG_Tweening_DOTween_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((DG_Tweening_DOTween_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  lVar3 = DG_Tweening_DOTween__Sequence(0);
  pUVar1 = (__this->fields).numText;
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar4;
    }
    uVar5 = (*DAT_1826cdc30)(pUVar1);
    local_28 = 0x3f99999a3f99999a;
    local_20 = CONCAT44(local_20._4_4_,0x3f99999a);
    lVar6 = DG_Tweening_ShortcutExtensions__DOScale(uVar5,&local_28,DAT_182365db4,0);
    if ((((lVar3 != 0) && (*(char *)(lVar3 + 0xe8) != '\0')) && (*(char *)(lVar3 + 0x100) == '\0'))
       && (((lVar6 != 0 && (*(char *)(lVar6 + 0xe8) != '\0')) && (*(char *)(lVar6 + 0xe9) == '\0')))
       ) {
      DG_Tweening_Sequence__DoInsert(lVar3,lVar6,*(undefined4 *)(lVar3 + 0xa0),0);
    }
    pUVar1 = (__this->fields).numText;
    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cdc30 = pcVar4;
      }
      uVar5 = (*DAT_1826cdc30)(pUVar1);
      local_28 = 0x3f99999a3f99999a;
      local_20 = CONCAT44(local_20._4_4_,0x3f99999a);
      lVar6 = DG_Tweening_ShortcutExtensions__DOScale(uVar5,&local_28,DAT_182365eb0,0);
      if (((lVar3 != 0) && (*(char *)(lVar3 + 0xe8) != '\0')) &&
         ((*(char *)(lVar3 + 0x100) == '\0' &&
          (((lVar6 != 0 && (*(char *)(lVar6 + 0xe8) != '\0')) && (*(char *)(lVar6 + 0xe9) == '\0')))
          ))) {
        DG_Tweening_Sequence__DoInsert(lVar3,lVar6,*(undefined4 *)(lVar3 + 0xa0),0);
      }
      lVar6 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
      puVar2 = Method_RZStartTipPanel_<ToOne>b__6_0__;
      *(undefined8 *)(lVar6 + 0x10) = *Method_RZStartTipPanel_<ToOne>b__6_0__;
      *(undefined8 **)(lVar6 + 0x28) = puVar2;
      *(RZStartTipPanel_o **)(lVar6 + 0x20) = __this;
      if (((lVar3 != 0) && (*(char *)(lVar3 + 0xe8) != '\0')) && (*(char *)(lVar3 + 0x100) == '\0'))
      {
        DG_Tweening_Sequence__DoInsertCallback(lVar3,lVar6,*(undefined4 *)(lVar3 + 0xa0),0);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZStartTipPanel$$������ @ 1805b5bb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZStartTipPanel________(RZStartTipPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_UI_Text_o *pUVar2;
  UnityEngine_GameObject_o *pUVar3;
  FrameWork_CoroutineManager_o *__this_01;
  intptr_t *piVar4;
  code *pcVar5;
  longlong lVar6;
  System_Action_o *pCallback;
  undefined8 uVar7;
  
  if (DAT_1826c3ace == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c210 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c214 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ace = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_Expressage_Start_271fe90,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).numText;
    if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cda70 = pcVar5;
      }
      lVar6 = (*DAT_1826cda70)(pUVar2);
      if (lVar6 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826ccce0 = pcVar5;
        }
        (*DAT_1826ccce0)(lVar6,0);
        pUVar3 = (__this->fields).tipTextObj;
        if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826ccce0 = pcVar5;
          }
          (*DAT_1826ccce0)(pUVar3,1);
          pUVar3 = (__this->fields).bgimage;
          if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar5 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826ccce0 = pcVar5;
            }
            (*DAT_1826ccce0)(pUVar3,0);
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
              __this_01 = (pFVar1->fields).m_CoroutineManager;
              pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
              piVar4 = Method_RZStartTipPanel_<Ending>b__7_0__;
              (pCallback->fields).super.super.method_ptr = *Method_RZStartTipPanel_<Ending>b__7_0__;
              (pCallback->fields).super.super.method = (intptr_t)piVar4;
              (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
              if (__this_01 != (FrameWork_CoroutineManager_o *)0x0) {
                FrameWork_CoroutineManager__CallDelay
                          (__this_01,DAT_18236609c,pCallback,(MethodInfo *)0x0);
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


// ==== RZStartTipPanel$$<Init>b__4_0 @ 1805b5e00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZStartTipPanel__<Init>b__4_0(RZStartTipPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_UI_Text_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b21 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c238 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c23c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b21 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_Expressage_Countdown_271f518,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).numText;
    if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      lVar4 = (*DAT_1826cdc30)(pUVar2);
      if (lVar4 != 0) {
        local_28 = 0x3dcccccd3dcccccd;
        local_20 = CONCAT44(local_20._4_4_,0x3dcccccd);
        if (DAT_1826cae70 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240(
                                 "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cae70 = pcVar3;
        }
        (*DAT_1826cae70)(lVar4,&local_28);
        pUVar2 = (__this->fields).numText;
        if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                    (pUVar2,STR_2_2705a28,(pUVar2->klass->vtable)._75_set_text.method);
          RZStartTipPanel__ToTwo(__this,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZStartTipPanel$$<ToTwo>b__5_0 @ 1805b5fa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZStartTipPanel__<ToTwo>b__5_0(RZStartTipPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_UI_Text_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3aed == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c240 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c244 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3aed = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_Expressage_Countdown_271f518,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).numText;
    if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      lVar4 = (*DAT_1826cdc30)(pUVar2);
      if (lVar4 != 0) {
        local_28 = 0x3dcccccd3dcccccd;
        local_20 = CONCAT44(local_20._4_4_,0x3dcccccd);
        if (DAT_1826cae70 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240(
                                 "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cae70 = pcVar3;
        }
        (*DAT_1826cae70)(lVar4,&local_28);
        pUVar2 = (__this->fields).numText;
        if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                    (pUVar2,STR_1_27046d0,(pUVar2->klass->vtable)._75_set_text.method);
          RZStartTipPanel_______(__this,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZStartTipPanel$$<ToOne>b__6_0 @ 1805b6140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZStartTipPanel__<ToOne>b__6_0(RZStartTipPanel_o *__this,MethodInfo *method)

{
  RZStartTipPanel________(__this,(MethodInfo *)0x0);
  return;
}


// ==== RZStartTipPanel$$<Ending>b__7_0 @ 1805b6150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZStartTipPanel__<Ending>b__7_0(RZStartTipPanel_o *__this,MethodInfo *method)

{
  RZMTBGameMgr_o *pRVar1;
  RZMTBUIDailyWork_o *__this_00;
  UnityEngine_Animator_o *pUVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b00 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c230 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c234 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b00 = '\x01';
  }
  pRVar1 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
  if ((pRVar1 != (RZMTBGameMgr_o *)0x0) &&
     (__this_00 = (pRVar1->fields)._UIManager_k__BackingField,
     __this_00 != (RZMTBUIDailyWork_o *)0x0)) {
    RZMTBUIDailyWork__StartInit(__this_00,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).anim;
    if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__Play(pUVar2,STR__270fd88,0xffffffff,DAT_182366b58,0);
      pRVar1 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
      if (pRVar1 != (RZMTBGameMgr_o *)0x0) {
        RZMTBGameMgr__FirstInit(pRVar1,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


