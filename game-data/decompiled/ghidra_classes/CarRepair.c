// ==== CarRepair$$Awake @ 18052ba00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepair__Awake(CarRepair_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  CarRepirSystem_o *pCVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3787 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf2b0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf2b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3787 = '\x01';
  }
  CarRepair_TypeInfo->static_fields->SP = __this;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
    pCVar3 = (pFVar2->fields).carRepirSystem;
    (__this->fields)._sys = pCVar3;
    if (pCVar3 != (CarRepirSystem_o *)0x0) {
      (pCVar3->fields).scene = __this;
      pCVar3 = (__this->fields)._sys;
      if (pCVar3 != (CarRepirSystem_o *)0x0) {
        CarRepirSystem__UpdateAllWorkers(pCVar3,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepair$$OnDestroy @ 18052bad0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepair__OnDestroy(CarRepair_o *__this,MethodInfo *method)

{
  CarRepirSystem_o *pCVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c372a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf2d8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf2dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c372a = '\x01';
  }
  CarRepair_TypeInfo->static_fields->SP = (CarRepair_o *)0x0;
  pCVar1 = (__this->fields)._sys;
  if (pCVar1 != (CarRepirSystem_o *)0x0) {
    (pCVar1->fields).scene = (CarRepair_o *)0x0;
    pCVar1 = (__this->fields)._sys;
    if (pCVar1 != (CarRepirSystem_o *)0x0) {
      (pCVar1->fields).ui = (CarRepairUIPanel_o *)0x0;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepair$$Start @ 18052bb80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepair__Start(CarRepair_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  uint uVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_SceneManager_o *pFVar5;
  FrameWork_PlayerManager_o *__this_00;
  FrameWork_CameraManager_o *pFVar6;
  UnityEngine_Camera_o *pUVar7;
  UnityEngine_GameObject_o *pUVar8;
  FrameWork_UIManager_o *__this_01;
  CarRepirSystem_o *pCVar9;
  System_Collections_Generic_List_bool__o *pSVar10;
  System_Boolean_array *pSVar11;
  undefined8 *puVar12;
  intptr_t *piVar13;
  code *pcVar14;
  longlong lVar15;
  System_Action_o *act;
  System_Object_array *objs;
  undefined8 uVar16;
  int iVar17;
  
  iVar17 = 0;
  if (DAT_1826c379f == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf308 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c379f = '\x01';
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar5 = (pFVar4->fields).m_SceneManager, pFVar5 != (FrameWork_SceneManager_o *)0x0)) {
    FrameWork_SceneManager__ExitStallTrigger(pFVar5,(MethodInfo *)0x0);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar4->fields).m_PlayerManager, __this_00 != (FrameWork_PlayerManager_o *)0x0)
       ) {
      FrameWork_PlayerManager__SetDisAble(__this_00,false,(MethodInfo *)0x0);
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar6 = (pFVar4->fields).m_CameraManager, pFVar6 != (FrameWork_CameraManager_o *)0x0))
         && (pUVar7 = (pFVar6->fields).MainCamera, pUVar7 != (UnityEngine_Camera_o *)0x0)) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar14 == (code *)0x0) {
            uVar16 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar16,0);
          }
          DAT_1826cda70 = pcVar14;
        }
        lVar15 = (*DAT_1826cda70)(pUVar7);
        if (lVar15 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar14 == (code *)0x0) {
              uVar16 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar16,0);
            }
            DAT_1826ccce0 = pcVar14;
          }
          (*DAT_1826ccce0)(lVar15,0);
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar5 = (pFVar4->fields).m_SceneManager, pFVar5 != (FrameWork_SceneManager_o *)0x0))
             && (pUVar8 = (pFVar5->fields).LightParent, pUVar8 != (UnityEngine_GameObject_o *)0x0))
          {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar14 == (code *)0x0) {
                uVar16 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar16,0);
              }
              DAT_1826ccce0 = pcVar14;
            }
            (*DAT_1826ccce0)(pUVar8,0);
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
              __this_01 = (pFVar4->fields).m_UIManager;
              act = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
              piVar13 = Method_CarRepair_<Start>b__16_0__;
              (act->fields).super.super.method_ptr = *Method_CarRepair_<Start>b__16_0__;
              (act->fields).super.super.method = (intptr_t)piVar13;
              (act->fields).super.super.m_target = (Il2CppObject *)__this;
              objs = (System_Object_array *)
                     Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                               (Method_System_Array_Empty<object>__);
              if (__this_01 != (FrameWork_UIManager_o *)0x0) {
                FrameWork_UIManager__ShowPanel(__this_01,0xab,act,objs,(MethodInfo *)0x0);
                CarRepair__InitCarStationBuild(__this,(MethodInfo *)0x0);
                pCVar9 = (__this->fields)._sys;
                while (pCVar9 != (CarRepirSystem_o *)0x0) {
                  if ((pCVar9->fields).waitPosCarNum <= iVar17) {
                    return;
                  }
                  pSVar10 = (__this->fields)._waitCarPosState;
                  if ((pSVar10 == (System_Collections_Generic_List_bool__o *)0x0) ||
                     (pSVar11 = (pSVar10->fields)._items, pSVar11 == (System_Boolean_array *)0x0))
                  break;
                  iVar2 = (pSVar10->fields)._size;
                  if (iVar2 == (int)pSVar11->max_length) {
                    puVar12 = *(undefined8 **)
                               (*(longlong *)
                                 (*(longlong *)
                                   (Method_System_Collections_Generic_List<bool>_Add__ + 0x18) +
                                 0xc0) + 0x60);
                    (*(code *)*puVar12)(pSVar10,iVar2 + 1,puVar12);
                  }
                  pSVar11 = (pSVar10->fields)._items;
                  uVar3 = (pSVar10->fields)._size;
                  (pSVar10->fields)._size = uVar3 + 1;
                  if (pSVar11 == (System_Boolean_array *)0x0) break;
                  if ((uint)pSVar11->max_length <= uVar3) {
                    uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar16,0);
                  }
                  pSVar11->m_Items[(int)uVar3] = false;
                  piVar1 = &(pSVar10->fields)._version;
                  *piVar1 = *piVar1 + 1;
                  iVar17 = iVar17 + 1;
                  pCVar9 = (__this->fields)._sys;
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


// ==== CarRepair$$AddCar @ 18052bed0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepair__AddCar(CarRepair_o *__this,CarRepairCar_o *car,MethodInfo *method)

{
  int32_t iVar1;
  System_Collections_Generic_List_bool__o *pSVar2;
  System_Collections_Generic_List_GameObject__o *pSVar3;
  UnityEngine_GameObject_o *pUVar4;
  System_Collections_Generic_List_Transform__o *pSVar5;
  UnityEngine_Transform_o *pUVar6;
  CarRepirSystem_o *pCVar7;
  CarRepairUIPanel_o *__this_00;
  uint uVar8;
  code *pcVar9;
  undefined8 uVar10;
  longlong lVar11;
  longlong lVar12;
  longlong *plVar13;
  Il2CppObject *message;
  longlong lVar14;
  uint uVar15;
  int32_t local_res8 [2];
  longlong local_68;
  undefined4 local_60;
  longlong local_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  uVar15 = 0;
  if (DAT_1826c375a == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf2a0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf2a4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c375a = '\x01';
  }
  pSVar2 = (__this->fields)._waitCarPosState;
  if (pSVar2 != (System_Collections_Generic_List_bool__o *)0x0) {
    lVar14 = 0;
    uVar8 = (pSVar2->fields)._size;
LAB_18052bf61:
    if ((int)uVar8 <= (int)uVar15) goto LAB_18052c399;
    if (uVar15 < uVar8) {
      if (((pSVar2->fields)._items)->m_Items[lVar14] != false) {
        uVar15 = uVar15 + 1;
        lVar14 = lVar14 + 1;
        goto LAB_18052bf61;
      }
      if (uVar15 == 0xffffffff) goto LAB_18052c399;
      if (car == (CarRepairCar_o *)0x0) goto LAB_18052c4fd;
      (car->fields).carPosIndex = uVar15;
      CarRepair__SetCarPosState(__this,car,true,(MethodInfo *)0x0);
      pSVar3 = (__this->fields).carPres;
      if (pSVar3 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_18052c4fd;
      iVar1 = (pSVar3->fields)._size;
      if (DAT_1826cef00 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0(
                                      "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                      );
        if (pcVar9 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cef00 = pcVar9;
      }
      uVar8 = (*DAT_1826cef00)(0,iVar1);
      if (uVar8 < (uint)(pSVar3->fields)._size) {
        pUVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar8];
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar9 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cdc30 = pcVar9;
        }
        uVar10 = (*DAT_1826cdc30)(__this);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        lVar14 = UnityEngine_Object__Instantiate<object>
                           (pUVar4,uVar10,Method_UnityEngine_Object_Instantiate<GameObject>__);
        iVar1 = (car->fields).index;
        uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar10 = System_Number__FormatInt32(iVar1,0,uVar10,0);
        uVar10 = System_String__Concat(STR_car_270ca48,uVar10);
        if (lVar14 != 0) {
          UnityEngine_Object__set_name(lVar14,uVar10);
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar9 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cbf40 = pcVar9;
          }
          lVar11 = (*DAT_1826cbf40)(lVar14);
          pSVar5 = (__this->fields).carPoss;
          if (pSVar5 != (System_Collections_Generic_List_Transform__o *)0x0) {
            if ((uint)(pSVar5->fields)._size <= uVar15) goto LAB_18052c600;
            pUVar6 = ((pSVar5->fields)._items)->m_Items[(int)uVar15];
            if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
              local_68 = 0;
              local_60 = 0;
              if (DAT_1826cade8 == (code *)0x0) {
                pcVar9 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar9 == (code *)0x0) {
                  uVar10 = FUN_180116240(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar10,0);
                }
                DAT_1826cade8 = pcVar9;
              }
              (*DAT_1826cade8)(pUVar6,&local_68);
              if (lVar11 != 0) {
                local_58 = local_68;
                uStack_50 = local_60;
                if (DAT_1826cb220 == (code *)0x0) {
                  pcVar9 = (code *)FUN_180117fa0(
                                                "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar9 == (code *)0x0) {
                    uVar10 = FUN_180116240(
                                          "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar10,0);
                  }
                  DAT_1826cb220 = pcVar9;
                }
                (*DAT_1826cb220)(lVar11,&local_58);
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar9 == (code *)0x0) {
                    uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar10,0);
                  }
                  DAT_1826cbf40 = pcVar9;
                }
                lVar11 = (*DAT_1826cbf40)(lVar14);
                if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                  if (DAT_1826cbf40 == (code *)0x0) {
                    pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                    if (pcVar9 == (code *)0x0) {
                      uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar10,0);
                    }
                    DAT_1826cbf40 = pcVar9;
                  }
                  lVar12 = (*DAT_1826cbf40)(pUVar4);
                  if (lVar12 != 0) {
                    local_68 = 0;
                    local_60 = 0;
                    if (DAT_1826cb208 == (code *)0x0) {
                      pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                      if (pcVar9 == (code *)0x0) {
                        uVar10 = FUN_180116240(
                                              "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                              );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar10,0);
                      }
                      DAT_1826cb208 = pcVar9;
                    }
                    (*DAT_1826cb208)(lVar12,&local_68);
                    if (lVar11 != 0) {
                      local_58 = local_68;
                      uStack_50 = local_60;
                      if (DAT_1826cae70 == (code *)0x0) {
                        pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                        if (pcVar9 == (code *)0x0) {
                          uVar10 = FUN_180116240(
                                                "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar10,0);
                        }
                        DAT_1826cae70 = pcVar9;
                      }
                      (*DAT_1826cae70)(lVar11,&local_58);
                      if (DAT_1826cbf40 == (code *)0x0) {
                        pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                        if (pcVar9 == (code *)0x0) {
                          uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar10,0);
                        }
                        DAT_1826cbf40 = pcVar9;
                      }
                      lVar11 = (*DAT_1826cbf40)(lVar14);
                      if ((((UnityEngine_Quaternion_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((UnityEngine_Quaternion_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      local_68 = (ulonglong)DAT_1823666ec << 0x20;
                      local_60 = 0;
                      plVar13 = (longlong *)UnityEngine_Quaternion__Euler(&local_48,&local_68);
                      if (lVar11 != 0) {
                        local_58 = *plVar13;
                        uStack_50 = (undefined4)plVar13[1];
                        uStack_4c = *(undefined4 *)((longlong)plVar13 + 0xc);
                        if (DAT_1826cb440 == (code *)0x0) {
                          pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localRotation_Injected(UnityEngine.Quaternion&)"
                                                  );
                          if (pcVar9 == (code *)0x0) {
                            uVar10 = FUN_180116240(
                                                  "UnityEngine.Transform::set_localRotation_Injected(UnityEngine.Quaternion&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar10,0);
                          }
                          DAT_1826cb440 = pcVar9;
                        }
                        (*DAT_1826cb440)(lVar11,&local_58);
                        lVar14 = UnityEngine_GameObject__GetComponent<Renderer>
                                           (lVar14,
                                            Method_UnityEngine_GameObject_GetComponent<CarRepairCarCtrl>__
                                           );
                        if (lVar14 != 0) {
                          *(CarRepairCar_o **)(lVar14 + 0x80) = car;
                          pCVar7 = (__this->fields)._sys;
                          if ((pCVar7 != (CarRepirSystem_o *)0x0) &&
                             (__this_00 = (pCVar7->fields).ui,
                             __this_00 != (CarRepairUIPanel_o *)0x0)) {
                            CarRepairUIPanel__AddCarUi(__this_00,car,(MethodInfo *)0x0);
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
        goto LAB_18052c4fd;
      }
    }
LAB_18052c600:
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
LAB_18052c4fd:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_18052c399:
  plVar13 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
  if (plVar13 != (longlong *)0x0) {
    if ((STR_addCarObj__270c580 != 0) &&
       (lVar14 = FUN_18011e180(STR_addCarObj__270c580,*(undefined8 *)(*plVar13 + 0x40)), lVar14 == 0
       )) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if ((int)plVar13[3] == 0) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    plVar13[4] = STR_addCarObj__270c580;
    if (car != (CarRepairCar_o *)0x0) {
      local_res8[0] = (car->fields).index;
      lVar14 = FUN_18011de60(int_TypeInfo,local_res8);
      if ((lVar14 != 0) &&
         (lVar11 = FUN_18011e180(lVar14,*(undefined8 *)(*plVar13 + 0x40)), lVar11 == 0)) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if (*(uint *)(plVar13 + 3) < 2) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      plVar13[5] = lVar14;
      if ((STR____270cde8 != 0) &&
         (lVar14 = FUN_18011e180(STR____270cde8,*(undefined8 *)(*plVar13 + 0x40)), lVar14 == 0)) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if (*(uint *)(plVar13 + 3) < 3) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      plVar13[6] = STR____270cde8;
      local_res8[0] = -1;
      lVar14 = FUN_18011de60(int_TypeInfo);
      if ((lVar14 != 0) && (lVar11 = FUN_18011e180(lVar14), lVar11 == 0)) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if (*(uint *)(plVar13 + 3) < 4) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      plVar13[7] = lVar14;
      message = (Il2CppObject *)System_String__Concat(plVar13);
      if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      Log__Error(message,(MethodInfo *)0x0);
      return;
    }
  }
  goto LAB_18052c4fd;
}


// ==== CarRepair$$RemoveCar @ 18052c680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepair__RemoveCar(CarRepair_o *__this,CarRepairCar_o *car,MethodInfo *method)

{
  int32_t iVar1;
  CarRepirSystem_o *pCVar2;
  CarRepairUIPanel_o *pCVar3;
  longlong lVar4;
  char cVar5;
  int iVar6;
  code *pcVar7;
  longlong lVar8;
  undefined8 uVar9;
  System_Collections_Generic_List_GameObject__o *pSVar10;
  uint uVar11;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar11 = 0;
  if (DAT_1826c37b9 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf2f0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf2f4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37b9 = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar7 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cdc30 = pcVar7;
  }
  lVar8 = (*DAT_1826cdc30)(__this);
  if (car != (CarRepairCar_o *)0x0) {
    iVar1 = (car->fields).index;
    uVar9 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar9 = System_Number__FormatInt32(iVar1,0,uVar9,0);
    uVar9 = System_String__Concat(STR_car_270ca48,uVar9,0);
    if (lVar8 != 0) {
      lVar8 = UnityEngine_Transform__Find(lVar8,uVar9,0);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar5 = UnityEngine_Object__op_Inequality(lVar8,0,0);
      if (cVar5 == '\0') {
        return;
      }
      if (lVar8 != 0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar7 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cda70 = pcVar7;
        }
        uVar9 = (*DAT_1826cda70)(lVar8);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        UnityEngine_Object__Destroy(uVar9,0);
        pCVar2 = (__this->fields)._sys;
        if ((pCVar2 != (CarRepirSystem_o *)0x0) &&
           (pCVar3 = (pCVar2->fields).ui, pCVar3 != (CarRepairUIPanel_o *)0x0)) {
          if (DAT_1826c374c == '\0') {
            local_38 = 0;
            local_30 = 0;
            local_28 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf218 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf21c + DAT_1826bf490),
                          &local_38);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c374c = '\x01';
          }
          pSVar10 = (pCVar3->fields)._carUiList;
          if (pSVar10 != (System_Collections_Generic_List_GameObject__o *)0x0) {
            lVar8 = 0x20;
            do {
              if ((pSVar10->fields)._size <= (int)uVar11) {
                return;
              }
              if (pSVar10 == (System_Collections_Generic_List_GameObject__o *)0x0) break;
              if ((uint)(pSVar10->fields)._size <= uVar11) {
                    /* WARNING: Subroutine does not return */
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              lVar4 = *(longlong *)((longlong)((pSVar10->fields)._items)->m_Items + lVar8 + -0x20);
              if (lVar4 == 0) break;
              uVar9 = UnityEngine_Object__get_name(lVar4,0);
              if ((((System_Convert_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((System_Convert_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              iVar6 = System_Convert__ToInt32(uVar9,0);
              pSVar10 = (pCVar3->fields)._carUiList;
              if (iVar6 == (car->fields).index) {
                if (pSVar10 != (System_Collections_Generic_List_GameObject__o *)0x0) {
                  FUN_180014490(pSVar10,lVar4);
                  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  UnityEngine_Object__Destroy(lVar4,0);
                  return;
                }
                break;
              }
              uVar11 = uVar11 + 1;
              lVar8 = lVar8 + 8;
            } while (pSVar10 != (System_Collections_Generic_List_GameObject__o *)0x0);
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepair$$RemoveAllCar @ 18052c9a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepair__RemoveAllCar(CarRepair_o *__this,MethodInfo *method)

{
  CarRepirSystem_o *pCVar1;
  System_Collections_Generic_List_CarRepairCar__o *pSVar2;
  char cVar3;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int32_t iStack_1c;
  CarRepairCar_o *local_18;
  
  if (DAT_1826c37c3 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf2e8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf2ec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37c3 = '\x01';
  }
  pCVar1 = (__this->fields)._sys;
  if ((pCVar1 == (CarRepirSystem_o *)0x0) ||
     (pSVar2 = (pCVar1->fields).carList,
     pSVar2 == (System_Collections_Generic_List_CarRepairCar__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iStack_1c = (pSVar2->fields)._version;
  local_40 = SUB84(pSVar2,0);
  uStack_3c = (undefined4)((ulonglong)pSVar2 >> 0x20);
  local_28 = local_40;
  uStack_24 = uStack_3c;
  uStack_20 = 0;
  local_18 = (CarRepairCar_o *)0x0;
  while( true ) {
    cVar3 = FUN_180c27ae0(&local_28,
                          Method_System_Collections_Generic_List_Enumerator<CarRepairCar>_MoveNext__
                         );
    if (cVar3 == '\0') break;
    CarRepair__RemoveCar(__this,local_18,(MethodInfo *)0x0);
  }
  return;
}


// ==== CarRepair$$SetCarPosState @ 18052cac0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepair__SetCarPosState(CarRepair_o *__this,CarRepairCar_o *car,bool isIn,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_bool__o *pSVar3;
  System_Boolean_array *pSVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3794 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf300 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf304 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3794 = '\x01';
  }
  pSVar3 = (__this->fields)._waitCarPosState;
  if (car != (CarRepairCar_o *)0x0) {
    uVar2 = (car->fields).carPosIndex;
    if (pSVar3 != (System_Collections_Generic_List_bool__o *)0x0) {
      if ((uint)(pSVar3->fields)._size <= uVar2) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pSVar4 = (pSVar3->fields)._items;
      if (pSVar4 != (System_Boolean_array *)0x0) {
        if ((uint)pSVar4->max_length <= uVar2) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        pSVar4->m_Items[(int)uVar2] = isIn;
        piVar1 = &(pSVar3->fields)._version;
        *piVar1 = *piVar1 + 1;
        (car->fields).isInParking = isIn;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepair$$MoveCar @ 18052cba0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepair__MoveCar(CarRepair_o *__this,CarRepairCar_o *car,CarRepairStation_o *station,
                       UnityEngine_Vector3_o *pos,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_GameObject__o *pSVar2;
  UnityEngine_GameObject_o *pUVar3;
  char cVar4;
  UnityEngine_GameObject_o *pUVar5;
  code *pcVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 uVar9;
  longlong local_48;
  float fStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c37b8 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf2d0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf2d4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37b8 = '\x01';
  }
  pUVar5 = CarRepair__GetCarObj(__this,car,-1,(MethodInfo *)0x0);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Inequality(pUVar5,0,0);
  if (cVar4 == '\0') {
    return;
  }
  if (station == (CarRepairStation_o *)0x0) {
    (pos->fields).y = 0.0;
    if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto LAB_18052cfc0;
  }
  else {
    pSVar2 = (__this->fields).carStationList;
    uVar1 = (station->fields).index;
    if (pSVar2 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_18052cfc0;
    if ((uint)(pSVar2->fields)._size <= uVar1) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pUVar3 = ((pSVar2->fields)._items)->m_Items[(int)uVar1];
    if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto LAB_18052cfc0;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar6 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cbf40 = pcVar6;
    }
    lVar7 = (*DAT_1826cbf40)(pUVar3);
    if ((lVar7 == 0) || (lVar7 = UnityEngine_Transform__Find(lVar7,STR_2_2705a28,0), lVar7 == 0))
    goto LAB_18052cfc0;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar6 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cdc30 = pcVar6;
    }
    lVar7 = (*DAT_1826cdc30)(lVar7);
    if (lVar7 == 0) goto LAB_18052cfc0;
    local_48 = 0;
    fStack_40 = 0.0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar6 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cade8 = pcVar6;
    }
    (*DAT_1826cade8)(lVar7,&local_48);
    (pos->fields).x = (float)(undefined4)local_48;
    (pos->fields).y = (float)local_48._4_4_;
    (pos->fields).z = fStack_40;
    if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto LAB_18052cfc0;
    if ((station->fields).index < 5) {
      lVar7 = UnityEngine_GameObject__get_transform(pUVar5,0);
      if ((((UnityEngine_Quaternion_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Quaternion_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_48 = (ulonglong)DAT_18236674c << 0x20;
      fStack_40 = 0.0;
      plVar8 = (longlong *)UnityEngine_Quaternion__Euler(&local_38,&local_48,0);
      if (lVar7 == 0) goto LAB_18052cfc0;
      local_48 = *plVar8;
      fStack_40 = *(float *)(plVar8 + 1);
      uStack_3c = *(undefined4 *)((longlong)plVar8 + 0xc);
      if (DAT_1826cb440 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::set_localRotation_Injected(UnityEngine.Quaternion&)"
                                      );
        if (pcVar6 == (code *)0x0) {
          uVar9 = FUN_180116240(
                               "UnityEngine.Transform::set_localRotation_Injected(UnityEngine.Quaternion&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
LAB_18052ce0c:
        DAT_1826cb440 = pcVar6;
      }
    }
    else {
      lVar7 = UnityEngine_GameObject__get_transform(pUVar5,0);
      if ((((UnityEngine_Quaternion_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Quaternion_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_48 = 0;
      fStack_40 = 0.0;
      plVar8 = (longlong *)UnityEngine_Quaternion__Euler(&local_38,&local_48,0);
      if (lVar7 == 0) goto LAB_18052cfc0;
      local_48 = *plVar8;
      fStack_40 = *(float *)(plVar8 + 1);
      uStack_3c = *(undefined4 *)((longlong)plVar8 + 0xc);
      if (DAT_1826cb440 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::set_localRotation_Injected(UnityEngine.Quaternion&)"
                                      );
        if (pcVar6 == (code *)0x0) {
          uVar9 = FUN_180116240(
                               "UnityEngine.Transform::set_localRotation_Injected(UnityEngine.Quaternion&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        goto LAB_18052ce0c;
      }
    }
    (*DAT_1826cb440)(lVar7,&local_48);
    (pos->fields).y = 0.0;
  }
  lVar7 = UnityEngine_GameObject__GetComponent<Renderer>
                    (pUVar5,Method_UnityEngine_GameObject_GetComponent<CarRepairCarCtrl>__);
  if ((lVar7 != 0) && (lVar7 = *(longlong *)(lVar7 + 0x20), lVar7 != 0)) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar6 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cdea0 = pcVar6;
    }
    (*DAT_1826cdea0)(lVar7,0);
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar6 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cbf40 = pcVar6;
    }
    lVar7 = (*DAT_1826cbf40)(pUVar5);
    if (lVar7 != 0) {
      local_48._0_4_ = (pos->fields).x;
      local_48._4_4_ = (pos->fields).y;
      fStack_40 = (pos->fields).z;
      if (DAT_1826cb220 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar6 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cb220 = pcVar6;
      }
      (*DAT_1826cb220)(lVar7,&local_48);
      return;
    }
  }
LAB_18052cfc0:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepair$$MoveCarOut @ 18052d060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepair__MoveCarOut(CarRepair_o *__this,CarRepairCar_o *car,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  UnityEngine_Vector3_Fields local_28;
  UnityEngine_Vector3_Fields local_18;
  
  pUVar1 = (__this->fields).carOutPos;
  if (pUVar1 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_28.x = 0.0;
  local_28.y = 0.0;
  local_28.z = 0.0;
  if (DAT_1826cade8 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cade8 = pcVar2;
  }
  (*DAT_1826cade8)(pUVar1,&local_28);
  local_18.x = local_28.x;
  local_18.y = local_28.y;
  local_18.z = local_28.z;
  CarRepair__MoveCar(__this,car,(CarRepairStation_o *)0x0,(UnityEngine_Vector3_o *)&local_18,
                     (MethodInfo *)0x0);
  return;
}


// ==== CarRepair$$GetCarObj @ 18052d120

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject_o *
CarRepair__GetCarObj(CarRepair_o *__this,CarRepairCar_o *car,int32_t index,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  UnityEngine_GameObject_o *pUVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  pUVar5 = (UnityEngine_GameObject_o *)0x0;
  if (DAT_1826c37ac == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf2b8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf2bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37ac = '\x01';
  }
  if ((index == -1) && (car != (CarRepairCar_o *)0x0)) {
    index = (car->fields).index;
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar2 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cdc30 = pcVar2;
  }
  lVar3 = (*DAT_1826cdc30)(__this);
  uVar4 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar4 = System_Number__FormatInt32(index,0,uVar4,0);
  uVar4 = System_String__Concat(STR_car_270ca48,uVar4,0);
  if (lVar3 == 0) {
LAB_18052d2a0:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar3 = UnityEngine_Transform__Find(lVar3,uVar4,0);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Inequality(lVar3,0,0);
  if (cVar1 != '\0') {
    if (lVar3 == 0) goto LAB_18052d2a0;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    pUVar5 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar3);
  }
  return pUVar5;
}


// ==== CarRepair$$AddWorker @ 18052d2c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepair__AddWorker(CarRepair_o *__this,CarRepairStation_o *station,MethodInfo *method)

{
  uint uVar1;
  UnityEngine_GameObject_o *pUVar2;
  System_Collections_Generic_List_GameObject__o *pSVar3;
  code *pcVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong lVar9;
  int32_t local_res8 [2];
  longlong local_58;
  undefined4 local_50;
  longlong local_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3772 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf2a8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf2ac + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3772 = '\x01';
  }
  pUVar2 = (__this->fields).workerPre;
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cdc30 = pcVar4;
  }
  uVar5 = (*DAT_1826cdc30)(__this);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  lVar6 = UnityEngine_Object__Instantiate<object>
                    (pUVar2,uVar5,Method_UnityEngine_Object_Instantiate<GameObject>__);
  if (lVar6 != 0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826ccce0 = pcVar4;
    }
    (*DAT_1826ccce0)(lVar6,1);
    if (station != (CarRepairStation_o *)0x0) {
      local_res8[0] = (station->fields).index;
      uVar5 = FUN_18011de60(int_TypeInfo,local_res8);
      uVar5 = System_String__Concat(STR_worker_270c8b0,uVar5,0);
      UnityEngine_Object__set_name(lVar6,uVar5,0);
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cbf40 = pcVar4;
      }
      lVar7 = (*DAT_1826cbf40)(lVar6);
      if ((((UnityEngine_Quaternion_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Quaternion_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_58 = (ulonglong)DAT_18236674c << 0x20;
      local_50 = 0;
      plVar8 = (longlong *)UnityEngine_Quaternion__Euler(&local_38,&local_58,0);
      if (lVar7 != 0) {
        local_48 = *plVar8;
        uStack_40 = (undefined4)plVar8[1];
        uStack_3c = *(undefined4 *)((longlong)plVar8 + 0xc);
        if (DAT_1826cb440 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_localRotation_Injected(UnityEngine.Quaternion&)"
                                        );
          if (pcVar4 == (code *)0x0) {
            uVar5 = FUN_180116240(
                                 "UnityEngine.Transform::set_localRotation_Injected(UnityEngine.Quaternion&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cb440 = pcVar4;
        }
        (*DAT_1826cb440)(lVar7,&local_48);
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar4 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cbf40 = pcVar4;
        }
        lVar7 = (*DAT_1826cbf40)(lVar6);
        pUVar2 = (__this->fields).workerPre;
        if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar4 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826cbf40 = pcVar4;
          }
          lVar9 = (*DAT_1826cbf40)(pUVar2);
          if (lVar9 != 0) {
            local_58 = 0;
            local_50 = 0;
            if (DAT_1826cb208 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar4 == (code *)0x0) {
                uVar5 = FUN_180116240(
                                     "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar5,0);
              }
              DAT_1826cb208 = pcVar4;
            }
            (*DAT_1826cb208)(lVar9,&local_58);
            if (lVar7 != 0) {
              local_48 = local_58;
              uStack_40 = local_50;
              if (DAT_1826cae70 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar4 == (code *)0x0) {
                  uVar5 = FUN_180116240(
                                       "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar5,0);
                }
                DAT_1826cae70 = pcVar4;
              }
              (*DAT_1826cae70)(lVar7,&local_48);
              pSVar3 = (__this->fields).carStationList;
              uVar1 = (station->fields).index;
              if (pSVar3 != (System_Collections_Generic_List_GameObject__o *)0x0) {
                if ((uint)(pSVar3->fields)._size <= uVar1) {
                    /* WARNING: Subroutine does not return */
                  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                }
                pUVar2 = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
                if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                  if (DAT_1826cbf40 == (code *)0x0) {
                    pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                    if (pcVar4 == (code *)0x0) {
                      uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar5,0);
                    }
                    DAT_1826cbf40 = pcVar4;
                  }
                  lVar7 = (*DAT_1826cbf40)(pUVar2);
                  if (lVar7 != 0) {
                    lVar7 = UnityEngine_Transform__Find(lVar7,STR_Playerpos_270caa8,0);
                    if (lVar7 != 0) {
                      if (DAT_1826cdc30 == (code *)0x0) {
                        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                        if (pcVar4 == (code *)0x0) {
                          uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar5,0);
                        }
                        DAT_1826cdc30 = pcVar4;
                      }
                      lVar7 = (*DAT_1826cdc30)(lVar7);
                      if (lVar7 != 0) {
                        local_58 = 0;
                        local_50 = 0;
                        if (DAT_1826cade8 == (code *)0x0) {
                          pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                          if (pcVar4 == (code *)0x0) {
                            uVar5 = FUN_180116240(
                                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                 );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar5,0);
                          }
                          DAT_1826cade8 = pcVar4;
                        }
                        (*DAT_1826cade8)(lVar7,&local_58);
                        if (DAT_1826cbf40 == (code *)0x0) {
                          pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                          if (pcVar4 == (code *)0x0) {
                            uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar5,0);
                          }
                          DAT_1826cbf40 = pcVar4;
                        }
                        lVar6 = (*DAT_1826cbf40)(lVar6);
                        if (lVar6 != 0) {
                          local_48 = local_58;
                          uStack_40 = local_50;
                          if (DAT_1826cb220 == (code *)0x0) {
                            pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                                  );
                            if (pcVar4 == (code *)0x0) {
                              uVar5 = FUN_180116240(
                                                  "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar5,0);
                            }
                            DAT_1826cb220 = pcVar4;
                          }
                          (*DAT_1826cb220)(lVar6,&local_48);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepair$$RemoveWorker @ 18052d890

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepair__RemoveWorker(CarRepair_o *__this,CarRepairStation_o *station,MethodInfo *method)

{
  char cVar1;
  UnityEngine_GameObject_o *pUVar2;
  
  if (DAT_1826c372b == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf2f8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf2fc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c372b = '\x01';
  }
  pUVar2 = CarRepair__GetWorker(__this,station,(MethodInfo *)0x0);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Inequality(pUVar2,0,0);
  if (cVar1 != '\0') {
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Object__Destroy(pUVar2,0);
  }
  return;
}


// ==== CarRepair$$GetWorker @ 18052d970

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject_o *
CarRepair__GetWorker(CarRepair_o *__this,CarRepairStation_o *station,MethodInfo *method)

{
  int32_t iVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  UnityEngine_GameObject_o *pUVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  pUVar6 = (UnityEngine_GameObject_o *)0x0;
  if (DAT_1826c37ae == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf2c0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf2c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37ae = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar3 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cdc30 = pcVar3;
  }
  lVar4 = (*DAT_1826cdc30)(__this);
  if (station != (CarRepairStation_o *)0x0) {
    iVar1 = (station->fields).index;
    uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar5 = System_Number__FormatInt32(iVar1,0,uVar5,0);
    uVar5 = System_String__Concat(STR_worker_270c8b0,uVar5,0);
    if (lVar4 != 0) {
      lVar4 = UnityEngine_Transform__Find(lVar4,uVar5,0);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar2 = UnityEngine_Object__op_Inequality(lVar4,0,0);
      if (cVar2 != '\0') {
        if (lVar4 == 0) goto LAB_18052dae7;
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cda70 = pcVar3;
        }
        pUVar6 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar4);
      }
      return pUVar6;
    }
  }
LAB_18052dae7:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepair$$InitCarStationBuild @ 18052db10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepair__InitCarStationBuild(CarRepair_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  System_Collections_Generic_Dictionary_int__CarEquipConfig__o *pSVar3;
  System_Collections_Generic_List_CarRepairStation__o *pSVar4;
  UnityEngine_GameObject_o *pUVar5;
  UnityEngine_GameObject_o *pUVar6;
  char cVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 uVar11;
  longlong lVar12;
  code *pcVar13;
  undefined8 *puVar14;
  CarRepirSystem_o *pCVar15;
  System_Collections_Generic_List_GameObject__o *pSVar16;
  int iVar17;
  longlong lVar18;
  uint uVar19;
  undefined8 local_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined1 local_68 [16];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  if (DAT_1826c379a == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf2c8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf2cc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c379a = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0)) {
    pSVar3 = (pFVar2->fields).CarRepairEquipDic;
    uVar19 = 0;
    pCVar15 = (__this->fields)._sys;
    if (pCVar15 != (CarRepirSystem_o *)0x0) {
      lVar18 = 0x20;
      do {
        pSVar4 = (pCVar15->fields).carStationList;
        if (pSVar4 == (System_Collections_Generic_List_CarRepairStation__o *)0x0) break;
        if ((pSVar4->fields)._size <= (int)uVar19) {
          return;
        }
        if ((pCVar15 == (CarRepirSystem_o *)0x0) ||
           (pSVar4 = (pCVar15->fields).carStationList,
           pSVar4 == (System_Collections_Generic_List_CarRepairStation__o *)0x0)) break;
        if ((uint)(pSVar4->fields)._size <= uVar19) {
LAB_18052e043:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar10 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar18 + -0x20);
        pSVar16 = (__this->fields).carStationMaskList;
        if (lVar10 == 0) break;
        if (pSVar16 == (System_Collections_Generic_List_GameObject__o *)0x0) break;
        if ((uint)(pSVar16->fields)._size <= *(uint *)(lVar10 + 0x10)) goto LAB_18052e043;
        pUVar5 = ((pSVar16->fields)._items)->m_Items[(int)*(uint *)(lVar10 + 0x10)];
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar7 = UnityEngine_Object__op_Inequality(pUVar5,0,0);
        if (cVar7 != '\0') {
          pSVar16 = (__this->fields).carStationMaskList;
          if (pSVar16 == (System_Collections_Generic_List_GameObject__o *)0x0) break;
          if ((uint)(pSVar16->fields)._size <= *(uint *)(lVar10 + 0x10)) goto LAB_18052e043;
          pUVar5 = ((pSVar16->fields)._items)->m_Items[(int)*(uint *)(lVar10 + 0x10)];
          if (pUVar5 == (UnityEngine_GameObject_o *)0x0) break;
          UnityEngine_GameObject__SetActive(pUVar5,*(char *)(lVar10 + 0x14) == '\0',0);
        }
        if (*(int *)(lVar10 + 0x18) != -1) {
          if (pSVar3 == (System_Collections_Generic_Dictionary_int__CarEquipConfig__o *)0x0) break;
          lVar9 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                            (pSVar3,*(int *)(lVar10 + 0x18),
                             Method_System_Collections_Generic_Dictionary<int,_CarEquipConfig>_get_Item__
                            );
          pSVar16 = (__this->fields).washPres;
          if (lVar9 == 0) break;
          iVar17 = *(int *)(lVar9 + 0x28);
          if (iVar17 == 0x65) {
            pSVar16 = (__this->fields).liftingPres;
          }
          else if ((iVar17 != 0x66) && (iVar17 == 0x67)) {
            pSVar16 = (__this->fields).paintPres;
          }
          if (pSVar16 == (System_Collections_Generic_List_GameObject__o *)0x0) break;
          if ((uint)(pSVar16->fields)._size <= *(int *)(lVar9 + 0x2c) - 1U) goto LAB_18052e043;
          pUVar5 = ((pSVar16->fields)._items)->m_Items[(longlong)*(int *)(lVar9 + 0x2c) + -1];
          pSVar16 = (__this->fields).carStationList;
          if (pSVar16 == (System_Collections_Generic_List_GameObject__o *)0x0) break;
          if ((uint)(pSVar16->fields)._size <= *(uint *)(lVar10 + 0x10)) goto LAB_18052e043;
          pUVar6 = ((pSVar16->fields)._items)->m_Items[(int)*(uint *)(lVar10 + 0x10)];
          if ((pUVar6 == (UnityEngine_GameObject_o *)0x0) ||
             (lVar10 = UnityEngine_GameObject__get_transform(pUVar6,0), lVar10 == 0)) break;
          lVar10 = UnityEngine_Transform__Find(lVar10,STR_2_2705a28,0);
          iVar17 = 0;
          if (lVar10 == 0) break;
          for (; iVar8 = UnityEngine_Transform__get_childCount(lVar10,0), iVar17 < iVar8;
              iVar17 = iVar17 + 1) {
            lVar9 = UnityEngine_Transform__GetChild(lVar10,iVar17,0);
            if (lVar9 == 0) goto LAB_18052e04b;
            uVar11 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar9)
            ;
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            UnityEngine_Object__Destroy(uVar11);
          }
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          lVar10 = UnityEngine_Object__Instantiate<object>
                             (pUVar5,lVar10,Method_UnityEngine_Object_Instantiate<GameObject>__);
          if (((lVar10 == 0) ||
              (lVar9 = UnityEngine_GameObject__get_transform(lVar10,0),
              pUVar5 == (UnityEngine_GameObject_o *)0x0)) ||
             (lVar12 = UnityEngine_GameObject__get_transform(pUVar5,0), lVar12 == 0)) break;
          local_58 = 0;
          uStack_50 = 0;
          if (DAT_1826cadb0 == (code *)0x0) {
            pcVar13 = (code *)FUN_180117fa0(
                                           "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                           );
            if (pcVar13 == (code *)0x0) {
              uVar11 = FUN_180116240(
                                    "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826cadb0 = pcVar13;
          }
          (*DAT_1826cadb0)(lVar12,&local_58);
          if (lVar9 == 0) break;
          local_48 = local_58;
          uStack_40 = uStack_50;
          if (DAT_1826cb440 == (code *)0x0) {
            pcVar13 = (code *)FUN_180117fa0(
                                           "UnityEngine.Transform::set_localRotation_Injected(UnityEngine.Quaternion&)"
                                           );
            if (pcVar13 == (code *)0x0) {
              uVar11 = FUN_180116240(
                                    "UnityEngine.Transform::set_localRotation_Injected(UnityEngine.Quaternion&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826cb440 = pcVar13;
          }
          (*DAT_1826cb440)(lVar9,&local_48);
          lVar9 = UnityEngine_GameObject__get_transform(lVar10,0);
          lVar12 = UnityEngine_GameObject__get_transform(pUVar5,0);
          if (lVar12 == 0) break;
          local_98 = 0;
          local_90 = 0;
          if (DAT_1826cb208 == (code *)0x0) {
            pcVar13 = (code *)FUN_180117fa0(
                                           "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                           );
            if (pcVar13 == (code *)0x0) {
              uVar11 = FUN_180116240(
                                    "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826cb208 = pcVar13;
          }
          (*DAT_1826cb208)(lVar12,&local_98);
          if (lVar9 == 0) break;
          local_88 = local_98;
          local_80 = local_90;
          if (DAT_1826cae70 == (code *)0x0) {
            pcVar13 = (code *)FUN_180117fa0(
                                           "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                           );
            if (pcVar13 == (code *)0x0) {
              uVar11 = FUN_180116240(
                                    "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826cae70 = pcVar13;
          }
          (*DAT_1826cae70)(lVar9,&local_88);
          lVar9 = UnityEngine_GameObject__get_transform(lVar10,0);
          if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          puVar14 = (undefined8 *)UnityEngine_Vector3__get_zero(local_68,0);
          if (lVar9 == 0) break;
          local_78 = *puVar14;
          local_70 = *(undefined4 *)(puVar14 + 1);
          if (DAT_1826ca9c0 == (code *)0x0) {
            pcVar13 = (code *)FUN_180117fa0(
                                           "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                           );
            if (pcVar13 == (code *)0x0) {
              uVar11 = FUN_180116240(
                                    "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826ca9c0 = pcVar13;
          }
          (*DAT_1826ca9c0)(lVar9,&local_78);
          UnityEngine_GameObject__SetActive(lVar10,1,0);
        }
        uVar19 = uVar19 + 1;
        lVar18 = lVar18 + 8;
        pCVar15 = (__this->fields)._sys;
      } while (pCVar15 != (CarRepirSystem_o *)0x0);
    }
  }
LAB_18052e04b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepair$$Exit @ 18052e0d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepair__Exit(CarRepair_o *__this,MethodInfo *method)

{
  CarRepirSystem_o *pCVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_MessageManager_o *__this_00;
  code *pcVar3;
  System_Object_array *pParam;
  Il2CppObject *pIVar4;
  longlong lVar5;
  undefined8 uVar6;
  int32_t local_res8 [2];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  CarRepair__ReleaseSmallGame(__this,(MethodInfo *)0x0);
  pCVar1 = (__this->fields)._sys;
  if (pCVar1 != (CarRepirSystem_o *)0x0) {
    if (DAT_1826c3568 == '\0') {
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf358 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf35c + DAT_1826bf490),&local_38);
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c3568 = '\x01';
    }
    if (DAT_1826cb7a0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::set_timeScale(System.Single)");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Time::set_timeScale(System.Single)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cb7a0 = pcVar3;
    }
    (*DAT_1826cb7a0)(DAT_182365f50);
    CarRepirSystem__StopAllTimer(pCVar1,(MethodInfo *)0x0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar2->fields).m_MessageManager;
      pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res8[0] = (pCVar1->fields)._timeCount;
      pIVar4 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
      if (pParam != (System_Object_array *)0x0) {
        if (pIVar4 != (Il2CppObject *)0x0) {
          lVar5 = FUN_18011e180(pIVar4,(((pParam->obj).klass)->_1).element_class);
          if (lVar5 == 0) {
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
        pParam->m_Items[0] = pIVar4;
        if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbbd,pParam,(MethodInfo *)0x0);
          pCVar1 = (__this->fields)._sys;
          if (pCVar1 != (CarRepirSystem_o *)0x0) {
            (pCVar1->fields).scene = (CarRepair_o *)0x0;
            pCVar1 = (__this->fields)._sys;
            if (pCVar1 != (CarRepirSystem_o *)0x0) {
              (pCVar1->fields).ui = (CarRepairUIPanel_o *)0x0;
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


// ==== CarRepair$$ReleaseSmallGame @ 18052e2a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepair__ReleaseSmallGame(CarRepair_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_SceneManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerMoveController_o *__this_00;
  UnityEngine_GameObject_o *pUVar4;
  FrameWork_CameraManager_o *pFVar5;
  UnityEngine_Camera_o *pUVar6;
  FrameWork_UIManager_o *pFVar7;
  ResTools_o *__this_01;
  code *pcVar8;
  longlong lVar9;
  undefined8 uVar10;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_GameObject__o local_28;
  undefined8 local_18;
  
  if (DAT_1826c374a == '\0') {
    local_28.fields.m_InternalOp =
         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0;
    local_28.fields.m_Version = 0;
    local_28.fields._12_4_ = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf2e0 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c374a = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_SceneManager, pFVar2 != (FrameWork_SceneManager_o *)0x0)) {
    FrameWork_SceneManager__CheckStallTrigger(pFVar2,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar3 = (pFVar1->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) {
      FrameWork_PlayerManager__SetDisAble(pFVar3,true,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar3 = (pFVar1->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0))
         && (__this_00 = (pFVar3->fields).PlayerMove, __this_00 != (PlayerMoveController_o *)0x0)) {
        PlayerMoveController__SetPlayState(__this_00,(pFVar3->fields)._curState,(MethodInfo *)0x0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar2 = (pFVar1->fields).m_SceneManager, pFVar2 != (FrameWork_SceneManager_o *)0x0))
           && (pUVar4 = (pFVar2->fields).LightParent, pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar8 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826ccce0 = pcVar8;
          }
          (*DAT_1826ccce0)(pUVar4,1);
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar5 = (pFVar1->fields).m_CameraManager, pFVar5 != (FrameWork_CameraManager_o *)0x0
              )) && (pUVar6 = (pFVar5->fields).MainCamera, pUVar6 != (UnityEngine_Camera_o *)0x0)) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar8 == (code *)0x0) {
                uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar10,0);
              }
              DAT_1826cda70 = pcVar8;
            }
            lVar9 = (*DAT_1826cda70)(pUVar6);
            if (lVar9 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar8 == (code *)0x0) {
                  uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar10,0);
                }
                DAT_1826ccce0 = pcVar8;
              }
              (*DAT_1826ccce0)(lVar9,1);
              pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                 (pFVar7 = (pFVar1->fields).m_UIManager, pFVar7 != (FrameWork_UIManager_o *)0x0)) {
                FrameWork_UIManager__ExitPanel(pFVar7,0xab,(MethodInfo *)0x0);
                pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                   (pFVar7 = (pFVar1->fields).m_UIManager, pFVar7 != (FrameWork_UIManager_o *)0x0))
                {
                  FrameWork_UIManager__UnloadPanel(pFVar7,0xab,(MethodInfo *)0x0);
                  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                     (__this_01 = (pFVar1->fields).m_ResTools, __this_01 != (ResTools_o *)0x0)) {
                    local_28.fields.m_InternalOp =
                         (__this->fields).SmallGamehandler.fields.m_InternalOp;
                    local_28.fields.m_Version = (__this->fields).SmallGamehandler.fields.m_Version;
                    local_28.fields._12_4_ =
                         *(undefined4 *)&(__this->fields).SmallGamehandler.fields.field_0xc;
                    ResTools__ReleaseHandler(__this_01,&local_28,(MethodInfo *)0x0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepair$$.ctor @ 18052e5b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepair___ctor(CarRepair_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_bool__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3775 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf318 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf31c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3775 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_bool__o *)
           FUN_18011e230(System_Collections_Generic_List<bool>_TypeInfo);
  FUN_1800143b0(pSVar1);
  (__this->fields)._waitCarPosState = pSVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== CarRepair$$<Start>b__16_0 @ 18052e650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepair__<Start>b__16_0(CarRepair_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *pFVar2;
  CarRepirSystem_o *pCVar3;
  TransitionPanel_o *__this_00;
  CarRepairUIPanel_o *pCVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c377f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf310 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf314 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c377f = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 != (FrameWork_UIManager_o *)0x0)) {
    __this_00 = FrameWork_UIManager__GetPanel<TransitionPanel>
                          (pFVar2,0x11,Method_FrameWork_UIManager_GetPanel<TransitionPanel>__);
    if (__this_00 != (TransitionPanel_o *)0x0) {
      TransitionPanel__CloseTopUI(__this_00,(MethodInfo *)0x0);
      pCVar3 = (__this->fields)._sys;
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 != (FrameWork_UIManager_o *)0x0)) {
        pCVar4 = (CarRepairUIPanel_o *)
                 FrameWork_UIManager__GetPanel<TransitionPanel>
                           (pFVar2,0xab,Method_FrameWork_UIManager_GetPanel<CarRepairUIPanel>__);
        if (pCVar3 != (CarRepirSystem_o *)0x0) {
          (pCVar3->fields).ui = pCVar4;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


