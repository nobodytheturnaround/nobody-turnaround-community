// ==== NPCObjectActive$$Awake @ 180501750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCObjectActive__Awake(NPCObjectActive_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_SceneManager_o *pFVar2;
  System_Collections_Generic_List_NPCObjectActive__o *pSVar3;
  intptr_t *piVar4;
  char cVar5;
  FrameWork_MessageCallback_o *pCallback;
  code *pcVar6;
  undefined8 uVar7;
  float fVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c36d5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34200 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34204 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36d5 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pCallback = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
    piVar4 = Method_NPCObjectActive_CheckisActive__;
    (pCallback->fields).super.super.method_ptr = *Method_NPCObjectActive_CheckisActive__;
    (pCallback->fields).super.super.method = (intptr_t)piVar4;
    (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
      FrameWork_MessageManager__AddHandler(__this_00,0x139e,pCallback,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar2 = (pFVar1->fields).m_SceneManager, pFVar2 != (FrameWork_SceneManager_o *)0x0)) &&
         (pSVar3 = (pFVar2->fields).npcObjectActivesList,
         pSVar3 != (System_Collections_Generic_List_NPCObjectActive__o *)0x0)) {
        cVar5 = System_Collections_Generic_List<Node>__Contains
                          (pSVar3,__this,
                           Method_System_Collections_Generic_List<NPCObjectActive>_Contains__);
        if (cVar5 == '\0') {
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar2 = (pFVar1->fields).m_SceneManager, pFVar2 == (FrameWork_SceneManager_o *)0x0))
             || (pSVar3 = (pFVar2->fields).npcObjectActivesList,
                pSVar3 == (System_Collections_Generic_List_NPCObjectActive__o *)0x0))
          goto LAB_1805018ef;
          System_Collections_Generic_List<lossItemInfo>__Add
                    (pSVar3,__this,Method_System_Collections_Generic_List<NPCObjectActive>_Add__);
          if (DAT_1826cf1f0 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.Random::get_value()");
            if (pcVar6 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Random::get_value()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cf1f0 = pcVar6;
          }
          fVar8 = (float)(*DAT_1826cf1f0)();
          (__this->fields).isShow = DAT_182365e44 <= fVar8;
        }
        return;
      }
    }
  }
LAB_1805018ef:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NPCObjectActive$$Start @ 180501900

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCObjectActive__Start(NPCObjectActive_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerConf_o *pPVar4;
  bool isnight;
  
  if (DAT_1826c366b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34220 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c366b = '\x01';
  }
  Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>(Method_System_Array_Empty<object>__)
  ;
  if (DAT_1826c3651 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34208 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3651 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pPVar4 = (pFVar3->fields).PlayerConf, pPVar4 == (PlayerConf_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar1 = (pPVar4->fields).hour;
  if ((__this->fields).isShow == false) {
    if (iVar1 - 7U < 0xe) {
      isnight = false;
    }
    else {
      if (iVar1 < 0x15) {
        return;
      }
      isnight = true;
    }
    NPCObjectActive__SetEnable(__this,false,isnight,(MethodInfo *)0x0);
  }
  else {
    if (iVar1 - 7U < 10) {
      NPCObjectActive__SetEnable(__this,(__this->fields).isDay,false,(MethodInfo *)0x0);
      return;
    }
    if (iVar1 - 0x11U < 4) {
      NPCObjectActive__SetEnable(__this,(__this->fields).isDusk,false,(MethodInfo *)0x0);
      return;
    }
    if (0x14 < iVar1) {
      NPCObjectActive__SetEnable(__this,(__this->fields).isNight,true,(MethodInfo *)0x0);
      return;
    }
  }
  return;
}


// ==== NPCObjectActive$$OnDestroy @ 180501ab0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCObjectActive__OnDestroy(NPCObjectActive_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_SceneManager_o *pFVar2;
  System_Collections_Generic_List_NPCObjectActive__o *pSVar3;
  undefined8 *puVar4;
  intptr_t *piVar5;
  longlong lVar6;
  char cVar7;
  int iVar8;
  FrameWork_MessageCallback_o *pCallback;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3718 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34210 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34214 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3718 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar7 = UnityEngine_Object__op_Equality(pFVar1,0,0);
  if (cVar7 != '\0') {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pCallback = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
    piVar5 = Method_NPCObjectActive_CheckisActive__;
    (pCallback->fields).super.super.method_ptr = *Method_NPCObjectActive_CheckisActive__;
    (pCallback->fields).super.super.method = (intptr_t)piVar5;
    (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
      FrameWork_MessageManager__RemoveHandler(__this_00,0x139e,pCallback,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar2 = (pFVar1->fields).m_SceneManager, pFVar2 != (FrameWork_SceneManager_o *)0x0)) &&
         (pSVar3 = (pFVar2->fields).npcObjectActivesList,
         pSVar3 != (System_Collections_Generic_List_NPCObjectActive__o *)0x0)) {
        cVar7 = System_Collections_Generic_List<Node>__Contains
                          (pSVar3,__this,
                           Method_System_Collections_Generic_List<NPCObjectActive>_Contains__);
        lVar6 = Method_System_Collections_Generic_List<NPCObjectActive>_Remove__;
        if (cVar7 != '\0') {
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar2 = (pFVar1->fields).m_SceneManager, pFVar2 == (FrameWork_SceneManager_o *)0x0))
             || (pSVar3 = (pFVar2->fields).npcObjectActivesList,
                pSVar3 == (System_Collections_Generic_List_NPCObjectActive__o *)0x0))
          goto LAB_180501c85;
          puVar4 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_List<NPCObjectActive>_Remove__ + 0x18) +
                      0xc0) + 0x110);
          iVar8 = (*(code *)*puVar4)(pSVar3,__this,puVar4);
          if (-1 < iVar8) {
            puVar4 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar6 + 0x18) + 0xc0) + 0x120);
            (*(code *)*puVar4)(pSVar3,iVar8,puVar4);
          }
        }
        return;
      }
    }
  }
