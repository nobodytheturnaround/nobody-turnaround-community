// ==== uvRectMove$$Start @ 181787c30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void uvRectMove__Start(uvRectMove_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  UnityEngine_UI_RawImage_o *pUVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826cf3fb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e398 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e39c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf3fb = '\x01';
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar1 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cda70 = pcVar1;
  }
  lVar2 = (*DAT_1826cda70)(__this);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar3 = (UnityEngine_UI_RawImage_o *)
           UnityEngine_GameObject__GetComponent<Renderer>
                     (lVar2,Method_UnityEngine_GameObject_GetComponent<RawImage>__);
  (__this->fields).img = pUVar3;
  return;
}


// ==== uvRectMove$$Update @ 181787d00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void uvRectMove__Update(uvRectMove_o *__this,MethodInfo *method)

{
  UnityEngine_UI_RawImage_o *pUVar1;
  UnityEngine_UI_RawImage_c *pUVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  code *pcVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  
  fVar9 = (__this->fields).speed;
  if (DAT_1826cb4a8 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
    if (pcVar6 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cb4a8 = pcVar6;
  }
  fVar8 = (float)(*DAT_1826cb4a8)();
  pUVar1 = (__this->fields).img;
  if (pUVar1 == (UnityEngine_UI_RawImage_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  fVar3 = (pUVar1->fields).m_UVRect.fields.m_YMin;
  fVar4 = (pUVar1->fields).m_UVRect.fields.m_Width;
  fVar5 = (pUVar1->fields).m_UVRect.fields.m_Height;
  fVar9 = (pUVar1->fields).m_UVRect.fields.m_XMin + fVar8 * fVar9;
  if (((((pUVar1->fields).m_UVRect.fields.m_XMin != fVar9) ||
       ((pUVar1->fields).m_UVRect.fields.m_YMin != fVar3)) ||
      ((pUVar1->fields).m_UVRect.fields.m_Width != fVar4)) ||
     ((pUVar1->fields).m_UVRect.fields.m_Height != fVar5)) {
    pUVar2 = pUVar1->klass;
    (pUVar1->fields).m_UVRect.fields.m_XMin = fVar9;
    (pUVar1->fields).m_UVRect.fields.m_YMin = fVar3;
    (pUVar1->fields).m_UVRect.fields.m_Width = fVar4;
    (pUVar1->fields).m_UVRect.fields.m_Height = fVar5;
    (*(pUVar2->vtable)._28_SetVerticesDirty.methodPtr)
              (pUVar1,(pUVar2->vtable)._28_SetVerticesDirty.method);
  }
  return;
}


// ==== uvRectMove$$.ctor @ 181787df0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void uvRectMove___ctor(uvRectMove_o *__this,MethodInfo *method)

{
  (__this->fields).speed = 0.2;
  UnityEngine_Component___ctor(__this,0);
  return;
}


