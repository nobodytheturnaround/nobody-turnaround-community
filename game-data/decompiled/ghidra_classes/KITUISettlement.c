// ==== KITUISettlement$$OnShow @ 180971cf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITUISettlement__OnShow
               (KITUISettlement_o *__this,int32_t _socre,int32_t _days,int32_t _maxdays,
               MethodInfo *method)

{
  (__this->fields).total = _socre;
  (__this->fields).score = _socre;
  (__this->fields).days = _maxdays - _days;
  (__this->fields).time = 0.0;
  (__this->fields).cnt = 0;
  (__this->fields).isUpdate = true;
  KITUISettlement__DisplaySettlement(__this,(MethodInfo *)0x0);
  return;
}


// ==== KITUISettlement$$DisplaySettlement @ 180971d10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITUISettlement__DisplaySettlement(KITUISettlement_o *__this,MethodInfo *method)

{
  UICalenderCtrl_o *__this_00;
  UnityEngine_UI_Text_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int32_t local_res18 [4];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (DAT_1826c501e == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d078 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d07c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c501e = '\x01';
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar2 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cda70 = pcVar2;
  }
  lVar3 = (*DAT_1826cda70)(__this);
  if (lVar3 != 0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ccce0 = pcVar2;
    }
    (*DAT_1826ccce0)(lVar3,1);
    __this_00 = (__this->fields).calenderCtrl;
    if (__this_00 != (UICalenderCtrl_o *)0x0) {
      UICalenderCtrl__ShowCalender(__this_00,(__this->fields).score,(MethodInfo *)0x0);
      pUVar1 = (__this->fields).scoreText;
      local_res18[0] = (__this->fields).total;
      uVar4 = FUN_18011de60(int_TypeInfo,local_res18);
      local_res18[0] = (__this->fields).maxScore;
      uVar5 = FUN_18011de60(int_TypeInfo,local_res18);
      uVar6 = STR__0_____1__26f2ab8;
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      uStack_40 = 0;
      FUN_181694f60(&local_58,uVar4,uVar5);
      local_38 = (undefined4)local_58;
      uStack_34 = local_58._4_4_;
      uStack_30 = (undefined4)uStack_50;
      uStack_2c = uStack_50._4_4_;
      local_28 = (undefined4)local_48;
      uStack_24 = local_48._4_4_;
      uStack_20 = (undefined4)uStack_40;
      uStack_1c = uStack_40._4_4_;
      uVar6 = System_String__FormatHelper(0,uVar6,&local_38,0);
      if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                  (pUVar1,uVar6,(pUVar1->klass->vtable)._75_set_text.method);
        pUVar1 = (__this->fields).wordText;
        local_res18[0] = (__this->fields).days;
        uVar4 = FUN_18011de60(int_TypeInfo,local_res18);
        uVar6 = STR_________0____26f2e18;
        local_58 = 0;
        uStack_50 = 0;
        local_48 = 0;
        uStack_40 = 0;
        FUN_181694ea0(&local_58,uVar4);
        local_38 = (undefined4)local_58;
        uStack_34 = local_58._4_4_;
        uStack_30 = (undefined4)uStack_50;
        uStack_2c = uStack_50._4_4_;
        local_28 = (undefined4)local_48;
        uStack_24 = local_48._4_4_;
        uStack_20 = (undefined4)uStack_40;
        uStack_1c = uStack_40._4_4_;
        uVar6 = System_String__FormatHelper(0,uVar6,&local_38,0);
        if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180971f14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                    (pUVar1,uVar6,(pUVar1->klass->vtable)._75_set_text.method);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITUISettlement$$Update @ 180971f50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITUISettlement__Update(KITUISettlement_o *__this,MethodInfo *method)

{
  float *pfVar1;
  System_String_array *pSVar2;
  System_String_o *pSVar3;
  UnityEngine_UI_Text_o *pUVar4;
  code *pcVar5;
  undefined8 uVar6;
  uint uVar7;
  System_String_o *pSVar8;
  float fVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if ((__this->fields).isUpdate != false) {
    if (DAT_1826cb258 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cb258 = pcVar5;
    }
    fVar9 = (float)(*DAT_1826cb258)();
    fVar9 = fVar9 - (__this->fields).time;
    pfVar1 = &(__this->fields).gapTime;
    if (*pfVar1 <= fVar9 && fVar9 != *pfVar1) {
      if (DAT_1826cb258 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cb258 = pcVar5;
      }
      fVar9 = (float)(*DAT_1826cb258)();
      (__this->fields).time = fVar9;
      pSVar2 = (__this->fields).Tips;
      if (pSVar2 != (System_String_array *)0x0) {
        uVar7 = ((__this->fields).cnt + 1) % (int)pSVar2->max_length;
        (__this->fields).cnt = uVar7;
        if ((uint)pSVar2->max_length <= uVar7) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        pSVar3 = pSVar2->m_Items[(int)uVar7];
        if (DAT_1826c4fa3 == '\0') {
          local_28 = 0;
          local_20 = 0;
          local_18 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d080 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d084 + DAT_1826bf490),
                        &local_28);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c4fa3 = '\x01';
        }
        pUVar4 = (__this->fields).tipsText;
        pSVar8 = STR__270fd88;
        if (pSVar3 != (System_String_o *)0x0) {
          pSVar8 = pSVar3;
        }
        if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                    (pUVar4,pSVar8,(pUVar4->klass->vtable)._75_set_text.method);
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  return;
}


// ==== KITUISettlement$$DisplayWordAnimator @ 1809720d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITUISettlement__DisplayWordAnimator
               (KITUISettlement_o *__this,System_String_o *word,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  System_String_o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4fa3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d080 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d084 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fa3 = '\x01';
  }
  pUVar1 = (__this->fields).tipsText;
  pSVar2 = STR__270fd88;
  if (word != (System_String_o *)0x0) {
    pSVar2 = word;
  }
  if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0(0,pSVar2);
  }
                    /* WARNING: Could not recover jumptable at 0x000180972165. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
            (pUVar1,pSVar2,(pUVar1->klass->vtable)._75_set_text.method);
  return;
}


