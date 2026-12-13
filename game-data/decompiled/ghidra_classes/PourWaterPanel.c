// ==== PourWaterPanel.<<ShowPanel>b__7_0>d$$MoveNext @ 1800166e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PourWaterPanel_<<ShowPanel>b__7_0>d__MoveNext
               (PourWaterPanel___ShowPanel_b__7_0_d_o *__this,MethodInfo *method)

{
  FUN_1806ace40(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== PourWaterPanel$$HidePanel @ 1806ac4d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PourWaterPanel__HidePanel(PourWaterPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c401f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39ff8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c401f = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,200,(MethodInfo *)0x0);
  return;
}


// ==== PourWaterPanel$$ShowPanel @ 1806ac580

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PourWaterPanel__ShowPanel
               (PourWaterPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_SceneManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  undefined8 *puVar2;
  System_Object_array *objs_00;
  Il2CppObject *pIVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  if (DAT_1826c403a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a000 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a004 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c403a = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_SceneManager, __this_00 != (FrameWork_SceneManager_o *)0x0)) {
    FrameWork_SceneManager__ExitStallTrigger(__this_00,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_01 = (pFVar1->fields).m_UIManager;
      objs_00 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      pIVar3 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar2 = Method_PourWaterPanel_<ShowPanel>b__7_0__;
      pIVar3[1].klass = (Il2CppClass *)*Method_PourWaterPanel_<ShowPanel>b__7_0__;
      pIVar3[2].monitor = puVar2;
      pIVar3[2].klass = (Il2CppClass *)__this;
      if (objs_00 != (System_Object_array *)0x0) {
        lVar4 = FUN_18011e180(pIVar3,(((objs_00->obj).klass)->_1).element_class);
        if (lVar4 == 0) {
          uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        if ((int)objs_00->max_length == 0) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        objs_00->m_Items[0] = pIVar3;
        if (__this_01 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowTopUI(__this_01,0x19,false,objs_00,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PourWaterPanel$$<ShowPanel>b__7_0 @ 1806ac710

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PourWaterPanel__<ShowPanel>b__7_0(PourWaterPanel_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  PourWaterPanel_o *local_10;
  
  if (DAT_1826c4072 == '\0') {
    local_58 = (longlong *)0x0;
    uStack_50 = 0;
    uStack_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a008 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a00c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4072 = '\x01';
  }
  local_34 = 0;
  local_10 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1806ac7c3;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1806ac7c3:
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  local_58._0_4_ = SUB84(plVar2,0);
  local_58._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_30 = (undefined4)local_58;
  uStack_2c = local_58._4_4_;
  uStack_28 = 0;
  uStack_24 = 0;
  local_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  local_38 = 0xffffffff;
  local_58 = plVar2;
  FUN_181c9d600(&local_58,&local_38,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<PourWaterPanel_<<ShowPanel>b__7_0>d>__
               );
  return;
}


// ==== PourWaterPanel$$<ShowPanel>b__7_1 @ 1806ac820

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PourWaterPanel__<ShowPanel>b__7_1(PourWaterPanel_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong *plVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  plVar6 = (longlong *)0x0;
  if (DAT_1826c4090 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a010 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a014 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4090 = '\x01';
  }
  lVar3 = DG_Tweening_DOTweenModuleUI__DOFade((__this->fields).mask,DAT_182365f50,DAT_182365e44,0);
  if (((lVar3 == 0) || (*(char *)(lVar3 + 0xe8) == '\0')) || (*(char *)(lVar3 + 0x100) != '\0')) {
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  else {
    *(undefined1 *)(lVar3 + 0x9c) = 1;
  }
  uVar1 = *(undefined8 *)(lVar3 + 0x80);
  lVar4 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
  puVar2 = Method_PourWaterPanel_<ShowPanel>b__7_2__;
  *(undefined8 *)(lVar4 + 0x10) = *Method_PourWaterPanel_<ShowPanel>b__7_2__;
  *(undefined8 **)(lVar4 + 0x28) = puVar2;
  *(PourWaterPanel_o **)(lVar4 + 0x20) = __this;
  plVar5 = (longlong *)System_Delegate__Combine(uVar1,lVar4,0);
  if (plVar5 != (longlong *)0x0) {
    if ((DG_Tweening_TweenCallback_c *)*plVar5 == DG_Tweening_TweenCallback_TypeInfo) {
      plVar6 = plVar5;
    }
    if (plVar6 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(plVar5);
    }
  }
  *(longlong **)(lVar3 + 0x80) = plVar6;
  return;
}


// ==== PourWaterPanel$$<ShowPanel>b__7_2 @ 1806ac950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PourWaterPanel__<ShowPanel>b__7_2(PourWaterPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_SceneManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerMoveController_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  FrameWork_MessageManager_o *pFVar5;
  char cVar6;
  code *pcVar7;
  longlong lVar8;
  System_Object_array *pSVar9;
  Il2CppObject *pIVar10;
  undefined8 uVar11;
  undefined4 local_res8 [2];
  
  if (DAT_1826c4077 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a018 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a01c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4077 = '\x01';
  }
  pUVar1 = (__this->fields).ShowAnimObj;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar6 = UnityEngine_Object__op_Inequality(pUVar1,0);
  if (cVar6 != '\0') {
    pUVar1 = (__this->fields).ShowAnimObj;
    if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto LAB_1806acd81;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar7 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826ccce0 = pcVar7;
    }
    (*DAT_1826ccce0)(pUVar1,0);
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar3 = (pFVar2->fields).m_SceneManager, pFVar3 != (FrameWork_SceneManager_o *)0x0)) &&
     (pUVar1 = (pFVar3->fields).currentScene, pUVar1 != (UnityEngine_GameObject_o *)0x0)) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar7 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cbf40 = pcVar7;
    }
    lVar8 = (*DAT_1826cbf40)(pUVar1);
    if ((lVar8 != 0) &&
       (lVar8 = UnityEngine_Transform__Find(lVar8,STR_Boil_water_Boil_water_02_26e1dd0), lVar8 != 0)
       ) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar7 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cda70 = pcVar7;
      }
      lVar8 = (*DAT_1826cda70)(lVar8);
      if (lVar8 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar7 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826ccce0 = pcVar7;
        }
        (*DAT_1826ccce0)(lVar8,1);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar4 = (pFVar2->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0))
        {
          FrameWork_PlayerManager__SetDisAble(pFVar4,true,(MethodInfo *)0x0);
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar3 = (pFVar2->fields).m_SceneManager, pFVar3 != (FrameWork_SceneManager_o *)0x0))
          {
            FrameWork_SceneManager__CheckStallTrigger(pFVar3,(MethodInfo *)0x0);
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                (pFVar4 = (pFVar2->fields).m_PlayerManager,
                pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
               (__this_00 = (pFVar4->fields).PlayerMove, __this_00 != (PlayerMoveController_o *)0x0)
               ) {
              PlayerMoveController__SetPlayState
                        (__this_00,(pFVar4->fields)._curState,(MethodInfo *)0x0);
              pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                 (__this_01 = (pFVar2->fields).m_UIManager,
                 __this_01 != (FrameWork_UIManager_o *)0x0)) {
                FrameWork_UIManager__ExitPanel(__this_01,200,(MethodInfo *)0x0);
                pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
                  pFVar5 = (pFVar2->fields).m_MessageManager;
                  pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  local_res8[0] = 10;
                  pIVar10 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                  if (pSVar9 != (System_Object_array *)0x0) {
                    if ((pIVar10 != (Il2CppObject *)0x0) &&
                       (lVar8 = FUN_18011e180(pIVar10,(((pSVar9->obj).klass)->_1).element_class),
                       lVar8 == 0)) {
                      uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar11,0);
                    }
                    if ((int)pSVar9->max_length == 0) {
                      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar11,0);
                    }
                    pSVar9->m_Items[0] = pIVar10;
                    if (pFVar5 != (FrameWork_MessageManager_o *)0x0) {
                      FrameWork_MessageManager__DelayDispatchMessage
                                (pFVar5,0xbbd,pSVar9,(MethodInfo *)0x0);
                      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
                        pFVar5 = (pFVar2->fields).m_MessageManager;
                        pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                        local_res8[0] = 8;
                        pIVar10 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res8)
                        ;
                        if (pSVar9 != (System_Object_array *)0x0) {
                          if ((pIVar10 != (Il2CppObject *)0x0) &&
                             (lVar8 = FUN_18011e180(pIVar10,(((pSVar9->obj).klass)->_1).
                                                            element_class), lVar8 == 0)) {
                            uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar11,0);
                          }
                          if ((int)pSVar9->max_length == 0) {
                            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar11,0);
                          }
                          pSVar9->m_Items[0] = pIVar10;
                          if ((STR_2_2705a28 != (Il2CppObject *)0x0) &&
                             (lVar8 = FUN_18011e180(STR_2_2705a28,
                                                    (((pSVar9->obj).klass)->_1).element_class),
                             lVar8 == 0)) {
                            uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar11,0);
                          }
                          if ((uint)pSVar9->max_length < 2) {
                            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar11,0);
                          }
                          pSVar9->m_Items[1] = STR_2_2705a28;
                          if (pFVar5 != (FrameWork_MessageManager_o *)0x0) {
                            FrameWork_MessageManager__DelayDispatchMessage
                                      (pFVar5,0xbb9,pSVar9,(MethodInfo *)0x0);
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
LAB_1806acd81:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


