// ==== RZParticleSystemDestroyer$$OnStart @ 180a2a0d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
RZParticleSystemDestroyer__OnStart
          (RZParticleSystemDestroyer_o *__this,float Duration,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c554c == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c178 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c17c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c554c = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(RZParticleSystemDestroyer_<OnStart>d__2_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  *(float *)&pSVar1[2].monitor = Duration;
  return pSVar1;
}


// ==== RZParticleSystemDestroyer$$Stop @ 180a2a170

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZParticleSystemDestroyer__Stop(RZParticleSystemDestroyer_o *__this,MethodInfo *method)

{
  (__this->fields).m_EarlyStop = true;
  return;
}


// ==== RZParticleSystemDestroyer.<OnStart>d__2$$MoveNext @ 180a2a180

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RZParticleSystemDestroyer_<OnStart>d__2__MoveNext
               (RZParticleSystemDestroyer__OnStart_d__2_o *__this,MethodInfo *method)

{
  int iVar1;
  uint uVar2;
  RZParticleSystemDestroyer_o *pRVar3;
  UnityEngine_ParticleSystem_o *pUVar4;
  code *pcVar5;
  undefined8 uVar6;
  UnityEngine_ParticleSystem_array *pUVar7;
  Il2CppObject *pIVar8;
  uint uVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  UnityEngine_ParticleSystem_o *local_res8;
  UnityEngine_ParticleSystem_o *local_res18;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  uVar9 = 0;
  if (DAT_1826c54e0 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50018 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5001c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54e0 = '\x01';
  }
  local_res8 = (UnityEngine_ParticleSystem_o *)0x0;
  local_res18 = (UnityEngine_ParticleSystem_o *)0x0;
  pRVar3 = (__this->fields).__4__this;
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (pRVar3 == (RZParticleSystemDestroyer_o *)0x0) goto LAB_180a2a4e5;
    pUVar7 = (UnityEngine_ParticleSystem_array *)
             (**(code **)**(undefined8 **)
                           (Method_UnityEngine_Component_GetComponentsInChildren<ParticleSystem>__ +
                           0x30))
                       (pRVar3,0,(undefined8 *)
                                 **(undefined8 **)
                                   (
                                   Method_UnityEngine_Component_GetComponentsInChildren<ParticleSystem>__
                                   + 0x30));
    (__this->fields)._systems_5__2 = pUVar7;
    uVar10 = 0;
    if (pUVar7 == (UnityEngine_ParticleSystem_array *)0x0) goto LAB_180a2a4e5;
    for (; uVar2 = (uint)pUVar7->max_length, (int)uVar10 < (int)uVar2; uVar10 = uVar10 + 1) {
      if (uVar2 <= uVar10) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pUVar4 = pUVar7->m_Items[(int)uVar10];
      if (pUVar4 == (UnityEngine_ParticleSystem_o *)0x0) goto LAB_180a2a4e5;
      local_48 = 0;
      uStack_40 = 0;
      local_38 = 0;
      uStack_30 = 0;
      local_res8 = pUVar4;
      if (DAT_1826d24b0 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0(
                                      "UnityEngine.ParticleSystem/MainModule::get_startLifetime_Injected(UnityEngine.ParticleSystem/MainModule&,UnityEngine.ParticleSystem/MinMaxCurve&)"
                                      );
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240(
                               "UnityEngine.ParticleSystem/MainModule::get_startLifetime_Injected(UnityEngine.ParticleSystem/MainModule&,UnityEngine.ParticleSystem/MinMaxCurve&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826d24b0 = pcVar5;
      }
      (*DAT_1826d24b0)(&local_res8);
      fVar12 = (pRVar3->fields).m_MaxLifetime;
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      fVar11 = uStack_30._4_4_;
      if (uStack_30._4_4_ <= fVar12) {
        fVar11 = fVar12;
      }
      (pRVar3->fields).m_MaxLifetime = fVar11;
    }
    fVar12 = (float)UnityEngine_Time__get_time(0);
    (__this->fields)._stopTime_5__3 = fVar12 + (__this->fields).Duration;
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 == 2) {
        (__this->fields).__1__state = -1;
        if (pRVar3 == (RZParticleSystemDestroyer_o *)0x0) goto LAB_180a2a4e5;
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar5 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cda70 = pcVar5;
        }
        uVar6 = (*DAT_1826cda70)(pRVar3);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        UnityEngine_Object__Destroy(uVar6,0);
      }
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  if (DAT_1826cb258 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
    if (pcVar5 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cb258 = pcVar5;
  }
  fVar12 = (float)(*DAT_1826cb258)();
  if (fVar12 < (__this->fields)._stopTime_5__3) {
LAB_180a2a4c1:
    (__this->fields).__2__current = (Il2CppObject *)0x0;
    (__this->fields).__1__state = 1;
    return true;
  }
  if (pRVar3 != (RZParticleSystemDestroyer_o *)0x0) {
    if ((pRVar3->fields).m_EarlyStop != false) goto LAB_180a2a4c1;
    pUVar7 = (__this->fields)._systems_5__2;
    if (pUVar7 != (UnityEngine_ParticleSystem_array *)0x0) {
      while( true ) {
        uVar6 = STR_Extinguish_26de228;
        uVar10 = (uint)pUVar7->max_length;
        if ((int)uVar10 <= (int)uVar9) {
          if (DAT_1826cd958 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0(
                                          "UnityEngine.Component::BroadcastMessage(System.String,System.Object,UnityEngine.SendMessageOptions)"
                                          );
            if (pcVar5 == (code *)0x0) {
              uVar6 = FUN_180116240(
                                   "UnityEngine.Component::BroadcastMessage(System.String,System.Object,UnityEngine.SendMessageOptions)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cd958 = pcVar5;
          }
          (*DAT_1826cd958)(pRVar3,uVar6,0,1);
          fVar12 = (pRVar3->fields).m_MaxLifetime;
          pIVar8 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
          *(float *)&pIVar8[1].klass = fVar12;
          (__this->fields).__2__current = pIVar8;
          (__this->fields).__1__state = 2;
          return true;
        }
        if (uVar10 <= uVar9) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        pUVar4 = pUVar7->m_Items[(int)uVar9];
        if (pUVar4 == (UnityEngine_ParticleSystem_o *)0x0) break;
        local_res18 = pUVar4;
        if (DAT_1826d2430 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0(
                                        "UnityEngine.ParticleSystem/EmissionModule::set_enabled_Injected(UnityEngine.ParticleSystem/EmissionModule&,System.Boolean)"
                                        );
          if (pcVar5 == (code *)0x0) {
            uVar6 = FUN_180116240(
                                 "UnityEngine.ParticleSystem/EmissionModule::set_enabled_Injected(UnityEngine.ParticleSystem/EmissionModule&,System.Boolean)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826d2430 = pcVar5;
        }
        (*DAT_1826d2430)(&local_res18);
        uVar9 = uVar9 + 1;
      }
    }
  }
LAB_180a2a4e5:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZParticleSystemDestroyer.<OnStart>d__2$$System.Collections.IEnumerator.Reset @ 180a2a570

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZParticleSystemDestroyer_<OnStart>d__2__System_Collections_IEnumerator_Reset
               (RZParticleSystemDestroyer__OnStart_d__2_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c5578 == '\0') {
    FUN_18011c880(0xa004);
    DAT_1826c5578 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,
                Method_RZParticleSystemDestroyer_<OnStart>d__2_System_Collections_IEnumerator_Reset__
               );
}


