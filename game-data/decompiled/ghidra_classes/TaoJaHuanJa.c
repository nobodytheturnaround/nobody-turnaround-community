// ==== TaoJaHuanJa$$get_PlayerIndex @ 1803974a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint8_t TaoJaHuanJa__get_PlayerIndex(TaoJaHuanJa_o *__this,MethodInfo *method)

{
  return (__this->fields)._playerindex;
}


// ==== TaoJaHuanJa$$set_PlayerIndex @ 1808044f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TaoJaHuanJa__set_PlayerIndex(TaoJaHuanJa_o *__this,uint8_t value,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  UnityEngine_GameObject_o *pUVar5;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c486e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a1e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a1e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c486e = '\x01';
  }
  (__this->fields)._playerindex = value;
  if ((value & 1) == 0) {
    pUVar5 = (__this->fields).player1;
    if (pUVar5 == (UnityEngine_GameObject_o *)0x0) {
LAB_1808048c8:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar1 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826ccce0 = pcVar1;
    }
    (*DAT_1826ccce0)(pUVar5,0);
    pUVar5 = (__this->fields).player2;
    if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto LAB_1808048c8;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar1 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826ccce0 = pcVar1;
    }
    (*DAT_1826ccce0)(pUVar5,1);
    pUVar5 = (__this->fields).player2;
    if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto LAB_1808048c8;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar1 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cbf40 = pcVar1;
    }
    lVar2 = (*DAT_1826cbf40)(pUVar5);
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    puVar3 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
    if (lVar2 == 0) goto LAB_1808048c8;
    local_38 = *puVar3;
    local_30 = *(undefined4 *)(puVar3 + 1);
    if (DAT_1826cae70 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar1 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cae70 = pcVar1;
    }
    (*DAT_1826cae70)(lVar2,&local_38);
    pUVar5 = (__this->fields).player2;
    if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto LAB_1808048c8;
    if (DAT_1826cbf40 != (code *)0x0) goto LAB_18080482b;
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar1 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
  }
  else {
    pUVar5 = (__this->fields).player2;
    if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto LAB_1808048c8;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar1 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826ccce0 = pcVar1;
    }
    (*DAT_1826ccce0)(pUVar5,0);
    pUVar5 = (__this->fields).player1;
    if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto LAB_1808048c8;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar1 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826ccce0 = pcVar1;
    }
    (*DAT_1826ccce0)(pUVar5,1);
    pUVar5 = (__this->fields).player1;
    if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto LAB_1808048c8;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar1 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cbf40 = pcVar1;
    }
    lVar2 = (*DAT_1826cbf40)(pUVar5);
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    puVar3 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
    if (lVar2 == 0) goto LAB_1808048c8;
    local_38 = *puVar3;
    local_30 = *(undefined4 *)(puVar3 + 1);
    if (DAT_1826cae70 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar1 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cae70 = pcVar1;
    }
    (*DAT_1826cae70)(lVar2,&local_38);
    pUVar5 = (__this->fields).player1;
    if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto LAB_1808048c8;
    if (DAT_1826cbf40 != (code *)0x0) goto LAB_18080482b;
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar1 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
  }
  DAT_1826cbf40 = pcVar1;
LAB_18080482b:
  uVar4 = (*DAT_1826cbf40)(pUVar5);
  lVar2 = DG_Tweening_ShortcutExtensions__DOScale(uVar4,DAT_182365f50,DAT_182365d78,0);
  if (lVar2 != 0) {
    if (*(char *)(lVar2 + 0xe8) == '\0') {
      if (lVar2 == 0) {
        return;
      }
    }
    else {
      *(undefined4 *)(lVar2 + 0xb4) = 1;
      *(undefined8 *)(lVar2 + 0xb8) = 0;
    }
    if ((*(char *)(lVar2 + 0xe8) != '\0') && (*(char *)(lVar2 + 0x100) == '\0')) {
      *(undefined1 *)(lVar2 + 0x9c) = 1;
    }
  }
  return;
}


