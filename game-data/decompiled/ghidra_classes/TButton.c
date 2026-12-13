// ==== TButton$$set_IsOn @ 1807f5b50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TButton__set_IsOn(TButton_o *__this,bool value,MethodInfo *method)

{
  longlong lVar1;
  UnityEngine_Sprite_o *pUVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  (__this->fields).isOn = value;
  if (DAT_1826c484c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48ff8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48ffc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c484c = '\x01';
  }
  lVar1 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<Image>__);
  if ((__this->fields).isOn == false) {
    pUVar2 = (__this->fields).off;
  }
  else {
    pUVar2 = (__this->fields).on;
  }
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_UI_Image__set_sprite(lVar1,pUVar2,0);
  return;
}


// ==== TButton$$OnButtonClick @ 1807f5bf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TButton__OnButtonClick(TButton_o *__this,MethodInfo *method)

{
  MyButton__OnButtonClick((MyButton_o *)__this,(MethodInfo *)0x0);
  TButton__set_IsOn(__this,(__this->fields).isOn == false,(MethodInfo *)0x0);
  return;
}


// ==== TButton$$UpdateButtons @ 1807f5c20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TButton__UpdateButtons(TButton_o *__this,MethodInfo *method)

{
  longlong lVar1;
  UnityEngine_Sprite_o *pUVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c484c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48ff8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48ffc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c484c = '\x01';
  }
  lVar1 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<Image>__);
  if ((__this->fields).isOn == false) {
    pUVar2 = (__this->fields).off;
  }
  else {
    pUVar2 = (__this->fields).on;
  }
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_UI_Image__set_sprite(lVar1,pUVar2,0);
  return;
}


