// ==== YaoyaoPanel$$OnWillShowPanel @ 1802e8990

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void YaoyaoPanel__OnWillShowPanel(YaoyaoPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  UnityEngine_GameObject_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).bar;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_UI_Image__set_fillAmount(pUVar1,0,0);
    pUVar2 = (__this->fields).finsh1;
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
      (*DAT_1826ccce0)(pUVar2,0);
      pUVar2 = (__this->fields).finsh2;
      if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar3 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826ccce0 = pcVar3;
        }
        (*DAT_1826ccce0)(pUVar2,0);
        pUVar2 = (__this->fields).finsh3;
        if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar3 == (code *)0x0) {
              uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826ccce0 = pcVar3;
          }
          (*DAT_1826ccce0)(pUVar2,0);
          pUVar2 = (__this->fields).operationPanel;
          if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar3 == (code *)0x0) {
                uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar4,0);
              }
              DAT_1826ccce0 = pcVar3;
            }
            (*DAT_1826ccce0)(pUVar2,0);
            (__this->fields).step = 0;
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== YaoyaoPanel$$ChangeModel @ 1802e8b10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void YaoyaoPanel__ChangeModel(YaoyaoPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *__this_00;
  FrameWork_SceneManager_o *pFVar2;
  UnityEngine_GameObject_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  if (DAT_1826c0b4a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d340 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0b4a = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_PlayerManager, __this_00 != (FrameWork_PlayerManager_o *)0x0))
  {
    FrameWork_PlayerManager__SetDisAble(__this_00,false,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_SceneManager, pFVar2 != (FrameWork_SceneManager_o *)0x0)) {
      FrameWork_SceneManager__ExitStallTrigger(pFVar2,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar2 = (pFVar1->fields).m_SceneManager, pFVar2 != (FrameWork_SceneManager_o *)0x0)) &&
         (pUVar3 = (pFVar2->fields).currentScene, pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cbf40 = pcVar4;
        }
        lVar5 = (*DAT_1826cbf40)(pUVar3);
        if (lVar5 != 0) {
          lVar5 = UnityEngine_Transform__Find(lVar5,STR_Audio_Audio_Source_RockingCar_27066d8,0);
          if (lVar5 != 0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar4 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826cda70 = pcVar4;
            }
            lVar5 = (*DAT_1826cda70)(lVar5);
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
              (*DAT_1826ccce0)(lVar5,1);
              pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                  (pFVar2 = (pFVar1->fields).m_SceneManager,
                  pFVar2 != (FrameWork_SceneManager_o *)0x0)) &&
                 (pUVar3 = (pFVar2->fields).currentScene, pUVar3 != (UnityEngine_GameObject_o *)0x0)
                 ) {
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar4 == (code *)0x0) {
                    uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar6,0);
                  }
                  DAT_1826cbf40 = pcVar4;
                }
                lVar5 = (*DAT_1826cbf40)(pUVar3);
                if (lVar5 != 0) {
                  lVar5 = UnityEngine_Transform__Find
                                    (lVar5,STR_AimGameObject_yaoyaoche_AimB_27062d8,0);
                  if (lVar5 != 0) {
                    lVar5 = UnityEngine_Component__GetComponent<Renderer>
                                      (lVar5,Method_UnityEngine_Component_GetComponent<Animator>__);
                    uVar6 = STR_Move_27069f8;
                    if (lVar5 != 0) {
                      if (DAT_1826d1a40 == (code *)0x0) {
                        pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                                  );
                        if (pcVar4 == (code *)0x0) {
                          uVar6 = FUN_180116240(
                                               "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                               );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar6,0);
                        }
                        DAT_1826d1a40 = pcVar4;
                      }
                      (*DAT_1826d1a40)(lVar5,uVar6,1);
                      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                          (pFVar2 = (pFVar1->fields).m_SceneManager,
                          pFVar2 != (FrameWork_SceneManager_o *)0x0)) &&
                         (pUVar3 = (pFVar2->fields).currentScene,
                         pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
                        if (DAT_1826cbf40 == (code *)0x0) {
                          pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                          if (pcVar4 == (code *)0x0) {
                            uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar6,0);
                          }
                          DAT_1826cbf40 = pcVar4;
                        }
                        lVar5 = (*DAT_1826cbf40)(pUVar3);
                        if (lVar5 != 0) {
                          lVar5 = UnityEngine_Transform__Find
                                            (lVar5,STR_AimGameObject_yaoyaoche_Aim_2705e68,0);
                          if (lVar5 != 0) {
                            lVar5 = UnityEngine_Component__GetComponent<Renderer>
                                              (lVar5,
                                               Method_UnityEngine_Component_GetComponent<Animator>__
                                              );
                            uVar6 = STR_Move_27069f8;
                            if (lVar5 != 0) {
                              if (DAT_1826d1a40 == (code *)0x0) {
                                pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                                  );
                                if (pcVar4 == (code *)0x0) {
                                  uVar6 = FUN_180116240(
                                                  "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar6,0);
                                }
                                DAT_1826d1a40 = pcVar4;
                              }
                              (*DAT_1826d1a40)(lVar5,uVar6,1);
                              pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                              if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                                  (pFVar2 = (pFVar1->fields).m_SceneManager,
                                  pFVar2 != (FrameWork_SceneManager_o *)0x0)) &&
                                 (pUVar3 = (pFVar2->fields).currentScene,
                                 pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
                                if (DAT_1826cbf40 == (code *)0x0) {
                                  pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                  if (pcVar4 == (code *)0x0) {
                                    uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()")
                                    ;
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar6,0);
                                  }
                                  DAT_1826cbf40 = pcVar4;
                                }
                                lVar5 = (*DAT_1826cbf40)(pUVar3);
                                if (lVar5 != 0) {
                                  lVar5 = UnityEngine_Transform__Find
                                                    (lVar5,
                                                  STR_AimGameObject_yaoyaoche_Aim_yaobi01__2705108,0
                                                  );
                                  if (lVar5 != 0) {
                                    if (DAT_1826cda70 == (code *)0x0) {
                                      pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                      if (pcVar4 == (code *)0x0) {
                                        uVar6 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar6,0);
                                      }
                                      DAT_1826cda70 = pcVar4;
                                    }
                                    lVar5 = (*DAT_1826cda70)(lVar5);
                                    if (lVar5 != 0) {
                                      if (DAT_1826ccce0 == (code *)0x0) {
                                        pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                        if (pcVar4 == (code *)0x0) {
                                          uVar6 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar6,0);
                                        }
                                        DAT_1826ccce0 = pcVar4;
                                      }
                                      (*DAT_1826ccce0)(lVar5,1);
                                      (__this->fields).isStart = true;
                                      (__this->fields).continueTime = 0.0;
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
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== YaoyaoPanel$$HidePanel @ 1802e9090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void YaoyaoPanel__HidePanel(YaoyaoPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c0bab == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d348 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0bab = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  (__this->fields).continueTime = 0.0;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0x5d,(MethodInfo *)0x0);
  return;
}


// ==== YaoyaoPanel$$ShowPanel @ 1802e9150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void YaoyaoPanel__ShowPanel(YaoyaoPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Image_o *pUVar2;
  undefined8 *puVar3;
  code *pcVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined8 uVar8;
  longlong *plVar9;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  plVar9 = (longlong *)0x0;
  if (DAT_1826c0a9f == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d360 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d364 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0a9f = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).xiacheBtn;
  if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(pUVar1);
    if (lVar5 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826ccce0 = pcVar4;
      }
      (*DAT_1826ccce0)(lVar5,0);
      pUVar2 = (__this->fields).mask;
      if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
        local_28 = 0;
        uStack_20 = 0;
        (*(pUVar2->klass->vtable)._23_set_color.methodPtr)
                  (pUVar2,&local_28,(pUVar2->klass->vtable)._23_set_color.method);
        lVar5 = DG_Tweening_DOTweenModuleUI__DOFade
                          ((__this->fields).mask,DAT_182365f50,DAT_182365e44,0);
        if ((lVar5 == 0) || (*(char *)(lVar5 + 0xe8) == '\0')) {
          if (lVar5 == 0) goto LAB_1802e9344;
        }
        else {
          *(undefined4 *)(lVar5 + 0xb4) = 1;
          *(undefined8 *)(lVar5 + 0xb8) = 0;
        }
        if ((*(char *)(lVar5 + 0xe8) != '\0') && (*(char *)(lVar5 + 0x100) == '\0')) {
          *(undefined1 *)(lVar5 + 0x9c) = 1;
        }
        uVar8 = *(undefined8 *)(lVar5 + 0x80);
        lVar6 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
        puVar3 = Method_YaoyaoPanel_<ShowPanel>b__13_0__;
        *(undefined8 *)(lVar6 + 0x10) = *Method_YaoyaoPanel_<ShowPanel>b__13_0__;
        *(undefined8 **)(lVar6 + 0x28) = puVar3;
        *(YaoyaoPanel_o **)(lVar6 + 0x20) = __this;
        plVar7 = (longlong *)System_Delegate__Combine(uVar8,lVar6,0);
        if (plVar7 != (longlong *)0x0) {
          if ((DG_Tweening_TweenCallback_c *)*plVar7 == DG_Tweening_TweenCallback_TypeInfo) {
            plVar9 = plVar7;
          }
          if (plVar9 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bf90(plVar7);
          }
        }
        *(longlong **)(lVar5 + 0x80) = plVar9;
        return;
      }
    }
  }
LAB_1802e9344:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== YaoyaoPanel$$Update @ 1802e9380

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void YaoyaoPanel__Update(YaoyaoPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *pFVar3;
  UnityEngine_GameObject_o *pUVar4;
  FrameWork_CoroutineManager_o *__this_00;
  intptr_t *piVar5;
  code *pcVar6;
  System_Action_o *pCallback;
  int64_t iVar7;
  undefined8 uVar8;
  float fVar9;
  
  if (DAT_1826c0adb == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d370 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d374 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0adb = '\x01';
  }
  if ((__this->fields).isStart == false) {
    return;
  }
  if (DAT_1826cb4a8 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
    if (pcVar6 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826cb4a8 = pcVar6;
  }
  fVar9 = (float)(*DAT_1826cb4a8)();
  pUVar1 = (__this->fields).bar;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_UI_Image__set_fillAmount
              (pUVar1,fVar9 * _DAT_182365cf0 + (pUVar1->fields).m_FillAmount);
    pUVar1 = (__this->fields).bar;
    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
      if ((DAT_182365dcc <= (pUVar1->fields).m_FillAmount) && ((__this->fields).step == 0)) {
        (__this->fields).step = 1;
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar3 = (pFVar2->fields).m_AudioManager, pFVar3 == (FrameWork_AudioManager_o *)0x0))
        goto LAB_1802e964e;
        FrameWork_AudioManager__PlaySound(pFVar3,STR_getstar_01_2704e60,(MethodInfo *)0x0);
        pUVar4 = (__this->fields).finsh1;
        if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto LAB_1802e964e;
        UnityEngine_GameObject__SetActive(pUVar4,1);
      }
      pUVar1 = (__this->fields).bar;
      if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
        if ((DAT_182365e88 <= (pUVar1->fields).m_FillAmount) && ((__this->fields).step == 1)) {
          (__this->fields).step = 2;
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
             (pFVar3 = (pFVar2->fields).m_AudioManager, pFVar3 == (FrameWork_AudioManager_o *)0x0))
          goto LAB_1802e964e;
          FrameWork_AudioManager__PlaySound(pFVar3,STR_getstar_02_2704c88,(MethodInfo *)0x0);
          pUVar4 = (__this->fields).finsh2;
          if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto LAB_1802e964e;
          UnityEngine_GameObject__SetActive(pUVar4,1);
        }
        pUVar1 = (__this->fields).bar;
        if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
          if (((pUVar1->fields).m_FillAmount < DAT_182365f34) || ((__this->fields).step != 2)) {
            return;
          }
          (__this->fields).step = 3;
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar3 = (pFVar2->fields).m_AudioManager, pFVar3 != (FrameWork_AudioManager_o *)0x0))
          {
            FrameWork_AudioManager__PlaySound(pFVar3,STR_getstar_03_27055e0,(MethodInfo *)0x0);
            pUVar4 = (__this->fields).finsh3;
            if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive(pUVar4,1,0);
              (__this->fields).isStart = false;
              pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
                __this_00 = (pFVar2->fields).m_CoroutineManager;
                pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                piVar5 = Method_YaoyaoPanel_<Update>b__15_0__;
                (pCallback->fields).super.super.method_ptr = *Method_YaoyaoPanel_<Update>b__15_0__;
                (pCallback->fields).super.super.method = (intptr_t)piVar5;
                (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
                if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
                  iVar7 = FrameWork_CoroutineManager__CallDelay
                                    (__this_00,DAT_182365f50,pCallback,(MethodInfo *)0x0);
                  (__this->fields).couriteid = iVar7;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1802e964e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== YaoyaoPanel$$OnInit @ 1802e9660

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void YaoyaoPanel__OnInit(YaoyaoPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0ac6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d350 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d354 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0ac6 = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).xiacheBtn;
  if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar2 = (pUVar1->fields).m_OnClick,
     pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
    pUVar1 = (__this->fields).xiacheBtn;
    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
      pUVar2 = (pUVar1->fields).m_OnClick;
      lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar3 = Method_YaoyaoPanel_<OnInit>b__16_0__;
      *(undefined8 *)(lVar4 + 0x10) = *Method_YaoyaoPanel_<OnInit>b__16_0__;
      *(undefined8 **)(lVar4 + 0x28) = puVar3;
      *(YaoyaoPanel_o **)(lVar4 + 0x20) = __this;
      if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== YaoyaoPanel$$QuitYaoyaoche @ 1802e9750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void YaoyaoPanel__QuitYaoyaoche(YaoyaoPanel_o *__this,MethodInfo *method)

{
  uint8_t uVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_CoroutineManager_o *__this_00;
  FrameWork_MessageManager_o *__this_01;
  UnityEngine_UI_Button_o *pUVar3;
  UnityEngine_UI_Image_o *pUVar4;
  intptr_t *piVar5;
  System_Object_array *pParam;
  Il2CppObject *pIVar6;
  longlong lVar7;
  undefined8 uVar8;
  code *pcVar9;
  DG_Tweening_TweenCallback_o *pDVar10;
  longlong *plVar11;
  longlong *plVar12;
  undefined4 local_res8 [2];
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  plVar12 = (longlong *)0x0;
  if (DAT_1826c0ae1 == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d358 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d35c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0ae1 = '\x01';
  }
  (__this->fields).isStart = false;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar2->fields).m_CoroutineManager,
     __this_00 == (FrameWork_CoroutineManager_o *)0x0)) goto LAB_1802e9ad2;
  FrameWork_CoroutineManager__StopCoroutine(__this_00,(__this->fields).couriteid,(MethodInfo *)0x0);
  if ((__this->fields).step != 0) {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_1802e9ad2;
    __this_01 = (pFVar2->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res8[0] = 2;
    pIVar6 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res8);
    if (pParam == (System_Object_array *)0x0) goto LAB_1802e9ad2;
    if (pIVar6 != (Il2CppObject *)0x0) {
      lVar7 = FUN_18011e180(pIVar6,(((pParam->obj).klass)->_1).element_class);
      if (lVar7 == 0) {
        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
    }
    if ((int)pParam->max_length == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    pParam->m_Items[0] = pIVar6;
    uVar1 = (__this->fields).step;
    uVar8 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    pIVar6 = (Il2CppObject *)System_Number__FormatInt32(uVar1,0,uVar8);
    if (pIVar6 != (Il2CppObject *)0x0) {
      lVar7 = FUN_18011e180(pIVar6,(((pParam->obj).klass)->_1).element_class);
      if (lVar7 == 0) {
        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
    }
    if ((uint)pParam->max_length < 2) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    pParam->m_Items[1] = pIVar6;
    if (__this_01 == (FrameWork_MessageManager_o *)0x0) goto LAB_1802e9ad2;
    FrameWork_MessageManager__DelayDispatchMessage(__this_01,0xbb9,pParam,(MethodInfo *)0x0);
  }
  pUVar3 = (__this->fields).xiacheBtn;
  if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar9 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cda70 = pcVar9;
    }
    lVar7 = (*DAT_1826cda70)(pUVar3);
    if (lVar7 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar9 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826ccce0 = pcVar9;
      }
      (*DAT_1826ccce0)(lVar7,0);
      pUVar4 = (__this->fields).mask;
      if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
        local_38 = 0;
        uStack_30 = 0;
        (*(pUVar4->klass->vtable)._23_set_color.methodPtr)
                  (pUVar4,&local_38,(pUVar4->klass->vtable)._23_set_color.method);
        lVar7 = DG_Tweening_DOTweenModuleUI__DOFade
                          ((__this->fields).mask,DAT_182365f50,DAT_182365e44,0);
        if ((lVar7 == 0) || (*(char *)(lVar7 + 0xe8) == '\0')) {
          if (lVar7 == 0) goto LAB_1802e9ad2;
        }
        else {
          *(undefined4 *)(lVar7 + 0xb4) = 1;
          *(undefined8 *)(lVar7 + 0xb8) = 0;
        }
        if ((*(char *)(lVar7 + 0xe8) != '\0') && (*(char *)(lVar7 + 0x100) == '\0')) {
          *(undefined1 *)(lVar7 + 0x9c) = 1;
        }
        uVar8 = *(undefined8 *)(lVar7 + 0x80);
        if ((((YaoyaoPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((YaoyaoPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pDVar10 = YaoyaoPanel_<>c_TypeInfo->static_fields->__9__17_0;
        if (pDVar10 == (DG_Tweening_TweenCallback_o *)0x0) {
          if ((((YaoyaoPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((YaoyaoPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pIVar6 = (Il2CppObject *)YaoyaoPanel_<>c_TypeInfo->static_fields->__9;
          pDVar10 = (DG_Tweening_TweenCallback_o *)FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo)
          ;
          piVar5 = Method_YaoyaoPanel_<>c_<QuitYaoyaoche>b__17_0__;
          (pDVar10->fields).super.super.method_ptr =
               *Method_YaoyaoPanel_<>c_<QuitYaoyaoche>b__17_0__;
          (pDVar10->fields).super.super.method = (intptr_t)piVar5;
          (pDVar10->fields).super.super.m_target = pIVar6;
          YaoyaoPanel_<>c_TypeInfo->static_fields->__9__17_0 = pDVar10;
        }
        plVar11 = (longlong *)System_Delegate__Combine(uVar8,pDVar10,0);
        if (plVar11 != (longlong *)0x0) {
          if ((DG_Tweening_TweenCallback_c *)*plVar11 == DG_Tweening_TweenCallback_TypeInfo) {
            plVar12 = plVar11;
          }
          if (plVar12 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bf90(plVar11);
          }
        }
        *(longlong **)(lVar7 + 0x80) = plVar12;
        return;
      }
    }
  }
LAB_1802e9ad2:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== YaoyaoPanel$$<ShowPanel>b__13_0 @ 1802e9b50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void YaoyaoPanel__<ShowPanel>b__13_0(YaoyaoPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_UI_Button_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0ad6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d368 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d36c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0ad6 = '\x01';
  }
  pUVar1 = (__this->fields).operationPanel;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826ccce0 = pcVar3;
    }
    (*DAT_1826ccce0)(pUVar1);
    YaoyaoPanel__ChangeModel(__this,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).xiacheBtn;
    if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cda70 = pcVar3;
      }
      lVar4 = (*DAT_1826cda70)(pUVar2);
      if (lVar4 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826ccce0 = pcVar3;
        }
        (*DAT_1826ccce0)(lVar4,1);
        lVar4 = DG_Tweening_DOTweenModuleUI__DOFade((__this->fields).mask,0,DAT_182365db4,0);
        if (lVar4 != 0) {
          if (*(char *)(lVar4 + 0xe8) == '\0') {
            if (lVar4 == 0) {
              return;
            }
          }
          else {
            *(undefined4 *)(lVar4 + 0xb4) = 1;
            *(undefined8 *)(lVar4 + 0xb8) = 0;
          }
          if ((*(char *)(lVar4 + 0xe8) != '\0') && (*(char *)(lVar4 + 0x100) == '\0')) {
            *(undefined1 *)(lVar4 + 0x9c) = 1;
          }
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== YaoyaoPanel$$<Update>b__15_0 @ 1802e9d30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void YaoyaoPanel__<Update>b__15_0(YaoyaoPanel_o *__this,MethodInfo *method)

{
  (__this->fields).continueTime = 0.0;
  YaoyaoPanel__QuitYaoyaoche(__this,(MethodInfo *)0x0);
  return;
}


// ==== YaoyaoPanel$$<OnInit>b__16_0 @ 1802e9d50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void YaoyaoPanel__<OnInit>b__16_0(YaoyaoPanel_o *__this,MethodInfo *method)

{
  YaoyaoPanel__QuitYaoyaoche(__this,(MethodInfo *)0x0);
  return;
}


// ==== YaoyaoPanel.<>c$$.cctor @ 1802e9d60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void YaoyaoPanel_<>c___cctor(MethodInfo *method)

{
  YaoyaoPanel___c_o *pYVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0b0d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53720 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53724 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0b0d = '\x01';
  }
  pYVar1 = (YaoyaoPanel___c_o *)FUN_18011e230(YaoyaoPanel_<>c_TypeInfo);
  YaoyaoPanel_<>c_TypeInfo->static_fields->__9 = pYVar1;
  return;
}


// ==== YaoyaoPanel.<>c$$<QuitYaoyaoche>b__17_0 @ 1802e9de0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void YaoyaoPanel_<>c__<QuitYaoyaoche>b__17_0(YaoyaoPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_SceneManager_o *pFVar2;
  UnityEngine_GameObject_o *pUVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerMoveController_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  FrameWork_MessageManager_o *__this_02;
  code *pcVar5;
  longlong lVar6;
  System_Object_array *pParam;
  Il2CppObject *pIVar7;
  undefined8 uVar8;
  undefined4 local_res18 [4];
  
  if (DAT_1826c0a9c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50ff0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50ff4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0a9c = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_SceneManager, pFVar2 != (FrameWork_SceneManager_o *)0x0)) &&
     (pUVar3 = (pFVar2->fields).currentScene, pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar5 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cbf40 = pcVar5;
    }
    lVar6 = (*DAT_1826cbf40)(pUVar3);
    if (lVar6 != 0) {
      lVar6 = UnityEngine_Transform__Find(lVar6,STR_Audio_Audio_Source_RockingCar_27066d8);
      if (lVar6 != 0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar5 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cda70 = pcVar5;
        }
        lVar6 = (*DAT_1826cda70)(lVar6);
        if (lVar6 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar5 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826ccce0 = pcVar5;
          }
          (*DAT_1826ccce0)(lVar6,0);
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar2 = (pFVar1->fields).m_SceneManager, pFVar2 != (FrameWork_SceneManager_o *)0x0))
             && (pUVar3 = (pFVar2->fields).currentScene, pUVar3 != (UnityEngine_GameObject_o *)0x0))
          {
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar5 == (code *)0x0) {
                uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826cbf40 = pcVar5;
            }
            lVar6 = (*DAT_1826cbf40)(pUVar3);
            if (lVar6 != 0) {
              lVar6 = UnityEngine_Transform__Find(lVar6,STR_AimGameObject_yaoyaoche_AimB_27062d8);
              if (lVar6 != 0) {
                lVar6 = UnityEngine_Component__GetComponent<Renderer>
                                  (lVar6,Method_UnityEngine_Component_GetComponent<Animator>__);
                uVar8 = STR_Move_27069f8;
                if (lVar6 != 0) {
                  if (DAT_1826d1a40 == (code *)0x0) {
                    pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                                  );
                    if (pcVar5 == (code *)0x0) {
                      uVar8 = FUN_180116240(
                                           "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar8,0);
                    }
                    DAT_1826d1a40 = pcVar5;
                  }
                  (*DAT_1826d1a40)(lVar6,uVar8);
                  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                      (pFVar2 = (pFVar1->fields).m_SceneManager,
                      pFVar2 != (FrameWork_SceneManager_o *)0x0)) &&
                     (pUVar3 = (pFVar2->fields).currentScene,
                     pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
                    if (DAT_1826cbf40 == (code *)0x0) {
                      pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                      if (pcVar5 == (code *)0x0) {
                        uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar8,0);
                      }
                      DAT_1826cbf40 = pcVar5;
                    }
                    lVar6 = (*DAT_1826cbf40)(pUVar3);
                    if (lVar6 != 0) {
                      lVar6 = UnityEngine_Transform__Find
                                        (lVar6,STR_AimGameObject_yaoyaoche_Aim_2705e68);
                      if (lVar6 != 0) {
                        lVar6 = UnityEngine_Component__GetComponent<Renderer>
                                          (lVar6,
                                           Method_UnityEngine_Component_GetComponent<Animator>__);
                        uVar8 = STR_Move_27069f8;
                        if (lVar6 != 0) {
                          if (DAT_1826d1a40 == (code *)0x0) {
                            pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                                  );
                            if (pcVar5 == (code *)0x0) {
                              uVar8 = FUN_180116240(
                                                  "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar8,0);
                            }
                            DAT_1826d1a40 = pcVar5;
                          }
                          (*DAT_1826d1a40)(lVar6,uVar8);
                          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                          if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                             (pFVar4 = (pFVar1->fields).m_PlayerManager,
                             pFVar4 != (FrameWork_PlayerManager_o *)0x0)) {
                            FrameWork_PlayerManager__SetDisAble(pFVar4,true,(MethodInfo *)0x0);
                            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                            if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                               (pFVar2 = (pFVar1->fields).m_SceneManager,
                               pFVar2 != (FrameWork_SceneManager_o *)0x0)) {
                              FrameWork_SceneManager__CheckStallTrigger(pFVar2,(MethodInfo *)0x0);
                              pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                              if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                                  (pFVar4 = (pFVar1->fields).m_PlayerManager,
                                  pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
                                 (__this_00 = (pFVar4->fields).PlayerMove,
                                 __this_00 != (PlayerMoveController_o *)0x0)) {
                                PlayerMoveController__SetPlayState
                                          (__this_00,(pFVar4->fields)._curState,(MethodInfo *)0x0);
                                pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                                    (pFVar2 = (pFVar1->fields).m_SceneManager,
                                    pFVar2 != (FrameWork_SceneManager_o *)0x0)) &&
                                   (pUVar3 = (pFVar2->fields).currentScene,
                                   pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
                                  if (DAT_1826cbf40 == (code *)0x0) {
                                    pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                    if (pcVar5 == (code *)0x0) {
                                      uVar8 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar8,0);
                                    }
                                    DAT_1826cbf40 = pcVar5;
                                  }
                                  lVar6 = (*DAT_1826cbf40)(pUVar3);
                                  if (lVar6 != 0) {
                                    lVar6 = UnityEngine_Transform__Find
                                                      (lVar6,
                                                  STR_AimGameObject_yaoyaoche_Aim_yaobi01__2705108);
                                    if (lVar6 != 0) {
                                      if (DAT_1826cda70 == (code *)0x0) {
                                        pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                        if (pcVar5 == (code *)0x0) {
                                          uVar8 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar8,0);
                                        }
                                        DAT_1826cda70 = pcVar5;
                                      }
                                      lVar6 = (*DAT_1826cda70)(lVar6);
                                      if (lVar6 != 0) {
                                        if (DAT_1826ccce0 == (code *)0x0) {
                                          pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                          if (pcVar5 == (code *)0x0) {
                                            uVar8 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                            FUN_180114c40(uVar8,0);
                                          }
                                          DAT_1826ccce0 = pcVar5;
                                        }
                                        (*DAT_1826ccce0)(lVar6,0);
                                        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->
                                                 Instance;
                                        if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                                           (__this_01 = (pFVar1->fields).m_UIManager,
                                           __this_01 != (FrameWork_UIManager_o *)0x0)) {
                                          FrameWork_UIManager__ExitPanel
                                                    (__this_01,0x5d,(MethodInfo *)0x0);
                                          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->
                                                   Instance;
                                          if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                                            __this_02 = (pFVar1->fields).m_MessageManager;
                                            pParam = (System_Object_array *)
                                                     FUN_18010dcc0(object___TypeInfo,1);
                                            local_res18[0] = 10;
                                            pIVar7 = (Il2CppObject *)
                                                     FUN_18011de60(int_TypeInfo,local_res18);
                                            if (pParam != (System_Object_array *)0x0) {
                                              if (pIVar7 != (Il2CppObject *)0x0) {
                                                lVar6 = FUN_18011e180(pIVar7,(((pParam->obj).klass)
                                                                             ->_1).element_class);
                                                if (lVar6 == 0) {
                                                  uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                  FUN_18015bcd0(uVar8,0);
                                                }
                                              }
                                              if ((int)pParam->max_length == 0) {
                                                uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar8,0);
                                              }
                                              pParam->m_Items[0] = pIVar7;
                                              if (__this_02 != (FrameWork_MessageManager_o *)0x0) {
                                                FrameWork_MessageManager__DelayDispatchMessage
                                                          (__this_02,0xbbd,pParam,(MethodInfo *)0x0)
                                                ;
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