// ==== TaoJaHuanJa$$OnWillShowPanel @ 180804990

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TaoJaHuanJa__OnWillShowPanel(TaoJaHuanJa_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_UI_Image_o *pUVar2;
  DG_Tweening_Tween_o *pDVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c483c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a1d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a1d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c483c = '\x01';
  }
  pUVar1 = (__this->fields).player1;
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
    pUVar1 = (__this->fields).player2;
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
      pUVar2 = (__this->fields).progressImage;
      if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
        UnityEngine_UI_Image__set_fillAmount(pUVar2,0,0);
        (__this->fields).timeTemp = 3.0;
        (__this->fields).isLoading = false;
        pDVar3 = (__this->fields).ScaleTween;
        if ((pDVar3 != (DG_Tweening_Tween_o *)0x0) &&
           ((pDVar3->fields)._active_k__BackingField != false)) {
          DG_Tweening_TweenExtensions__Kill(pDVar3,0,0);
        }
        pUVar2 = (__this->fields).ScaleImage;
        if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar4 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cdc30 = pcVar4;
          }
          lVar5 = (*DAT_1826cdc30)(pUVar2);
          if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          puVar6 = (undefined8 *)UnityEngine_Vector3__get_one(&local_28,0);
          if (lVar5 != 0) {
            local_38 = *puVar6;
            local_30 = *(undefined4 *)(puVar6 + 1);
            if (DAT_1826cae70 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar4 == (code *)0x0) {
                uVar7 = FUN_180116240(
                                     "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cae70 = pcVar4;
            }
            (*DAT_1826cae70)(lVar5,&local_38);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TaoJaHuanJa$$HidePanel @ 180804bd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TaoJaHuanJa__HidePanel(TaoJaHuanJa_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c486d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a1c8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c486d = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0x85,(MethodInfo *)0x0);
  return;
}


// ==== TaoJaHuanJa$$ShowPanel @ 180804c80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TaoJaHuanJa__ShowPanel(TaoJaHuanJa_o *__this,System_Object_array *objs,MethodInfo *method)

{
  Il2CppClass *pIVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_CoroutineManager_o *__this_00;
  undefined8 *puVar3;
  intptr_t *piVar4;
  Il2CppObject *pIVar5;
  Il2CppClass *pIVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong lVar9;
  longlong *plVar10;
  System_Action_o *pCallback;
  longlong *plVar11;
  
  plVar11 = (longlong *)0x0;
  if (DAT_1826c4813 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a1d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a1dc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4813 = '\x01';
  }
  pIVar5 = (Il2CppObject *)FUN_18011e230(TaoJaHuanJa_<>c__DisplayClass15_0_TypeInfo);
  if (pIVar5 != (Il2CppObject *)0x0) {
    pIVar5[1].monitor = __this;
    FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
    if (objs != (System_Object_array *)0x0) {
      if ((int)objs->max_length == 0) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pIVar1 = (Il2CppClass *)objs->m_Items[0];
      pIVar6 = (Il2CppClass *)0x0;
      if (pIVar1 != (Il2CppClass *)0x0) {
        if ((pIVar1->_1).image == UnityEngine_Events_UnityAction_TypeInfo) {
          pIVar6 = pIVar1;
        }
        if (pIVar6 == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90();
        }
      }
      pIVar5[1].klass = pIVar6;
      uVar7 = DG_Tweening_DOTweenModuleUI__DOFillAmount
                        ((__this->fields).progressImage,DAT_182365f50,(__this->fields).progressTime)
      ;
      lVar8 = DG_Tweening_TweenSettingsExtensions__SetDelay<object>
                        (uVar7,DAT_182365e44,
                         Method_DG_Tweening_TweenSettingsExtensions_SetDelay<TweenerCore<float,_float,_FloatOptions>>__
                        );
      if ((lVar8 == 0) || (*(char *)(lVar8 + 0xe8) == '\0')) {
        if (lVar8 == 0) goto LAB_180804e95;
      }
      else {
        *(undefined4 *)(lVar8 + 0xb4) = 1;
        *(undefined8 *)(lVar8 + 0xb8) = 0;
      }
      if ((*(char *)(lVar8 + 0xe8) != '\0') && (*(char *)(lVar8 + 0x100) == '\0')) {
        *(undefined1 *)(lVar8 + 0x9c) = 1;
      }
      uVar7 = *(undefined8 *)(lVar8 + 0x80);
      lVar9 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
      puVar3 = Method_TaoJaHuanJa_<>c__DisplayClass15_0_<ShowPanel>b__1__;
      *(undefined8 *)(lVar9 + 0x10) = *Method_TaoJaHuanJa_<>c__DisplayClass15_0_<ShowPanel>b__1__;
      *(undefined8 **)(lVar9 + 0x28) = puVar3;
      *(Il2CppObject **)(lVar9 + 0x20) = pIVar5;
      plVar10 = (longlong *)System_Delegate__Combine(uVar7,lVar9,0);
      if (plVar10 != (longlong *)0x0) {
        if ((DG_Tweening_TweenCallback_c *)*plVar10 == DG_Tweening_TweenCallback_TypeInfo) {
          plVar11 = plVar10;
        }
        if (plVar11 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(plVar10);
        }
      }
      *(longlong **)(lVar8 + 0x80) = plVar11;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
        __this_00 = (pFVar2->fields).m_CoroutineManager;
        pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
        piVar4 = Method_TaoJaHuanJa_<>c__DisplayClass15_0_<ShowPanel>b__0__;
        (pCallback->fields).super.super.method_ptr =
             *Method_TaoJaHuanJa_<>c__DisplayClass15_0_<ShowPanel>b__0__;
        (pCallback->fields).super.super.method = (intptr_t)piVar4;
        (pCallback->fields).super.super.m_target = pIVar5;
        if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
          FrameWork_CoroutineManager__CallDelay(__this_00,DAT_182365e44,pCallback,(MethodInfo *)0x0)
          ;
          return;
        }
      }
    }
  }
