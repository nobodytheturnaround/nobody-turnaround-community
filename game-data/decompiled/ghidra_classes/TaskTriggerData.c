// ==== TaskTriggerData$$FromTaskTriggerData @ 180811570

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TaskTriggerData_o *
TaskTriggerData__FromTaskTriggerData(TaskTriggerNodeConf_o *taskTrigger,MethodInfo *method)

{
  System_Collections_Generic_List_string__o *pSVar1;
  UnityEngine_Transform_o *pUVar2;
  TaskTriggerData_o *pTVar3;
  undefined8 *puVar4;
  code *pcVar5;
  longlong lVar6;
  System_Collections_Generic_List_string__o *pSVar7;
  undefined8 uVar8;
  undefined8 local_38;
  float local_30;
  undefined8 local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  if (DAT_1826c4805 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a5e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a5e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4805 = '\x01';
  }
  pTVar3 = (TaskTriggerData_o *)FUN_18011e230(TaskTriggerData_TypeInfo);
  if (DAT_1826c4857 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a5e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a5ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4857 = '\x01';
  }
  (pTVar3->fields).taskcondition = 1;
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar4 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
  uVar8 = *puVar4;
  (pTVar3->fields).GuidePos.fields.x = (float)(int)uVar8;
  (pTVar3->fields).GuidePos.fields.y = (float)(int)((ulonglong)uVar8 >> 0x20);
  (pTVar3->fields).GuidePos.fields.z = *(float *)(puVar4 + 1);
  puVar4 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
  uVar8 = *puVar4;
  (pTVar3->fields).childPos.fields.x = (float)(int)uVar8;
  (pTVar3->fields).childPos.fields.y = (float)(int)((ulonglong)uVar8 >> 0x20);
  (pTVar3->fields).childPos.fields.z = *(float *)(puVar4 + 1);
  if (taskTrigger != (TaskTriggerNodeConf_o *)0x0) {
    (pTVar3->fields).xscale = (taskTrigger->fields).XScale;
    (pTVar3->fields).yscale = (taskTrigger->fields).YScale;
    (pTVar3->fields).zscale = (taskTrigger->fields).ZScale;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar5 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cdc30 = pcVar5;
    }
    lVar6 = (*DAT_1826cdc30)(taskTrigger);
    if (lVar6 != 0) {
      local_38 = 0;
      local_30 = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar5 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cade8 = pcVar5;
      }
      (*DAT_1826cade8)(lVar6,&local_38);
      (pTVar3->fields).pos.fields.x = (float)(undefined4)local_38;
      (pTVar3->fields).pos.fields.y = (float)local_38._4_4_;
      (pTVar3->fields).pos.fields.z = local_30;
      pSVar1 = (taskTrigger->fields).CheckCondition;
      pSVar7 = (System_Collections_Generic_List_string__o *)
               FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
      System_Collections_Generic_List<EventCallbackFunctorBase>___ctor
                (pSVar7,pSVar1,Method_System_Collections_Generic_List<string>__ctor__);
      (pTVar3->fields).CheckCondition = pSVar7;
      (pTVar3->fields).taskcondition = (taskTrigger->fields).taskcondition;
      pSVar1 = (taskTrigger->fields).ReceiveTaskid;
      pSVar7 = (System_Collections_Generic_List_string__o *)
               FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
      System_Collections_Generic_List<EventCallbackFunctorBase>___ctor
                (pSVar7,pSVar1,Method_System_Collections_Generic_List<string>__ctor__);
      (pTVar3->fields).ReceiveTaskid = pSVar7;
      pSVar1 = (taskTrigger->fields).CompleteTaskid;
      pSVar7 = (System_Collections_Generic_List_string__o *)
               FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
      System_Collections_Generic_List<EventCallbackFunctorBase>___ctor
                (pSVar7,pSVar1,Method_System_Collections_Generic_List<string>__ctor__);
      (pTVar3->fields).CompleteTaskid = pSVar7;
      (pTVar3->fields).CheckDaysCondition = (taskTrigger->fields).CheckDaysCondition;
      (pTVar3->fields).CheckHoutCondition = (taskTrigger->fields).CheckHoutCondition;
      pUVar2 = (taskTrigger->fields).GuideTransform;
      if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
        local_38 = 0;
        local_30 = 0.0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar5 == (code *)0x0) {
            uVar8 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cade8 = pcVar5;
        }
        (*DAT_1826cade8)(pUVar2,&local_38);
        (pTVar3->fields).GuidePos.fields.x = (float)(undefined4)local_38;
        (pTVar3->fields).GuidePos.fields.y = (float)local_38._4_4_;
        (pTVar3->fields).GuidePos.fields.z = local_30;
        pUVar2 = (taskTrigger->fields).GuideTransform;
        if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
          local_28 = 0;
          local_20 = local_20 & 0xffffffff00000000;
          if (DAT_1826cb250 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar5 == (code *)0x0) {
              uVar8 = FUN_180116240(
                                   "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cb250 = pcVar5;
          }
          (*DAT_1826cb250)(pUVar2,&local_28);
          (pTVar3->fields).childPos.fields.x = (float)(undefined4)local_28;
          (pTVar3->fields).childPos.fields.y = (float)local_28._4_4_;
          (pTVar3->fields).childPos.fields.z = (float)local_20;
          (pTVar3->fields).isTrigger = (taskTrigger->fields).isTrigger;
          pUVar2 = (taskTrigger->fields).GuideTransform;
          if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
            local_38 = 0;
            local_30 = 0.0;
            if (DAT_1826cade8 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar5 == (code *)0x0) {
                uVar8 = FUN_180116240(
                                     "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826cade8 = pcVar5;
            }
            (*DAT_1826cade8)(pUVar2,&local_38);
            (pTVar3->fields).GuidePos.fields.x = (float)(undefined4)local_38;
            (pTVar3->fields).GuidePos.fields.y = (float)local_38._4_4_;
            (pTVar3->fields).GuidePos.fields.z = local_30;
            return pTVar3;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TaskTriggerData$$.ctor @ 180811970

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TaskTriggerData___ctor(TaskTriggerData_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4857 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a5e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a5ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4857 = '\x01';
  }
  (__this->fields).taskcondition = 1;
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar2 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
  uVar1 = *puVar2;
  (__this->fields).GuidePos.fields.x = (float)(int)uVar1;
  (__this->fields).GuidePos.fields.y = (float)(int)((ulonglong)uVar1 >> 0x20);
  (__this->fields).GuidePos.fields.z = *(float *)(puVar2 + 1);
  puVar2 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
  uVar1 = *puVar2;
  (__this->fields).childPos.fields.x = (float)(int)uVar1;
  (__this->fields).childPos.fields.y = (float)(int)((ulonglong)uVar1 >> 0x20);
  (__this->fields).childPos.fields.z = *(float *)(puVar2 + 1);
  return;
}


