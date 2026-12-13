// ==== WareHouseSelfOperate.<ShowPanel>d__14$$MoveNext @ 18023cba0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WareHouseSelfOperate_<ShowPanel>d__14__MoveNext
               (WareHouseSelfOperate__ShowPanel_d__14_o *__this,MethodInfo *method)

{
  FUN_181cb8020(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== WareHouseSelfOperate$$OnWillShowPanel @ 181cb7750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WareHouseSelfOperate__OnWillShowPanel(WareHouseSelfOperate_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  DG_Tweening_Tween_o *pDVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d55fd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57448 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5744c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55fd = '\x01';
  }
  pUVar1 = (__this->fields).FillImage;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_UI_Image__set_fillAmount(pUVar1,0,0);
    (__this->fields).contentIndex = 0;
    (__this->fields).tempTime = 5.0;
    (__this->fields).isSelfOperateOver = false;
    pDVar2 = (__this->fields).ScaleTween;
    if ((pDVar2 != (DG_Tweening_Tween_o *)0x0) &&
       ((pDVar2->fields)._active_k__BackingField != false)) {
      DG_Tweening_TweenExtensions__Kill(pDVar2,0,0);
    }
    pUVar1 = (__this->fields).ScaleImage;
    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      lVar4 = (*DAT_1826cdc30)(pUVar1);
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      puVar5 = (undefined8 *)UnityEngine_Vector3__get_one(&local_28,0);
      if (lVar4 != 0) {
        local_38 = *puVar5;
        local_30 = *(undefined4 *)(puVar5 + 1);
        if (DAT_1826cae70 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar6 = FUN_180116240(
                                 "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cae70 = pcVar3;
        }
        (*DAT_1826cae70)(lVar4,&local_38);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WareHouseSelfOperate$$ShowPanel @ 181cb78f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WareHouseSelfOperate__ShowPanel
               (WareHouseSelfOperate_o *__this,WarehousePanel_o *_warehousePanel,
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
  WareHouseSelfOperate_o *local_40;
  int32_t local_38;
  undefined4 local_34;
  WarehousePanel_o *local_30;
  UnityEngine_Events_UnityAction_o *local_28;
  undefined8 local_20;
  
  if (DAT_1826d5623 == '\0') {
    local_88 = (longlong *)0x0;
    uStack_80 = 0;
    uStack_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57450 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57454 + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5623 = '\x01';
  }
  local_64 = 0;
  local_34 = 0;
  local_20 = 0;
  local_40 = __this;
  local_38 = jumoMinitues;
  local_30 = _warehousePanel;
  local_28 = action;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_181cb79d9;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_181cb79d9:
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
  FUN_181ca2150(&local_88,&local_68,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<WareHouseSelfOperate_<ShowPanel>d__14>__
               );
  return;
}


// ==== WareHouseSelfOperate$$Update @ 181cb7a40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WareHouseSelfOperate__Update(WareHouseSelfOperate_o *__this,MethodInfo *method)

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
  
  if (DAT_1826d560a == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57458 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5745c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d560a = '\x01';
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


// ==== WareHouseSelfOperate$$.ctor @ 181cb7ee0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WareHouseSelfOperate___ctor(WareHouseSelfOperate_o *__this,MethodInfo *method)

{
  System_String_array *pSVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d55cb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57460 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57464 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55cb = '\x01';
  }
  pSVar1 = (System_String_array *)FUN_18010dcc0(string___TypeInfo,2);
  if (pSVar1 == (System_String_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((STR______26d8020 != (System_String_o *)0x0) &&
     (lVar2 = FUN_18011e180(STR______26d8020,(((pSVar1->obj).klass)->_1).element_class), lVar2 == 0)
     ) {
    uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar3,0);
  }
  if ((int)pSVar1->max_length == 0) {
    uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar3,0);
  }
  pSVar1->m_Items[0] = STR______26d8020;
  if ((STR_______26d7310 != (System_String_o *)0x0) &&
     (lVar2 = FUN_18011e180(STR_______26d7310,(((pSVar1->obj).klass)->_1).element_class), lVar2 == 0
     )) {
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
  (__this->fields).contentStr = pSVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