LAB_180804e95:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TaoJaHuanJa$$Update @ 180804ec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TaoJaHuanJa__Update(TaoJaHuanJa_o *__this,MethodInfo *method)

{
  float fVar1;
  bool bVar2;
  code *pcVar3;
  undefined8 uVar4;
  float fVar5;
  
  if ((__this->fields).isLoading != false) {
    fVar1 = (__this->fields).timeTemp;
    if (DAT_1826cb4a8 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cb4a8 = pcVar3;
    }
    fVar5 = (float)(*DAT_1826cb4a8)();
    fVar5 = fVar5 + fVar1;
    bVar2 = DAT_182365e44 <= fVar5;
    (__this->fields).timeTemp = fVar5;
    if (bVar2) {
      (__this->fields).timeTemp = 0.0;
      TaoJaHuanJa__set_PlayerIndex(__this,(__this->fields)._playerindex + 1,(MethodInfo *)0x0);
    }
  }
  return;
}


// ==== TaoJaHuanJa$$.ctor @ 180804f50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TaoJaHuanJa___ctor(TaoJaHuanJa_o *__this,MethodInfo *method)

{
  (__this->fields).progressTime = 3.0;
  (__this->fields).timeTemp = 3.0;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== TaoJaHuanJa.<>c__DisplayClass15_0$$<ShowPanel>b__1 @ 180804f70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TaoJaHuanJa_<>c__DisplayClass15_0__<ShowPanel>b__1
               (TaoJaHuanJa___c__DisplayClass15_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  FrameWork_TimerCallback_o *__this_01;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4811 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51cf8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51cfc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4811 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)) {
    FrameWork_UIManager__PopPanel(__this_00,(MethodInfo *)0x0);
    __this_01 = (FrameWork_TimerCallback_o *)(__this->fields).action;
    if (__this_01 != (FrameWork_TimerCallback_o *)0x0) {
      FrameWork_TimerCallback__Invoke(__this_01,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TaoJaHuanJa.<>c__DisplayClass15_0$$<ShowPanel>b__0 @ 180805020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TaoJaHuanJa_<>c__DisplayClass15_0__<ShowPanel>b__0
               (TaoJaHuanJa___c__DisplayClass15_0_o *__this,MethodInfo *method)

{
  TaoJaHuanJa_o *pTVar1;
  UnityEngine_UI_Image_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  DG_Tweening_Tween_o *pDVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4870 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51cf0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51cf4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4870 = '\x01';
  }
  pTVar1 = (__this->fields).__4__this;
  if (pTVar1 != (TaoJaHuanJa_o *)0x0) {
    (pTVar1->fields).isLoading = true;
    pTVar1 = (__this->fields).__4__this;
    if ((pTVar1 != (TaoJaHuanJa_o *)0x0) &&
       (pUVar2 = (pTVar1->fields).ScaleImage, pUVar2 != (UnityEngine_UI_Image_o *)0x0)) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      uVar4 = (*DAT_1826cdc30)(pUVar2);
      pDVar5 = (DG_Tweening_Tween_o *)
               DG_Tweening_ShortcutExtensions__DOScale(uVar4,DAT_182365f94,DAT_182365e44,0);
      if (pDVar5 != (DG_Tweening_Tween_o *)0x0) {
        if ((pDVar5->fields)._active_k__BackingField == false) {
          if (pDVar5 == (DG_Tweening_Tween_o *)0x0) goto LAB_180805172;
        }
        else {
          (pDVar5->fields).easeType = 1;
          (pDVar5->fields).customEase = (DG_Tweening_EaseFunction_o *)0x0;
        }
        if ((pDVar5->fields)._active_k__BackingField != false) {
          if ((pDVar5->fields).creationLocked == false) {
            (pDVar5->fields).loops = -1;
            (pDVar5->fields).loopType = 1;
            if ((pDVar5->fields).super.tweenType == 0) {
              (pDVar5->fields).fullDuration = INFINITY;
            }
          }
          if (((pDVar5->fields)._active_k__BackingField != false) &&
             ((pDVar5->fields).creationLocked == false)) {
            (pDVar5->fields).autoKill = true;
          }
        }
      }
LAB_180805172:
      (pTVar1->fields).ScaleTween = pDVar5;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


