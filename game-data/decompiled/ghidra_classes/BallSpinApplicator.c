// ==== BallSpinApplicator$$Awake @ 1806d2210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallSpinApplicator__Awake(BallSpinApplicator_o *__this,MethodInfo *method)

{
  UnityEngine_Rigidbody_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c41c0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb328 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb32c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41c0 = '\x01';
  }
  pUVar1 = (UnityEngine_Rigidbody_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<Rigidbody>__);
  (__this->fields).rigidBodyRef = pUVar1;
  return;
}


// ==== BallSpinApplicator$$Start @ 1806d2290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallSpinApplicator__Start(BallSpinApplicator_o *__this,MethodInfo *method)

{
  UISpinController_o *pUVar1;
  UnityEngine_UI_Button_o *pUVar2;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c41f4 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb338 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb33c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41f4 = '\x01';
  }
  pUVar1 = (__this->fields).spinControls;
  lVar5 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
  puVar4 = Method_BallSpinApplicator_<Start>b__9_0__;
  *(undefined8 *)(lVar5 + 0x10) = *Method_BallSpinApplicator_<Start>b__9_0__;
  *(undefined8 **)(lVar5 + 0x28) = puVar4;
  *(BallSpinApplicator_o **)(lVar5 + 0x20) = __this;
  lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
  puVar4 = Method_BallSpinApplicator_<Start>b__9_1__;
  *(undefined8 *)(lVar6 + 0x10) = *Method_BallSpinApplicator_<Start>b__9_1__;
  *(undefined8 **)(lVar6 + 0x28) = puVar4;
  *(BallSpinApplicator_o **)(lVar6 + 0x20) = __this;
  lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
  puVar4 = Method_BallSpinApplicator_<Start>b__9_2__;
  *(undefined8 *)(lVar7 + 0x10) = *Method_BallSpinApplicator_<Start>b__9_2__;
  *(undefined8 **)(lVar7 + 0x28) = puVar4;
  *(BallSpinApplicator_o **)(lVar7 + 0x20) = __this;
  lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
  puVar4 = Method_BallSpinApplicator_<Start>b__9_3__;
  *(undefined8 *)(lVar8 + 0x10) = *Method_BallSpinApplicator_<Start>b__9_3__;
  *(undefined8 **)(lVar8 + 0x28) = puVar4;
  *(BallSpinApplicator_o **)(lVar8 + 0x20) = __this;
  lVar9 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
  puVar4 = Method_BallSpinApplicator_<Start>b__9_4__;
  *(undefined8 *)(lVar9 + 0x10) = *Method_BallSpinApplicator_<Start>b__9_4__;
  *(undefined8 **)(lVar9 + 0x28) = puVar4;
  *(BallSpinApplicator_o **)(lVar9 + 0x20) = __this;
  if (((pUVar1 != (UISpinController_o *)0x0) &&
      (pUVar2 = (pUVar1->fields).btnForwardSpin, pUVar2 != (UnityEngine_UI_Button_o *)0x0)) &&
     (pUVar3 = (pUVar2->fields).m_OnClick,
     pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEvent__AddListener(pUVar3,lVar5,0);
    pUVar2 = (pUVar1->fields).btnReverseSpin;
    if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
       (pUVar3 = (pUVar2->fields).m_OnClick,
       pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
      UnityEngine_Events_UnityEvent__AddListener(pUVar3,lVar6,0);
      pUVar2 = (pUVar1->fields).btnSideSpinRight;
      if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
         (pUVar3 = (pUVar2->fields).m_OnClick,
         pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar3,lVar7,0);
        pUVar2 = (pUVar1->fields).btnSideSpinLeft;
        if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
           (pUVar3 = (pUVar2->fields).m_OnClick,
           pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
          UnityEngine_Events_UnityEvent__AddListener(pUVar3,lVar8,0);
          pUVar2 = (pUVar1->fields).btnNoSpin;
          if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
             (pUVar3 = (pUVar2->fields).m_OnClick,
             pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
            UnityEngine_Events_UnityEvent__AddListener(pUVar3,lVar9,0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BallSpinApplicator$$������� @ 1806d24a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallSpinApplicator_________
               (BallSpinApplicator_o *__this,int32_t spin,MethodInfo *method)

{
  (__this->fields).spinType = spin;
  (__this->fields)._______ = spin != 0;
  return;
}


// ==== BallSpinApplicator$$OnCollisionExit @ 1806d24b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallSpinApplicator__OnCollisionExit
               (BallSpinApplicator_o *__this,UnityEngine_Collision_o *collision,MethodInfo *method)

{
  int iVar1;
  char cVar2;
  longlong lVar3;
  UnityEngine_Rigidbody_o *pUVar4;
  float fVar5;
  float fVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4205 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb330 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb334 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4205 = '\x01';
  }
  if ((__this->fields)._______ == false) {
    return;
  }
  if ((collision != (UnityEngine_Collision_o *)0x0) &&
     (lVar3 = UnityEngine_Collision__get_transform(collision,0), lVar3 != 0)) {
    cVar2 = UnityEngine_Component__CompareTag(lVar3,STR_TableBed_26de830,0);
    if (cVar2 != '\0') {
      return;
    }
    (__this->fields)._______ = false;
    local_28._0_4_ = (collision->fields).m_RelativeVelocity.fields.x;
    local_28._4_4_ = (collision->fields).m_RelativeVelocity.fields.y;
    local_20 = CONCAT44(local_20._4_4_,(collision->fields).m_RelativeVelocity.fields.z);
    fVar5 = (float)FUN_181c174b0(&local_28);
    (__this->fields).spinStrength = (fVar5 / DAT_1823665fc) * DAT_1823663b4;
    lVar3 = UnityEngine_Collision__get_transform(collision,0);
    if (lVar3 != 0) {
      cVar2 = UnityEngine_Component__CompareTag(lVar3,STR_Ball_2708f80,0);
      if (cVar2 == '\0') {
        lVar3 = UnityEngine_Collision__get_transform(collision,0);
        if (lVar3 == 0) goto LAB_1806d26a8;
        cVar2 = UnityEngine_Component__CompareTag(lVar3,STR_Cushion_26f9260,0);
        if (cVar2 == '\0') {
          return;
        }
        iVar1 = (__this->fields).spinType;
        if (iVar1 == 1) {
          pUVar4 = (__this->fields).rigidBodyRef;
          if (pUVar4 == (UnityEngine_Rigidbody_o *)0x0) goto LAB_1806d26a8;
          fVar6 = (float)((uint)(__this->fields).spinStrength ^ DAT_182367740);
          fVar5 = 0.0;
        }
        else {
          if (iVar1 != 2) {
            return;
          }
          pUVar4 = (__this->fields).rigidBodyRef;
          if (pUVar4 == (UnityEngine_Rigidbody_o *)0x0) goto LAB_1806d26a8;
          fVar5 = 0.0;
          fVar6 = (__this->fields).spinStrength;
        }
      }
      else {
        iVar1 = (__this->fields).spinType;
        if (iVar1 == 3) {
          pUVar4 = (__this->fields).rigidBodyRef;
          if (pUVar4 == (UnityEngine_Rigidbody_o *)0x0) goto LAB_1806d26a8;
          fVar5 = (float)((uint)(__this->fields).spinStrength ^ DAT_182367740);
        }
        else {
          if (iVar1 != 4) {
            return;
          }
          pUVar4 = (__this->fields).rigidBodyRef;
          if (pUVar4 == (UnityEngine_Rigidbody_o *)0x0) goto LAB_1806d26a8;
          fVar5 = (__this->fields).spinStrength;
        }
        fVar6 = 0.0;
      }
      UnityEngine_Rigidbody__AddRelativeForce(pUVar4,fVar6,0,fVar5,1,0);
      return;
    }
  }
LAB_1806d26a8:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BallSpinApplicator$$<Start>b__9_0 @ 1806d26c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallSpinApplicator__<Start>b__9_0(BallSpinApplicator_o *__this,MethodInfo *method)

{
  (__this->fields).spinType = 4;
  (__this->fields)._______ = true;
  return;
}


// ==== BallSpinApplicator$$<Start>b__9_1 @ 1806d26d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallSpinApplicator__<Start>b__9_1(BallSpinApplicator_o *__this,MethodInfo *method)

{
  (__this->fields).spinType = 3;
  (__this->fields)._______ = true;
  return;
}


// ==== BallSpinApplicator$$<Start>b__9_2 @ 1806d26e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallSpinApplicator__<Start>b__9_2(BallSpinApplicator_o *__this,MethodInfo *method)

{
  (__this->fields).spinType = 2;
  (__this->fields)._______ = true;
  return;
}


// ==== BallSpinApplicator$$<Start>b__9_3 @ 1806d26f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallSpinApplicator__<Start>b__9_3(BallSpinApplicator_o *__this,MethodInfo *method)

{
  (__this->fields).spinType = 1;
  (__this->fields)._______ = true;
  return;
}


// ==== BallSpinApplicator$$<Start>b__9_4 @ 1806d2700

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallSpinApplicator__<Start>b__9_4(BallSpinApplicator_o *__this,MethodInfo *method)

{
  (__this->fields).spinType = 0;
  (__this->fields)._______ = false;
  return;
}


