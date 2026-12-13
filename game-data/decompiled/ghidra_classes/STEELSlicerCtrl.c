// ==== STEELSlicerCtrl$$Init @ 180945730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void STEELSlicerCtrl__Init(STEELSlicerCtrl_o *__this,MethodInfo *method)

{
  RZSteelBarCtrl_o *pRVar1;
  UnityEngine_Transform_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_38;
  float local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  pRVar1 = (__this->fields).steelCtrl;
  pUVar2 = (__this->fields).Target;
  if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
    local_38 = 0;
    local_30 = 0.0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cade8 = pcVar3;
    }
    (*DAT_1826cade8)(pUVar2,&local_38);
    if (pRVar1 != (RZSteelBarCtrl_o *)0x0) {
      (pRVar1->fields).targetPos.fields.x = (float)(undefined4)local_38;
      (pRVar1->fields).targetPos.fields.y = (float)local_38._4_4_;
      (pRVar1->fields).targetPos.fields.z = local_30;
      if (DAT_1826c3aa3 == '\0') {
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c248 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c24c + DAT_1826bf490),
                      &local_28);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c3aa3 = '\x01';
      }
      lVar4 = FUN_18011e230(RZSteelBarCtrl_<DelayInit>d__4_TypeInfo);
      *(undefined4 *)(lVar4 + 0x10) = 0;
      *(RZSteelBarCtrl_o **)(lVar4 + 0x20) = pRVar1;
      UnityEngine_MonoBehaviour__StartCoroutine(pRVar1,lVar4,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== STEELSlicerCtrl$$AddCubesCom @ 180945850

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void STEELSlicerCtrl__AddCubesCom(STEELSlicerCtrl_o *__this,STEELCubeCom_o *com,MethodInfo *method)

{
  System_Collections_Generic_List_STEELCubeCom__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ef3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40930 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40934 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ef3 = '\x01';
  }
  pSVar1 = (__this->fields).CubesCom;
  if (pSVar1 == (System_Collections_Generic_List_STEELCubeCom__o *)0x0) {
    pSVar1 = (System_Collections_Generic_List_STEELCubeCom__o *)
             FUN_18011e230(System_Collections_Generic_List<STEELCubeCom>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor
              (pSVar1,Method_System_Collections_Generic_List<STEELCubeCom>__ctor__);
    (__this->fields).CubesCom = pSVar1;
    if (pSVar1 == (System_Collections_Generic_List_STEELCubeCom__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,com,Method_System_Collections_Generic_List<STEELCubeCom>_Add__);
  return;
}


// ==== STEELSlicerCtrl$$OnStop @ 180945920

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void STEELSlicerCtrl__OnStop(STEELSlicerCtrl_o *__this,MethodInfo *method)

{
  RZSteelBarCtrl_o *pRVar1;
  
  pRVar1 = (__this->fields).steelCtrl;
  if (pRVar1 == (RZSteelBarCtrl_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pRVar1->fields).isUpdate = false;
  return;
}


// ==== STEELSlicerCtrl$$OnContinue @ 180945940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void STEELSlicerCtrl__OnContinue(STEELSlicerCtrl_o *__this,MethodInfo *method)

{
  RZSteelBarCtrl_o *pRVar1;
  
  pRVar1 = (__this->fields).steelCtrl;
  if (pRVar1 == (RZSteelBarCtrl_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pRVar1->fields).isUpdate = true;
  return;
}


// ==== STEELSlicerCtrl$$Slicer @ 180945960

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void STEELSlicerCtrl__Slicer
               (STEELSlicerCtrl_o *__this,UnityEngine_GameObject_o *sourceGo,
               UnityEngine_Vector3_o *start,UnityEngine_Vector3_o *end,MethodInfo *method)

{
  RZSteelManager_o *pRVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  code *pcVar9;
  longlong lVar10;
  UnityEngine_Transform_o *pUVar11;
  UnityEngine_Transform_o *targetRight;
  UnityEngine_Transform_o *targetLeft;
  undefined8 uVar12;
  undefined8 *puVar13;
  RZSteelBarCtrl_o *__this_00;
  undefined8 local_78;
  ulonglong uStack_70;
  UnityEngine_Vector3_Fields local_68;
  undefined1 local_58 [16];
  undefined8 local_48;
  
  if (DAT_1826c4ed8 == '\0') {
    local_58._0_4_ = 0.0;
    local_58._4_4_ = 0.0;
    local_58._8_8_ = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40940 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40944 + DAT_1826bf490),local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ed8 = '\x01';
  }
  local_78 = _DAT_1823675c0;
  uStack_70 = _UNK_1823675c8;
  local_58._0_4_ = (end->fields).x;
  local_58._4_4_ = (end->fields).y;
  local_68.x = (start->fields).x;
  local_68.y = (start->fields).y;
  local_68.z = (start->fields).z;
  local_58._8_4_ = (end->fields).z;
  lVar6 = EzySlice_SlicerExtensions__Slice(sourceGo,&local_68,local_58,&local_78,0,0);
  if (lVar6 != 0) {
    uVar12 = *(undefined8 *)(lVar6 + 0x18);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Equality(uVar12,0,0);
    if (cVar2 == '\0') {
      uVar12 = *(undefined8 *)(lVar6 + 0x10);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar2 = UnityEngine_Object__op_Equality(uVar12,0,0);
      if (cVar2 == '\0') {
        lVar7 = EzySlice_SlicedHull__CreateLowerHull(lVar6,sourceGo,(__this->fields).sectionMat,0);
        lVar6 = EzySlice_SlicedHull__CreateUpperHull(lVar6,sourceGo,(__this->fields).sectionMat,0);
        lVar8 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(__this,0);
        if ((lVar8 != 0) && (uVar3 = UnityEngine_GameObject__get_layer(lVar8,0), lVar7 != 0)) {
          UnityEngine_GameObject__set_layer(lVar7,uVar3,0);
          lVar8 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(__this,0)
          ;
          if ((lVar8 != 0) && (uVar3 = UnityEngine_GameObject__get_layer(lVar8,0), lVar6 != 0)) {
            UnityEngine_GameObject__set_layer(lVar6,uVar3,0);
            lVar8 = UnityEngine_GameObject__get_transform(lVar7,0);
            if (lVar8 != 0) {
              local_68.x = 0.0;
              local_68.y = 0.0;
              local_68.z = 0.0;
              if (DAT_1826cade8 == (code *)0x0) {
                pcVar9 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar9 == (code *)0x0) {
                  uVar12 = FUN_180116240(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar12,0);
                }
                DAT_1826cade8 = pcVar9;
              }
              (*DAT_1826cade8)(lVar8,&local_68);
              pRVar1 = RZSteelManager_TypeInfo->static_fields->SP;
              if ((pRVar1 != (RZSteelManager_o *)0x0) &&
                 (lVar10 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                     (pRVar1,0), lVar10 != 0)) {
                local_78 = 0;
                uStack_70 = uStack_70 & 0xffffffff00000000;
                if (DAT_1826cb250 == (code *)0x0) {
                  pcVar9 = (code *)FUN_180117fa0(
                                                "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar9 == (code *)0x0) {
                    uVar12 = FUN_180116240(
                                          "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar12,0);
                  }
                  DAT_1826cb250 = pcVar9;
                }
                (*DAT_1826cb250)(lVar10,&local_78);
                if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                local_58._4_4_ = local_78._4_4_ + local_68.y;
                local_58._0_4_ = local_68.x + (float)local_78;
                local_58._8_4_ = (float)uStack_70 + local_68.z;
                if (DAT_1826cb220 == (code *)0x0) {
                  pcVar9 = (code *)FUN_180117fa0(
                                                "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar9 == (code *)0x0) {
                    uVar12 = FUN_180116240(
                                          "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar12,0);
                  }
                  DAT_1826cb220 = pcVar9;
                }
                (*DAT_1826cb220)(lVar8,local_58);
                lVar8 = UnityEngine_GameObject__get_transform(lVar6,0);
                if (lVar8 != 0) {
                  local_78 = 0;
                  uStack_70 = uStack_70 & 0xffffffff00000000;
                  if (DAT_1826cade8 == (code *)0x0) {
                    pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar9 == (code *)0x0) {
                      uVar12 = FUN_180116240(
                                            "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar12,0);
                    }
                    DAT_1826cade8 = pcVar9;
                  }
                  (*DAT_1826cade8)(lVar8,&local_78);
                  pRVar1 = RZSteelManager_TypeInfo->static_fields->SP;
                  if ((pRVar1 != (RZSteelManager_o *)0x0) &&
                     (lVar10 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                         (pRVar1,0), lVar10 != 0)) {
                    local_68.x = 0.0;
                    local_68.y = 0.0;
                    local_68.z = 0.0;
                    if (DAT_1826cb250 == (code *)0x0) {
                      pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                      if (pcVar9 == (code *)0x0) {
                        uVar12 = FUN_180116240(
                                              "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                              );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar12,0);
                      }
                      DAT_1826cb250 = pcVar9;
                    }
                    (*DAT_1826cb250)(lVar10,&local_68);
                    local_58._4_4_ = local_68.y + local_78._4_4_;
                    local_58._0_4_ = (float)local_78 + local_68.x;
                    local_58._8_4_ = local_68.z + (float)uStack_70;
                    if (DAT_1826cb220 == (code *)0x0) {
                      pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                                  );
                      if (pcVar9 == (code *)0x0) {
                        uVar12 = FUN_180116240(
                                              "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                              );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar12,0);
                      }
                      DAT_1826cb220 = pcVar9;
                    }
                    (*DAT_1826cb220)(lVar8,local_58);
                    if (sourceGo != (UnityEngine_GameObject_o *)0x0) {
                      pUVar11 = (UnityEngine_Transform_o *)
                                UnityEngine_GameObject__get_transform(sourceGo,0);
                      targetRight = (UnityEngine_Transform_o *)
                                    UnityEngine_GameObject__get_transform(lVar6,0);
                      targetLeft = (UnityEngine_Transform_o *)
                                   UnityEngine_GameObject__get_transform(lVar7,0);
                      STEELSlicerCtrl__SetTrans
                                (__this,pUVar11,targetRight,targetLeft,(MethodInfo *)0x0);
                      UnityEngine_GameObject__AddComponent<object>
                                (lVar7,Method_UnityEngine_GameObject_AddComponent<BoxCollider>__);
                      UnityEngine_GameObject__AddComponent<object>
                                (lVar6,Method_UnityEngine_GameObject_AddComponent<BoxCollider>__);
                      lVar8 = UnityEngine_GameObject__get_transform(lVar6,0);
                      uVar12 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                         (__this,0);
                      if (lVar8 != 0) {
                        UnityEngine_Transform__SetParent(lVar8,uVar12);
                        lVar8 = UnityEngine_GameObject__AddComponent<object>
                                          (lVar7,
                                           Method_UnityEngine_GameObject_AddComponent<Rigidbody>__);
                        if (lVar8 != 0) {
                          UnityEngine_Rigidbody__set_mass(lVar8,DAT_182365d18);
                          lVar8 = UnityEngine_GameObject__get_transform(lVar7,0);
                          if (lVar8 != 0) {
                            puVar13 = (undefined8 *)
                                      UnityEngine_Transform__get_localEulerAngles(local_58,lVar8);
                            uVar12 = *puVar13;
                            local_58._8_4_ = *(undefined4 *)(puVar13 + 1);
                            iVar4 = UnityEngine_Random__RandomRangeInt(1);
                            iVar5 = UnityEngine_Random__RandomRangeInt(0xffffffff);
                            lVar8 = UnityEngine_GameObject__get_transform(lVar7,0);
                            local_58._0_8_ = uVar12;
                            if (lVar8 != 0) {
                              local_68.y = (float)iVar4 * DAT_182365d18 * (float)iVar5 +
                                           SUB84(uVar12,4);
                              local_68.x = (float)uVar12;
                              local_68.z = (float)local_58._8_4_;
                              UnityEngine_Transform__set_localEulerAngles(lVar8,&local_68);
                              lVar7 = UnityEngine_GameObject__get_transform(lVar7,0);
                              if (lVar7 != 0) {
                                UnityEngine_Transform__SetParent(lVar7,(__this->fields).leftSTEEL);
                                __this_00 = (RZSteelBarCtrl_o *)
                                            UnityEngine_GameObject__AddComponent<object>
                                                      (lVar6,
                                                  Method_UnityEngine_GameObject_AddComponent<RZSteelBarCtrl>__
                                                  );
                                (__this->fields).steelCtrl = __this_00;
                                pUVar11 = (__this->fields).Target;
                                if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
                                  local_68.x = 0.0;
                                  local_68.y = 0.0;
                                  local_68.z = 0.0;
                                  if (DAT_1826cade8 == (code *)0x0) {
                                    pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                                    if (pcVar9 == (code *)0x0) {
                                      uVar12 = FUN_180116240(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar12,0);
                                    }
                                    DAT_1826cade8 = pcVar9;
                                  }
                                  (*DAT_1826cade8)(pUVar11,&local_68);
                                  if (__this_00 != (RZSteelBarCtrl_o *)0x0) {
                                    local_58._0_4_ = local_68.x;
                                    local_58._4_4_ = local_68.y;
                                    local_58._8_4_ = local_68.z;
                                    RZSteelBarCtrl__Init
                                              (__this_00,(UnityEngine_Vector3_o *)local_58,
                                               (MethodInfo *)0x0);
                                    UnityEngine_GameObject__SetActive(sourceGo,0,0);
                                    lVar6 = UnityEngine_GameObject__get_transform(sourceGo,0);
                                    if (lVar6 != 0) {
                                      UnityEngine_Transform__SetParent
                                                (lVar6,(__this->fields).HideSlicerPool,0);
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
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    }
  }
  return;
}


// ==== STEELSlicerCtrl$$SetTrans @ 1809460a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void STEELSlicerCtrl__SetTrans
               (STEELSlicerCtrl_o *__this,UnityEngine_Transform_o *trans,
               UnityEngine_Transform_o *targetRight,UnityEngine_Transform_o *targetLeft,
               MethodInfo *method)

{
  RZSteelManager_o *pRVar1;
  UnityEngine_Collider_o *pUVar2;
  int iVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_38;
  float local_30;
  undefined8 local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ede == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40938 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4093c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ede = '\x01';
  }
  if (trans != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ca918 = pcVar4;
    }
    iVar3 = (*DAT_1826ca918)(trans);
    while( true ) {
      iVar3 = iVar3 + -1;
      if (iVar3 < 0) {
        return;
      }
      pRVar1 = RZSteelManager_TypeInfo->static_fields->SP;
      if ((pRVar1 == (RZSteelManager_o *)0x0) ||
         (pUVar2 = (pRVar1->fields).CubeRange, pUVar2 == (UnityEngine_Collider_o *)0x0)) break;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdc30 = pcVar4;
      }
      lVar5 = (*DAT_1826cdc30)(pUVar2);
      if (lVar5 == 0) break;
      local_28 = 0;
      local_20 = local_20 & 0xffffffff00000000;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cade8 = pcVar4;
      }
      (*DAT_1826cade8)(lVar5,&local_28);
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cac48 = pcVar4;
      }
      lVar5 = (*DAT_1826cac48)(trans,iVar3);
      if (lVar5 == 0) break;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdc30 = pcVar4;
      }
      lVar5 = (*DAT_1826cdc30)(lVar5);
      if (lVar5 == 0) break;
      local_38 = 0;
      local_30 = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cade8 = pcVar4;
      }
      (*DAT_1826cade8)(lVar5,&local_38);
      if ((float)local_20 < local_30) {
        lVar5 = UnityEngine_Transform__GetChild(trans,iVar3,0);
        if (lVar5 == 0) break;
        lVar5 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(lVar5,0);
        if (lVar5 == 0) break;
        UnityEngine_Transform__SetParent(lVar5,targetRight);
      }
      else {
        lVar5 = UnityEngine_Transform__GetChild(trans,iVar3,0);
        if (lVar5 == 0) break;
        lVar5 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(lVar5,0);
        if (lVar5 == 0) break;
        UnityEngine_Transform__SetParent(lVar5,targetLeft);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== STEELSlicerCtrl$$OnSlicer @ 1809463d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void STEELSlicerCtrl__OnSlicer(STEELSlicerCtrl_o *__this,MethodInfo *method)

{
  float fVar1;
  RZSteelBarCtrl_o *pRVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 *puVar5;
  UnityEngine_GameObject_o *pUVar6;
  undefined8 uVar7;
  UnityEngine_Vector3_Fields local_38;
  UnityEngine_Vector3_Fields local_28;
  UnityEngine_Vector3_Fields local_18;
  
  pUVar6 = (__this->fields).machineObj;
  if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cbf40 = pcVar3;
    }
    lVar4 = (*DAT_1826cbf40)(pUVar6);
    if (lVar4 != 0) {
      local_38.x = 0.0;
      local_38.y = 0.0;
      local_38.z = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cade8 = pcVar3;
      }
      (*DAT_1826cade8)(lVar4,&local_38);
      pUVar6 = (__this->fields).machineObj;
      if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar3 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cbf40 = pcVar3;
        }
        lVar4 = (*DAT_1826cbf40)(pUVar6);
        if (lVar4 != 0) {
          puVar5 = (undefined8 *)UnityEngine_Transform__get_forward(&local_18,lVar4,0);
          pRVar2 = (__this->fields).steelCtrl;
          uVar7 = *puVar5;
          fVar1 = *(float *)(puVar5 + 1);
          if (pRVar2 != (RZSteelBarCtrl_o *)0x0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar3 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cda70 = pcVar3;
            }
            pUVar6 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pRVar2);
            local_18.z = local_38.z;
            local_18.x = local_38.x;
            local_18.y = local_38.y;
            local_28._0_8_ = uVar7;
            local_28.z = fVar1;
            STEELSlicerCtrl__Slicer
                      (__this,pUVar6,(UnityEngine_Vector3_o *)&local_18,
                       (UnityEngine_Vector3_o *)&local_28,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


