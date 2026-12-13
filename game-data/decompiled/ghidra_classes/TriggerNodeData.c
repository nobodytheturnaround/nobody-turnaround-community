// ==== TriggerNodeData$$FromTriggerData @ 1809758b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TriggerNodeData_o *
TriggerNodeData__FromTriggerData
          (TriggerNodeConf_o *c,System_Collections_Generic_List_StallBirthNode__o *nodelist,
          MethodInfo *method)

{
  uint uVar1;
  UnityEngine_GameObject_o *pUVar2;
  StallBirthNode_o *pSVar3;
  char cVar4;
  TriggerNodeData_o *pTVar5;
  System_Collections_Generic_List_string__o *pSVar6;
  System_Collections_Generic_List_DialogEventModel__o *pSVar7;
  code *pcVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  uint uVar12;
  undefined8 local_68;
  float local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  uVar12 = 0;
  if (DAT_1826c5116 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d468 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d46c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5116 = '\x01';
  }
  pTVar5 = (TriggerNodeData_o *)FUN_18011e230(TriggerNodeData_TypeInfo);
  if (DAT_1826c50c8 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d470 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d474 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50c8 = '\x01';
  }
  pSVar6 = (System_Collections_Generic_List_string__o *)
           FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar6,Method_System_Collections_Generic_List<string>__ctor__);
  (pTVar5->fields).taskcondition = pSVar6;
  pSVar7 = (System_Collections_Generic_List_DialogEventModel__o *)
           FUN_18011e230(System_Collections_Generic_List<DialogEventModel>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar7,Method_System_Collections_Generic_List<DialogEventModel>__ctor__);
  (pTVar5->fields).dialogEventModels = pSVar7;
  if (c != (TriggerNodeConf_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cdc30 = pcVar8;
    }
    lVar9 = (*DAT_1826cdc30)(c);
    if (lVar9 != 0) {
      local_68 = 0;
      local_60 = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar8 == (code *)0x0) {
          uVar11 = FUN_180116240(
                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cade8 = pcVar8;
      }
      (*DAT_1826cade8)(lVar9,&local_68);
      (pTVar5->fields).pos.fields.x = (float)(undefined4)local_68;
      (pTVar5->fields).pos.fields.y = (float)local_68._4_4_;
      (pTVar5->fields).pos.fields.z = local_60;
      (pTVar5->fields).xscale = (c->fields).XScale;
      (pTVar5->fields).yscale = (c->fields).YScale;
      (pTVar5->fields).zscale = (c->fields).ZScale;
      pUVar2 = (c->fields).player;
      if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar8 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826cbf40 = pcVar8;
        }
        lVar9 = (*DAT_1826cbf40)(pUVar2);
        if (lVar9 != 0) {
          local_68 = 0;
          local_60 = 0.0;
          if (DAT_1826cade8 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar8 == (code *)0x0) {
              uVar11 = FUN_180116240(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826cade8 = pcVar8;
          }
          (*DAT_1826cade8)(lVar9,&local_68);
          (pTVar5->fields).targetpos.fields.x = (float)(undefined4)local_68;
          (pTVar5->fields).targetpos.fields.y = (float)local_68._4_4_;
          (pTVar5->fields).targetpos.fields.z = local_60;
          pUVar2 = (c->fields).player;
          if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar8 == (code *)0x0) {
                uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar11,0);
              }
              DAT_1826cbf40 = pcVar8;
            }
            lVar9 = (*DAT_1826cbf40)(pUVar2);
            if (lVar9 != 0) {
              local_58 = 0;
              uStack_50 = 0;
              if (DAT_1826cadb0 == (code *)0x0) {
                pcVar8 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                              );
                if (pcVar8 == (code *)0x0) {
                  uVar11 = FUN_180116240(
                                        "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar11,0);
                }
                DAT_1826cadb0 = pcVar8;
              }
              (*DAT_1826cadb0)(lVar9,&local_58);
              local_48 = local_58;
              uStack_40 = uStack_50;
              puVar10 = (undefined8 *)FUN_181726830(&local_68,&local_48);
              uVar11 = *puVar10;
              (pTVar5->fields).endAngle.fields.x = (float)(int)uVar11;
              (pTVar5->fields).endAngle.fields.y = (float)(int)((ulonglong)uVar11 >> 0x20);
              (pTVar5->fields).endAngle.fields.z = *(float *)(puVar10 + 1);
              pUVar2 = (c->fields).NPCTarget;
              if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar8 == (code *)0x0) {
                    uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar11,0);
                  }
                  DAT_1826cbf40 = pcVar8;
                }
                lVar9 = (*DAT_1826cbf40)(pUVar2);
                if (lVar9 != 0) {
                  local_68 = 0;
                  local_60 = 0.0;
                  if (DAT_1826cade8 == (code *)0x0) {
                    pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar8 == (code *)0x0) {
                      uVar11 = FUN_180116240(
                                            "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar11,0);
                    }
                    DAT_1826cade8 = pcVar8;
                  }
                  (*DAT_1826cade8)(lVar9,&local_68);
                  (pTVar5->fields).npcpos.fields.x = (float)(undefined4)local_68;
                  (pTVar5->fields).npcpos.fields.y = (float)local_68._4_4_;
                  (pTVar5->fields).npcpos.fields.z = local_60;
                  pUVar2 = (c->fields).NPCTarget;
                  if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                    if (DAT_1826cbf40 == (code *)0x0) {
                      pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                      if (pcVar8 == (code *)0x0) {
                        uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar11,0);
                      }
                      DAT_1826cbf40 = pcVar8;
                    }
                    lVar9 = (*DAT_1826cbf40)(pUVar2);
                    if (lVar9 != 0) {
                      local_58 = 0;
                      uStack_50 = 0;
                      if (DAT_1826cadb0 == (code *)0x0) {
                        pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                                  );
                        if (pcVar8 == (code *)0x0) {
                          uVar11 = FUN_180116240(
                                                "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar11,0);
                        }
                        DAT_1826cadb0 = pcVar8;
                      }
                      (*DAT_1826cadb0)(lVar9,&local_58);
                      local_48 = local_58;
                      uStack_40 = uStack_50;
                      puVar10 = (undefined8 *)FUN_181726830(&local_68,&local_48);
                      uVar11 = *puVar10;
                      (pTVar5->fields).npcAngle.fields.x = (float)(int)uVar11;
                      (pTVar5->fields).npcAngle.fields.y = (float)(int)((ulonglong)uVar11 >> 0x20);
                      (pTVar5->fields).npcAngle.fields.z = *(float *)(puVar10 + 1);
                      (pTVar5->fields).taskcondition = (c->fields).taskcondition;
                      (pTVar5->fields).dialogEventModels = (c->fields).dialogEventModels;
                      (pTVar5->fields).isOpenTransition = (c->fields).isOpenTransition;
                      (pTVar5->fields).animPrefab = (c->fields).animPrefab;
                      (pTVar5->fields).Conf = (c->fields).npcConf;
                      (pTVar5->fields).animtime = (c->fields).animtime;
                      (pTVar5->fields).clip = (c->fields).clip;
                      (pTVar5->fields).clipdelaytime = (c->fields).clipdelay;
                      (pTVar5->fields).isDestroyNPC = (c->fields).isDestroyNPC;
                      (pTVar5->fields).isMachineNPCPos = (c->fields).isMachineNPCPos;
                      if (DAT_1826cdc30 == (code *)0x0) {
                        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                        if (pcVar8 == (code *)0x0) {
                          uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar11,0);
                        }
                        DAT_1826cdc30 = pcVar8;
                      }
                      lVar9 = (*DAT_1826cdc30)(c);
                      if (lVar9 != 0) {
                        if (DAT_1826cac48 == (code *)0x0) {
                          pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                          if (pcVar8 == (code *)0x0) {
                            uVar11 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar11,0);
                          }
                          DAT_1826cac48 = pcVar8;
                        }
                        lVar9 = (*DAT_1826cac48)(lVar9,0);
                        if (lVar9 != 0) {
                          if (DAT_1826cdc30 == (code *)0x0) {
                            pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()")
                            ;
                            if (pcVar8 == (code *)0x0) {
                              uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar11,0);
                            }
                            DAT_1826cdc30 = pcVar8;
                          }
                          lVar9 = (*DAT_1826cdc30)(lVar9);
                          if (lVar9 != 0) {
                            local_68 = 0;
                            local_60 = 0.0;
                            if (DAT_1826cb250 == (code *)0x0) {
                              pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                              if (pcVar8 == (code *)0x0) {
                                uVar11 = FUN_180116240(
                                                  "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar11,0);
                              }
                              DAT_1826cb250 = pcVar8;
                            }
                            (*DAT_1826cb250)(lVar9,&local_68);
                            (pTVar5->fields).childpos.fields.x = (float)(undefined4)local_68;
                            (pTVar5->fields).childpos.fields.y = (float)local_68._4_4_;
                            (pTVar5->fields).childpos.fields.z = local_60;
                            pSVar3 = (c->fields).triggernpc;
                            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                              FUN_180125050();
                            }
                            cVar4 = UnityEngine_Object__op_Inequality(pSVar3,0,0);
                            if (cVar4 == '\0') {
                              (pTVar5->fields).triggernpcindex = -1;
                            }
                            else {
                              if (nodelist ==
                                  (System_Collections_Generic_List_StallBirthNode__o *)0x0)
                              goto LAB_180975efa;
                              lVar9 = 0x20;
                              for (; uVar1 = (nodelist->fields)._size, (int)uVar12 < (int)uVar1;
                                  uVar12 = uVar12 + 1) {
                                if (uVar1 <= uVar12) {
                    /* WARNING: Subroutine does not return */
                                  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                                }
                                uVar11 = *(undefined8 *)
                                          ((longlong)((nodelist->fields)._items)->m_Items +
                                          lVar9 + -0x20);
                                pSVar3 = (c->fields).triggernpc;
                                if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                   ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                                  FUN_180125050();
                                }
                                cVar4 = UnityEngine_Object__op_Equality(uVar11,pSVar3,0);
                                if (cVar4 != '\0') {
                                  (pTVar5->fields).triggernpcindex = uVar12;
                                  return pTVar5;
                                }
                                lVar9 = lVar9 + 8;
                              }
                            }
                            return pTVar5;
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
LAB_180975efa:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TriggerNodeData$$.ctor @ 180976050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TriggerNodeData___ctor(TriggerNodeData_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_string__o *pSVar1;
  System_Collections_Generic_List_DialogEventModel__o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c50c8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d470 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d474 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50c8 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_string__o *)
           FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<string>__ctor__);
  (__this->fields).taskcondition = pSVar1;
  pSVar2 = (System_Collections_Generic_List_DialogEventModel__o *)
           FUN_18011e230(System_Collections_Generic_List<DialogEventModel>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar2,Method_System_Collections_Generic_List<DialogEventModel>__ctor__);
  (__this->fields).dialogEventModels = pSVar2;
  return;
}