LAB_180501c85:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NPCObjectActive$$CheckisActive @ 180501c90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCObjectActive__CheckisActive
               (NPCObjectActive_o *__this,System_Object_array *pars,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerConf_o *pPVar4;
  
  if (DAT_1826c3651 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34208 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3651 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pPVar4 = (pFVar3->fields).PlayerConf, pPVar4 == (PlayerConf_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar1 = (pPVar4->fields).hour;
  if ((__this->fields).isShow == false) {
    if (iVar1 - 7U < 0xe) {
      NPCObjectActive__SetEnable(__this,false,false,(MethodInfo *)0x0);
      return;
    }
    if (0x14 < iVar1) {
      NPCObjectActive__SetEnable(__this,false,true,(MethodInfo *)0x0);
      return;
    }
  }
  else {
    if (iVar1 - 7U < 10) {
      NPCObjectActive__SetEnable(__this,(__this->fields).isDay,false,(MethodInfo *)0x0);
      return;
    }
    if (iVar1 - 0x11U < 4) {
      NPCObjectActive__SetEnable(__this,(__this->fields).isDusk,false,(MethodInfo *)0x0);
      return;
    }
    if (0x14 < iVar1) {
      NPCObjectActive__SetEnable(__this,(__this->fields).isNight,true,(MethodInfo *)0x0);
      return;
    }
  }
  return;
}


// ==== NPCObjectActive$$UpdateDay @ 180501dd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCObjectActive__UpdateDay(NPCObjectActive_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_Material_array *pUVar2;
  UnityEngine_GameObject_o *pUVar3;
  char cVar4;
  uint uVar5;
  code *pcVar6;
  longlong lVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong lVar10;
  undefined8 uVar11;
  uint uVar12;
  UnityEngine_Material_o *pUVar13;
  float fVar14;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar12 = 0;
  if (DAT_1826c36d4 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34228 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3422c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36d4 = '\x01';
  }
  if (DAT_1826cf1f0 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Random::get_value()");
    if (pcVar6 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.Random::get_value()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826cf1f0 = pcVar6;
  }
  fVar14 = (float)(*DAT_1826cf1f0)();
  if (fVar14 < DAT_182365e44) {
    (__this->fields).isShow = false;
  }
  else {
    (__this->fields).isShow = true;
    pUVar2 = (__this->fields).matarrays;
    if (pUVar2 == (UnityEngine_Material_array *)0x0) {
LAB_180502049:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (pUVar2->max_length != 0) {
      pUVar3 = (__this->fields).meshRender;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar4 = UnityEngine_Object__op_Inequality(pUVar3,0,0);
      if (cVar4 != '\0') {
        pUVar3 = (__this->fields).meshRender;
        if (((pUVar3 == (UnityEngine_GameObject_o *)0x0) ||
            (lVar7 = UnityEngine_GameObject__GetComponent<Renderer>
                               (pUVar3,
                                Method_UnityEngine_GameObject_GetComponent<SkinnedMeshRenderer>__),
            lVar7 == 0)) || (lVar8 = UnityEngine_Renderer__get_materials(lVar7,0), lVar8 == 0))
        goto LAB_180502049;
        iVar1 = *(int *)(lVar8 + 0x18);
        plVar9 = (longlong *)FUN_18010dcc0(UnityEngine_Material___TypeInfo,iVar1);
        if (0 < iVar1) {
          do {
            if (uVar12 == 0) {
              pUVar2 = (__this->fields).matarrays;
              if (pUVar2 == (UnityEngine_Material_array *)0x0) goto LAB_180502049;
              uVar5 = UnityEngine_Random__RandomRangeInt(0,(int)pUVar2->max_length,0);
              if ((uint)pUVar2->max_length <= uVar5) {
                uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              pUVar13 = pUVar2->m_Items[(int)uVar5];
              if (plVar9 == (longlong *)0x0) goto LAB_180502049;
              if ((pUVar13 != (UnityEngine_Material_o *)0x0) &&
                 (lVar8 = FUN_18011e180(pUVar13,*(undefined8 *)(*plVar9 + 0x40)), lVar8 == 0)) {
                uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              if ((int)plVar9[3] == 0) {
                uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              lVar8 = 0x20;
            }
            else {
              lVar10 = UnityEngine_Renderer__get_materials(lVar7,0);
              if (lVar10 == 0) goto LAB_180502049;
              if (*(uint *)(lVar10 + 0x18) <= uVar12) {
                uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              lVar8 = (longlong)(int)uVar12 * 8 + 0x20;
              pUVar13 = *(UnityEngine_Material_o **)(lVar8 + lVar10);
              if (plVar9 == (longlong *)0x0) goto LAB_180502049;
              if ((pUVar13 != (UnityEngine_Material_o *)0x0) &&
                 (lVar10 = FUN_18011e180(), lVar10 == 0)) {
                uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              if (*(uint *)(plVar9 + 3) <= uVar12) {
                uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
            }
            *(UnityEngine_Material_o **)(lVar8 + (longlong)plVar9) = pUVar13;
            uVar12 = uVar12 + 1;
          } while ((int)uVar12 < iVar1);
        }
        if (DAT_1826cef30 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0(
                                        "UnityEngine.Renderer::SetMaterialArray(UnityEngine.Material[])"
                                        );
          if (pcVar6 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.Renderer::SetMaterialArray(UnityEngine.Material[])")
            ;
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826cef30 = pcVar6;
        }
        (*DAT_1826cef30)(lVar7,plVar9);
      }
    }
  }
  return;
}


// ==== NPCObjectActive$$SetEnable @ 1805020e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCObjectActive__SetEnable
               (NPCObjectActive_o *__this,bool isEnable,bool isnight,MethodInfo *method)

{
  RainSkyController_o *pRVar1;
  char cVar2;
  code *pcVar3;
  UnityEngine_GameObject_o *pUVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  if (DAT_1826c364d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34218 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c364d = '\x01';
  }
  if ((((RainSkyController_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((RainSkyController_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(RainSkyController_TypeInfo);
  }
  pRVar1 = RainSkyController_TypeInfo->static_fields->Inst;
  if (pRVar1 == (RainSkyController_o *)0x0) {
LAB_180502380:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (((pRVar1->fields)._isShowrain == false) || ((__this->fields).isRain != false)) {
    if ((!isnight) || ((__this->fields).isNight != false)) {
      pUVar4 = (__this->fields).linkObj;
      if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
        Extension__SetVisable(pUVar4,!isEnable,(MethodInfo *)0x0);
      }
      if (isEnable) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar3 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cda70 = pcVar3;
        }
        lVar5 = (*DAT_1826cda70)(__this);
        if (lVar5 != 0) {
          if (DAT_1826cc9b8 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
            if (pcVar3 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cc9b8 = pcVar3;
          }
          cVar2 = (*DAT_1826cc9b8)(lVar5);
          if (cVar2 != '\0') {
            return;
          }
          lVar5 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(__this,0)
          ;
          if (lVar5 != 0) {
            UnityEngine_GameObject__SetActive(lVar5,1,0);
            return;
          }
        }
      }
      else {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar3 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cda70 = pcVar3;
        }
        lVar5 = (*DAT_1826cda70)(__this);
        if (lVar5 != 0) {
          if (DAT_1826cc9b8 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
            if (pcVar3 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cc9b8 = pcVar3;
          }
          cVar2 = (*DAT_1826cc9b8)(lVar5);
          if (cVar2 == '\0') {
            return;
          }
          lVar5 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(__this,0)
          ;
          if (lVar5 != 0) {
            UnityEngine_GameObject__SetActive(lVar5,0,0);
            return;
          }
        }
      }
      goto LAB_180502380;
    }
    pUVar4 = (__this->fields).linkObj;
    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
      Extension__SetVisable(pUVar4,false,(MethodInfo *)0x0);
    }
    pUVar4 = (UnityEngine_GameObject_o *)
             UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(__this);
  }
  else {
    pUVar4 = (__this->fields).linkObj;
    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
      Extension__SetVisable(pUVar4,false,(MethodInfo *)0x0);
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    pUVar4 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(__this);
  }
  Extension__SetVisable(pUVar4,false,(MethodInfo *)0x0);
  return;
}


// ==== NPCObjectActive$$.ctor @ 1805023f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCObjectActive___ctor(NPCObjectActive_o *__this,MethodInfo *method)

{
  (__this->fields).isDay = true;
  (__this->fields).isDusk = true;
  (__this->fields).isNight = true;
  UnityEngine_Component___ctor(__this,0);
  return;
}


