// ==== CExtension$$SetText @ 180ae99a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CExtension__SetText(UnityEngine_GameObject_o *obj,System_String_o *value,MethodInfo *method)

{
  char cVar1;
  longlong *plVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5a4d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xde90 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xde94 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a4d = '\x01';
  }
  if (obj == (UnityEngine_GameObject_o *)0x0) {
LAB_180ae9a76:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  plVar2 = (longlong *)
           UnityEngine_GameObject__GetComponent<Renderer>
                     (obj,Method_UnityEngine_GameObject_GetComponent<Text>__);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Inequality(plVar2,0,0);
  if (cVar1 != '\0') {
    if (plVar2 == (longlong *)0x0) goto LAB_180ae9a76;
    (**(code **)(*plVar2 + 0x5e0))(plVar2,value,*(undefined8 *)(*plVar2 + 0x5e8));
  }
  return;
}


// ==== CExtension$$SetText @ 180ae9a80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CExtension__SetText(UnityEngine_UI_Text_o *objText,System_String_o *value,MethodInfo *method)

{
  if (objText == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x000180ae9a97. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(objText->klass->vtable)._75_set_text.methodPtr)
            (objText,value,(objText->klass->vtable)._75_set_text.method);
  return;
}


// ==== CExtension$$SetTimeText @ 180ae9ab0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CExtension__SetTimeText
               (UnityEngine_UI_Text_o *text,System_String_o *preFix,int32_t time,MethodInfo *method)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong lVar6;
  int local_res18 [4];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (DAT_1826c5a64 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xde98 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xde9c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a64 = '\x01';
  }
  if ((((System_TimeSpan_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_TimeSpan_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  lVar1 = System_TimeSpan__FromSeconds((double)time,0);
  lVar6 = lVar1 / 600000000;
  lVar5 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(lVar6),8) + lVar6;
  local_res18[0] = (int)lVar6 + ((int)(lVar5 >> 5) - (int)(lVar5 >> 0x3f)) * -0x3c;
  uVar2 = FUN_18011de60(int_TypeInfo,local_res18);
  lVar1 = lVar1 + SUB168(SEXT816(-0x29406b2a1a85bd43) * SEXT816(lVar1),8);
  lVar6 = (lVar1 >> 0x17) - (lVar1 >> 0x3f);
  lVar1 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(lVar6),8) + lVar6;
  local_res18[0] = (int)lVar6 + ((int)(lVar1 >> 5) - (int)(lVar1 >> 0x3f)) * -0x3c;
  uVar3 = FUN_18011de60(int_TypeInfo,local_res18);
  uVar4 = STR__0_D2___1_D2__27360e8;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  FUN_181694f60(&local_58,uVar2,uVar3);
  local_38 = local_58;
  uStack_30 = uStack_50;
  local_28 = (undefined4)local_48;
  uStack_24 = local_48._4_4_;
  uStack_20 = (undefined4)uStack_40;
  uStack_1c = uStack_40._4_4_;
  uVar4 = System_String__FormatHelper(0,uVar4,&local_38,0);
  uVar4 = System_String__Concat(preFix,uVar4,0);
  if (text == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x000180ae9c93. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(text->klass->vtable)._75_set_text.methodPtr)
            (text,uVar4,(text->klass->vtable)._75_set_text.method);
  return;
}


