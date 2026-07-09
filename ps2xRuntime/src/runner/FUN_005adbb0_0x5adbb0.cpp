#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: FUN_005adbb0
// Address: 0x5adbb0 - 0x5add70
void FUN_005adbb0_0x5adbb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005adbb0_0x5adbb0");
#endif

    switch (ctx->pc) {
        case 0x5adcbcu: goto label_5adcbc;
        case 0x5adcc4u: goto label_5adcc4;
        case 0x5adcf0u: goto label_5adcf0;
        case 0x5add0cu: goto label_5add0c;
        case 0x5add14u: goto label_5add14;
        case 0x5add3cu: goto label_5add3c;
        default: break;
    }

    ctx->pc = 0x5adbb0u;

    // 0x5adbb0: 0x3c024843  lui         $v0, 0x4843
    ctx->pc = 0x5adbb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18499 << 16));
    // 0x5adbb4: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x5adbb4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x5adbb8: 0x34424f43  ori         $v0, $v0, 0x4F43
    ctx->pc = 0x5adbb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20291);
    // 0x5adbbc: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x5adbbcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x5adbc0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x5adbc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x5adbc4: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x5adbc4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x5adbc8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x5adbc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5adbcc: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x5adbccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
    // 0x5adbd0: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x5adbd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
    // 0x5adbd4: 0x27a8000c  addiu       $t0, $sp, 0xC
    ctx->pc = 0x5adbd4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x5adbd8: 0x7fb20120  sq          $s2, 0x120($sp)
    ctx->pc = 0x5adbd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 18));
    // 0x5adbdc: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x5adbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x5adbe0: 0x7fb30110  sq          $s3, 0x110($sp)
    ctx->pc = 0x5adbe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 19));
    // 0x5adbe4: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x5adbe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x5adbe8: 0x7fb40100  sq          $s4, 0x100($sp)
    ctx->pc = 0x5adbe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 20));
    // 0x5adbec: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x5adbecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x5adbf0: 0x7fb500f0  sq          $s5, 0xF0($sp)
    ctx->pc = 0x5adbf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 21));
    // 0x5adbf4: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x5adbf4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5adbf8: 0x7fb600e0  sq          $s6, 0xE0($sp)
    ctx->pc = 0x5adbf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 22));
    // 0x5adbfc: 0x27b10090  addiu       $s1, $sp, 0x90
    ctx->pc = 0x5adbfcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x5adc00: 0x7fb700d0  sq          $s7, 0xD0($sp)
    ctx->pc = 0x5adc00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 23));
    // 0x5adc04: 0x3c100001  lui         $s0, 0x1
    ctx->pc = 0x5adc04u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
    // 0x5adc08: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x5adc08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x5adc0c: 0x36100003  ori         $s0, $s0, 0x3
    ctx->pc = 0x5adc0cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)3);
    // 0x5adc10: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x5adc10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x5adc14: 0x24120006  addiu       $s2, $zero, 0x6
    ctx->pc = 0x5adc14u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5adc18: 0xafa7000c  sw          $a3, 0xC($sp)
    ctx->pc = 0x5adc18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 7));
    // 0x5adc1c: 0x24130003  addiu       $s3, $zero, 0x3
    ctx->pc = 0x5adc1cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5adc20: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x5adc20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x5adc24: 0x24150032  addiu       $s5, $zero, 0x32
    ctx->pc = 0x5adc24u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x5adc28: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x5adc28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x5adc2c: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x5adc2cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5adc30: 0xad050004  sw          $a1, 0x4($t0)
    ctx->pc = 0x5adc30u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 5));
    // 0x5adc34: 0x34169086  ori         $s6, $zero, 0x9086
    ctx->pc = 0x5adc34u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)36998);
    // 0x5adc38: 0x16b438  dsll        $s6, $s6, 16
    ctx->pc = 0x5adc38u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) << 16);
    // 0x5adc3c: 0x36d69e86  ori         $s6, $s6, 0x9E86
    ctx->pc = 0x5adc3cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | (uint64_t)(uint16_t)40582);
    // 0x5adc40: 0x16b438  dsll        $s6, $s6, 16
    ctx->pc = 0x5adc40u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) << 16);
    // 0x5adc44: 0x36d68892  ori         $s6, $s6, 0x8892
    ctx->pc = 0x5adc44u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | (uint64_t)(uint16_t)34962);
    // 0x5adc48: 0x16b3f8  dsll        $s6, $s6, 15
    ctx->pc = 0x5adc48u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) << 15);
    // 0x5adc4c: 0x36d64754  ori         $s6, $s6, 0x4754
    ctx->pc = 0x5adc4cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | (uint64_t)(uint16_t)18260);
    // 0x5adc50: 0xac620020  sw          $v0, 0x20($v1)
    ctx->pc = 0x5adc50u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
    // 0x5adc54: 0x27a50068  addiu       $a1, $sp, 0x68
    ctx->pc = 0x5adc54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x5adc58: 0xafa60040  sw          $a2, 0x40($sp)
    ctx->pc = 0x5adc58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 6));
    // 0x5adc5c: 0x34029086  ori         $v0, $zero, 0x9086
    ctx->pc = 0x5adc5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)36998);
    // 0x5adc60: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x5adc60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x5adc64: 0x34429e86  ori         $v0, $v0, 0x9E86
    ctx->pc = 0x5adc64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40582);
    // 0x5adc68: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x5adc68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x5adc6c: 0x3442a6a0  ori         $v0, $v0, 0xA6A0
    ctx->pc = 0x5adc6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)42656);
    // 0x5adc70: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x5adc70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x5adc74: 0x34424f43  ori         $v0, $v0, 0x4F43
    ctx->pc = 0x5adc74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20291);
    // 0x5adc78: 0xac660010  sw          $a2, 0x10($v1)
    ctx->pc = 0x5adc78u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 6));
    // 0x5adc7c: 0xac650008  sw          $a1, 0x8($v1)
    ctx->pc = 0x5adc7cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 5));
    // 0x5adc80: 0xac710018  sw          $s1, 0x18($v1)
    ctx->pc = 0x5adc80u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 17));
    // 0x5adc84: 0xacb00020  sw          $s0, 0x20($a1)
    ctx->pc = 0x5adc84u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 16));
    // 0x5adc88: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x5adc88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x5adc8c: 0xffa20070  sd          $v0, 0x70($sp)
    ctx->pc = 0x5adc8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 2));
    // 0x5adc90: 0xafb20068  sw          $s2, 0x68($sp)
    ctx->pc = 0x5adc90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 18));
    // 0x5adc94: 0x3c024154  lui         $v0, 0x4154
    ctx->pc = 0x5adc94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16724 << 16));
    // 0x5adc98: 0xacb30010  sw          $s3, 0x10($a1)
    ctx->pc = 0x5adc98u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 19));
    // 0x5adc9c: 0x34424f43  ori         $v0, $v0, 0x4F43
    ctx->pc = 0x5adc9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20291);
    // 0x5adca0: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x5adca0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x5adca4: 0xac670004  sw          $a3, 0x4($v1)
    ctx->pc = 0x5adca4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 7));
    // 0x5adca8: 0xac670008  sw          $a3, 0x8($v1)
    ctx->pc = 0x5adca8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 7));
    // 0x5adcac: 0xafb50020  sw          $s5, 0x20($sp)
    ctx->pc = 0x5adcacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 21));
    // 0x5adcb0: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x5adcb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x5adcb4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5ADCB4u;
    SET_GPR_U32(ctx, 31, 0x5ADCBCu);
    ctx->pc = 0x5ADCB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ADCB4u;
    // 0x5adcb8: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5ADCB4u, 0x5ADCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ADCBCu;
