// ==== Timed$$<OnStart>b__11_0 @ 180296dc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Timed__<OnStart>b__11_0(Timed_o *__this,MethodInfo *method)

{
  return (__this->fields).m_fStart;
}


// ==== Timed$$Awake @ 180413ba0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Timed__Awake(Timed_o *__this,MethodInfo *method)

{
  (__this->fields).initstart = (__this->fields).m_fStart;
  return;
}


// ==== Timed$$OnEnable @ 180413bb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Timed__OnEnable(Timed_o *__this,MethodInfo *method)

{
  if ((__this->fields).isAuto == false) {
    return;
  }
  Timed__Init(__this,(MethodInfo *)0x0);
  Timed__OnStart(__this,(__this->fields).temptime,true,(MethodInfo *)0x0);
  return;
}


// ==== Timed$$Init @ 180413bf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Timed__Init(Timed_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Material_o *pUVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3092 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4bf78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4bf7c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3092 = '\x01';
  }
  fVar1 = (__this->fields).initstart;
  (__this->fields).m_fStart = fVar1;
  pUVar2 = (__this->fields).m_Mat;
  if (pUVar2 == (UnityEngine_Material_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_Material__SetFloat(pUVar2,STR__Amount_2732118,fVar1,0);
  return;
}


// ==== Timed$$OnStart @ 180413c80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Timed__OnStart(Timed_o *__this,float timed,bool isauto,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  DG_Tweening_Tween_o *pDVar6;
  DG_Tweening_TweenCallback_o *pDVar7;
  longlong *plVar8;
  UnityEngine_Material_o *pUVar9;
  DG_Tweening_TweenCallback_o *pDVar10;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  pDVar10 = (DG_Tweening_TweenCallback_o *)0x0;
  if (DAT_1826c309d == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4bf80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4bf84 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c309d = '\x01';
  }
  (__this->fields).time = timed;
  pDVar6 = (__this->fields).curTween;
  if ((pDVar6 != (DG_Tweening_Tween_o *)0x0) && ((pDVar6->fields)._active_k__BackingField != false))
  {
    DG_Tweening_TweenExtensions__Kill(pDVar6,0,0);
    timed = (__this->fields).time;
  }
  if (!isauto) {
    (__this->fields).m_fStart = 1.0;
    (__this->fields).m_fOver = 0.1;
  }
  if (timed != 0.0) {
    lVar4 = FUN_18011e230(DG_Tweening_Core_DOGetter<float>_TypeInfo);
    puVar3 = Method_Timed_<OnStart>b__11_0__;
    *(undefined8 *)(lVar4 + 0x10) = *Method_Timed_<OnStart>b__11_0__;
    *(undefined8 **)(lVar4 + 0x28) = puVar3;
    *(Timed_o **)(lVar4 + 0x20) = __this;
    lVar5 = FUN_18011e230(DG_Tweening_Core_DOSetter<float>_TypeInfo);
    puVar3 = Method_Timed_<OnStart>b__11_1__;
    *(undefined8 *)(lVar5 + 0x10) = *Method_Timed_<OnStart>b__11_1__;
    *(undefined8 **)(lVar5 + 0x28) = puVar3;
    *(Timed_o **)(lVar5 + 0x20) = __this;
    fVar1 = (__this->fields).m_fOver;
    fVar2 = (__this->fields).time;
    if ((((DG_Tweening_DOTween_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((DG_Tweening_DOTween_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pDVar6 = (DG_Tweening_Tween_o *)DG_Tweening_DOTween__To(lVar4,lVar5,fVar1,fVar2,0);
    if ((pDVar6 == (DG_Tweening_Tween_o *)0x0) ||
       ((pDVar6->fields)._active_k__BackingField == false)) {
      (__this->fields).curTween = pDVar6;
      if (pDVar6 == (DG_Tweening_Tween_o *)0x0) goto LAB_180413eb2;
    }
    else {
      (pDVar6->fields).easeType = 1;
      (pDVar6->fields).customEase = (DG_Tweening_EaseFunction_o *)0x0;
      (__this->fields).curTween = pDVar6;
    }
    (pDVar6->fields).onUpdate = (DG_Tweening_TweenCallback_o *)0x0;
    pDVar6 = (__this->fields).curTween;
    if (pDVar6 == (DG_Tweening_Tween_o *)0x0) goto LAB_180413eb2;
    pDVar7 = (pDVar6->fields).onUpdate;
    lVar4 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
    puVar3 = Method_Timed_<OnStart>b__11_2__;
    *(undefined8 *)(lVar4 + 0x10) = *Method_Timed_<OnStart>b__11_2__;
    *(undefined8 **)(lVar4 + 0x28) = puVar3;
    *(Timed_o **)(lVar4 + 0x20) = __this;
    pDVar7 = (DG_Tweening_TweenCallback_o *)System_Delegate__Combine(pDVar7,lVar4,0);
    if (pDVar7 != (DG_Tweening_TweenCallback_o *)0x0) {
      if (pDVar7->klass == DG_Tweening_TweenCallback_TypeInfo) {
        pDVar10 = pDVar7;
      }
      if (pDVar10 == (DG_Tweening_TweenCallback_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pDVar7);
      }
    }
    (pDVar6->fields).onUpdate = pDVar10;
  }
  plVar8 = (longlong *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<Image>__);
  if (plVar8 != (longlong *)0x0) {
    pUVar9 = (UnityEngine_Material_o *)
             (**(code **)(*plVar8 + 0x330))(plVar8,*(undefined8 *)(*plVar8 + 0x338));
    (__this->fields).m_Mat = pUVar9;
    return;
  }
LAB_180413eb2:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Timed$$.ctor @ 180413ec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Timed___ctor(Timed_o *__this,MethodInfo *method)

{
  (__this->fields).m_fStart = 1.0;
  (__this->fields).m_fOver = 0.1;
  (__this->fields).temptime = 1.5;
  (__this->fields).time = 0.5;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== Timed$$<OnStart>b__11_1 @ 180413ef0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Timed__<OnStart>b__11_1(Timed_o *__this,float x,MethodInfo *method)

{
  (__this->fields).m_fStart = x;
  return;
}


// ==== Timed$$<OnStart>b__11_2 @ 180413f00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Timed__<OnStart>b__11_2(Timed_o *__this,MethodInfo *method)

{
  UnityEngine_Material_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3095 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4bf88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4bf8c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3095 = '\x01';
  }
  pUVar1 = (__this->fields).m_Mat;
  if (pUVar1 == (UnityEngine_Material_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_Material__SetFloat(pUVar1,STR__Amount_2732118,(__this->fields).m_fStart,0);
  return;
}


