// ==== EndGamePanel$$UpdateUnlockWorld @ 180ac3980

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EndGamePanel__UpdateUnlockWorld(EndGamePanel_o *__this,MethodInfo *method)

{
  System_Int32_array *pSVar1;
  int32_t iVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5903 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1e498 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1e49c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
    DAT_1826c5903 = '\x01';
  }
  iVar2 = Superpow_Utils__CalculateTotalStar((MethodInfo *)0x0);
  uVar3 = LevelController__GetUnlockWorld((MethodInfo *)0x0);
  if ((((Const_TypeInfo->_2).bitflags2 & 2) != 0) && ((Const_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(Const_TypeInfo);
  }
  if ((int)uVar3 <= Const_TypeInfo->static_fields->NUM_WORLD) {
    if ((((Const_TypeInfo->_2).bitflags2 & 2) != 0) && ((Const_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(Const_TypeInfo);
    }
    pSVar1 = Const_TypeInfo->static_fields->UNLOCK_STARS;
    if (pSVar1 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((uint)pSVar1->max_length <= uVar3) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    if ((pSVar1->m_Items[(int)uVar3] <= iVar2) && (DAT_1826c4da2 == '\0')) {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2eaa0 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2eaa4 + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4da2 = '\x01';
    }
  }
  return;
}


// ==== EndGamePanel$$UpdateStars @ 180ac3af0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
EndGamePanel__UpdateStars(EndGamePanel_o *__this,int32_t num,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c597f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1e490 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1e494 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c597f = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(EndGamePanel_<UpdateStars>d__22_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  *(int32_t *)&pSVar1[2].monitor = num;
  return pSVar1;
}


// ==== EndGamePanel$$PlaySound @ 180ac3b90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EndGamePanel__PlaySound(EndGamePanel_o *__this,int32_t i,MethodInfo *method)

{
  intptr_t *piVar1;
  Il2CppObject *pIVar2;
  Timer_Task_o *task;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5929 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1e488 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1e48c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5929 = '\x01';
  }
  pIVar2 = (Il2CppObject *)FUN_18011e230(EndGamePanel_<>c__DisplayClass23_0_TypeInfo);
  if (pIVar2 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(int32_t *)&pIVar2[1].klass = i;
  task = (Timer_Task_o *)FUN_18011e230(Timer_Task_TypeInfo);
  piVar1 = Method_EndGamePanel_<>c__DisplayClass23_0_<PlaySound>b__0__;
  (task->fields).super.super.method_ptr =
       *Method_EndGamePanel_<>c__DisplayClass23_0_<PlaySound>b__0__;
  (task->fields).super.super.method = (intptr_t)piVar1;
  (task->fields).super.super.m_target = pIVar2;
  Timer__Schedule((UnityEngine_MonoBehaviour_o *)__this,DAT_182365e74,task,(MethodInfo *)0x0);
  return;
}


// ==== EndGamePanel$$SetEnoughTimeState @ 180ac3c70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EndGamePanel__SetEnoughTimeState(EndGamePanel_o *__this,bool isEnough,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined7 in_register_00000011;
  
  pUVar1 = (__this->fields).replayBtnNew;
  if (pUVar1 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0(__this,CONCAT71(in_register_00000011,isEnough));
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ccce0 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000180ac3cbe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(pUVar1,isEnough);
  return;
}


// ==== EndGamePanel.<>c__DisplayClass23_0$$<PlaySound>b__0 @ 180ac3ce0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EndGamePanel_<>c__DisplayClass23_0__<PlaySound>b__0
               (EndGamePanel___c__DisplayClass23_0_o *__this,MethodInfo *method)

{
  int iVar1;
  Sound_o *__this_00;
  int32_t type;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c58f4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52028 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5202c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58f4 = '\x01';
  }
  __this_00 = Sound_TypeInfo->static_fields->instance;
  iVar1 = (__this->fields).i;
  if (iVar1 == 0) {
    type = 9;
  }
  else {
    type = (iVar1 != 1) + 10;
  }
  if (__this_00 == (Sound_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  Sound__Play(__this_00,type,DAT_182365f50,(MethodInfo *)0x0);
  return;
}


// ==== EndGamePanel.<UpdateStars>d__22$$MoveNext @ 180ac3da0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool EndGamePanel_<UpdateStars>d__22__MoveNext
               (EndGamePanel__UpdateStars_d__22_o *__this,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  int32_t iVar3;
  EndGamePanel_o *_behaviour;
  UnityEngine_Animator_array *pUVar4;
  UnityEngine_Animator_o *pUVar5;
  intptr_t *piVar6;
  uint uVar7;
  code *pcVar8;
  Il2CppObject *pIVar9;
  Timer_Task_o *task;
  undefined8 uVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5990 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53978 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5397c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5990 = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  _behaviour = (__this->fields).__4__this;
  if (iVar2 == 0) {
    (__this->fields)._i_5__2 = 0;
    uVar7 = 0;
  }
  else {
    if (iVar2 != 1) {
      return false;
    }
    uVar7 = (__this->fields)._i_5__2 + 1;
    (__this->fields)._i_5__2 = uVar7;
  }
  (__this->fields).__1__state = -1;
  if ((_behaviour != (EndGamePanel_o *)0x0) &&
     (pUVar4 = (_behaviour->fields).stars, pUVar4 != (UnityEngine_Animator_array *)0x0)) {
    uVar1 = (uint)pUVar4->max_length;
    if ((int)uVar1 <= (int)uVar7) {
      return false;
    }
    if (uVar1 <= uVar7) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    pUVar5 = pUVar4->m_Items[(int)uVar7];
    if (pUVar5 != (UnityEngine_Animator_o *)0x0) {
      if (DAT_1826d1f98 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Animator::Rebind(System.Boolean)");
        if (pcVar8 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Animator::Rebind(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826d1f98 = pcVar8;
      }
      (*DAT_1826d1f98)(pUVar5,1);
      uVar7 = (__this->fields)._i_5__2;
      if ((__this->fields).num <= (int)uVar7) {
        return false;
      }
      pUVar4 = (_behaviour->fields).stars;
      if (pUVar4 != (UnityEngine_Animator_array *)0x0) {
        if ((uint)pUVar4->max_length <= uVar7) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        if (pUVar4->m_Items[(int)uVar7] != (UnityEngine_Animator_o *)0x0) {
          UnityEngine_Animator__SetTriggerString(pUVar4->m_Items[(int)uVar7],STR_show_26dbb78,0);
          iVar3 = (__this->fields)._i_5__2;
          if (DAT_1826c5929 == '\0') {
            local_28 = 0;
            local_20 = 0;
            local_18 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1e488 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1e48c + DAT_1826bf490),
                          &local_28);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c5929 = '\x01';
          }
          pIVar9 = (Il2CppObject *)FUN_18011e230(EndGamePanel_<>c__DisplayClass23_0_TypeInfo);
          if (pIVar9 != (Il2CppObject *)0x0) {
            *(int32_t *)&pIVar9[1].klass = iVar3;
            task = (Timer_Task_o *)FUN_18011e230(Timer_Task_TypeInfo);
            piVar6 = Method_EndGamePanel_<>c__DisplayClass23_0_<PlaySound>b__0__;
            (task->fields).super.super.method_ptr =
                 *Method_EndGamePanel_<>c__DisplayClass23_0_<PlaySound>b__0__;
            (task->fields).super.super.method = (intptr_t)piVar6;
            (task->fields).super.super.m_target = pIVar9;
            Timer__Schedule((UnityEngine_MonoBehaviour_o *)_behaviour,DAT_182365e74,task,
                            (MethodInfo *)0x0);
            pIVar9 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
            *(undefined4 *)&pIVar9[1].klass = 0x3ecccccd;
            (__this->fields).__2__current = pIVar9;
            (__this->fields).__1__state = 1;
            return true;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EndGamePanel.<UpdateStars>d__22$$System.Collections.IEnumerator.Reset @ 180ac4010

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EndGamePanel_<UpdateStars>d__22__System_Collections_IEnumerator_Reset
               (EndGamePanel__UpdateStars_d__22_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c5976 == '\0') {
    FUN_18011c880(0xa730);
    DAT_1826c5976 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_EndGamePanel_<UpdateStars>d__22_System_Collections_IEnumerator_Reset__)
  ;
}