label_5adcbc:
    // 0x5adcbc: 0xc12688e  jal         func_49A238
    ctx->pc = 0x5ADCBCu;
    SET_GPR_U32(ctx, 31, 0x5ADCC4u);
    ctx->pc = 0x5ADCC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ADCBCu;
    // 0x5adcc0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x5ADCBCu, 0x5ADCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ADCC4u;
label_5adcc4:
    // 0x5adcc4: 0xae300020  sw          $s0, 0x20($s1)
    ctx->pc = 0x5adcc4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 16));
    // 0x5adcc8: 0x27b40020  addiu       $s4, $sp, 0x20
    ctx->pc = 0x5adcc8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5adccc: 0xafb20090  sw          $s2, 0x90($sp)
    ctx->pc = 0x5adcccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 18));
    // 0x5adcd0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5adcd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5adcd4: 0xffb60098  sd          $s6, 0x98($sp)
    ctx->pc = 0x5adcd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 22));
    // 0x5adcd8: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x5adcd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5adcdc: 0xae330010  sw          $s3, 0x10($s1)
    ctx->pc = 0x5adcdcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 19));
    // 0x5adce0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5adce0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5adce4: 0xafa200a8  sw          $v0, 0xA8($sp)
    ctx->pc = 0x5adce4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 2));
    // 0x5adce8: 0xc1fe9e2  jal         func_7FA788
    ctx->pc = 0x5ADCE8u;
    SET_GPR_U32(ctx, 31, 0x5ADCF0u);
    ctx->pc = 0x5ADCECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ADCE8u;
    // 0x5adcec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA788u, 0x5ADCE8u, 0x5ADCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ADCF0u;
