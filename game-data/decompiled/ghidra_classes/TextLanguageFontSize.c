// ==== TextLanguageFontSize$$Awake @ 180411900

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TextLanguageFontSize__Awake(TextLanguageFontSize_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c30b8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4afa8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4afac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30b8 = '\x01';
  }
  pUVar1 = (UnityEngine_UI_Text_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<Text>__);
  (__this->fields).text = pUVar1;
  return;
}


// ==== TextLanguageFontSize$$OnEnable @ 180411980

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TextLanguageFontSize__OnEnable(TextLanguageFontSize_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  UnityEngine_UI_Text_o *pUVar3;
  char cVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3074 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4afb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4afb4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3074 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Equality(pFVar2,0,0);
  if (cVar4 == '\0') {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
LAB_180411a65:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (((pFVar2->fields).CurLanguage == 2) && (iVar1 = (__this->fields).EnglistFontSize, 0 < iVar1)
       ) {
      pUVar3 = (__this->fields).text;
      if (pUVar3 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180411a65;
      UnityEngine_UI_Text__set_fontSize(pUVar3,iVar1,0);
    }
  }
  return;
}