label_5adcf0:
    // 0x5adcf0: 0x3c024154  lui         $v0, 0x4154
    ctx->pc = 0x5adcf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16724 << 16));
    // 0x5adcf4: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x5adcf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5adcf8: 0x34424443  ori         $v0, $v0, 0x4443
    ctx->pc = 0x5adcf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17475);
    // 0x5adcfc: 0xafb50020  sw          $s5, 0x20($sp)
    ctx->pc = 0x5adcfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 21));
    // 0x5add00: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x5add00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x5add04: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5ADD04u;
    SET_GPR_U32(ctx, 31, 0x5ADD0Cu);
    ctx->pc = 0x5ADD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ADD04u;
    // 0x5add08: 0xaee30074  sw          $v1, 0x74($s7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 23), 116), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5ADD04u, 0x5ADD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ADD0Cu;
label_5add0c:
    // 0x5add0c: 0xc12688e  jal         func_49A238
    ctx->pc = 0x5ADD0Cu;
    SET_GPR_U32(ctx, 31, 0x5ADD14u);
    ctx->pc = 0x5ADD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ADD0Cu;
    // 0x5add10: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x5ADD0Cu, 0x5ADD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ADD14u;
label_5add14:
    // 0x5add14: 0xae300020  sw          $s0, 0x20($s1)
    ctx->pc = 0x5add14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 16));
    // 0x5add18: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x5add18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5add1c: 0xafb20090  sw          $s2, 0x90($sp)
    ctx->pc = 0x5add1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 18));
    // 0x5add20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5add20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5add24: 0xffb60098  sd          $s6, 0x98($sp)
    ctx->pc = 0x5add24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 22));
    // 0x5add28: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5add28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5add2c: 0xae330010  sw          $s3, 0x10($s1)
    ctx->pc = 0x5add2cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 19));
    // 0x5add30: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5add30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5add34: 0xc1fe9e2  jal         func_7FA788
    ctx->pc = 0x5ADD34u;
    SET_GPR_U32(ctx, 31, 0x5ADD3Cu);
    ctx->pc = 0x5ADD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ADD34u;
    // 0x5add38: 0xafa200a8  sw          $v0, 0xA8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA788u, 0x5ADD34u, 0x5ADD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ADD3Cu;
label_5add3c:
    // 0x5add3c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x5add3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5add40: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x5add40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x5add44: 0xaee30078  sw          $v1, 0x78($s7)
    ctx->pc = 0x5add44u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 120), GPR_U32(ctx, 3));
    // 0x5add48: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x5add48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x5add4c: 0x7bb20120  lq          $s2, 0x120($sp)
    ctx->pc = 0x5add4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x5add50: 0x7bb30110  lq          $s3, 0x110($sp)
    ctx->pc = 0x5add50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x5add54: 0x7bb40100  lq          $s4, 0x100($sp)
    ctx->pc = 0x5add54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x5add58: 0x7bb500f0  lq          $s5, 0xF0($sp)
    ctx->pc = 0x5add58u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x5add5c: 0x7bb600e0  lq          $s6, 0xE0($sp)
    ctx->pc = 0x5add5cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x5add60: 0x7bb700d0  lq          $s7, 0xD0($sp)
    ctx->pc = 0x5add60u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x5add64: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x5add64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x5add68: 0x3e00008  jr          $ra
    ctx->pc = 0x5ADD68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5ADD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ADD68u;
        // 0x5add6c: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5ADD68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5ADD70u;
}
