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

// Function: FUN_00195f30
// Address: 0x195f30 - 0x196240
void FUN_00195f30_0x195f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00195f30_0x195f30");
#endif

    switch (ctx->pc) {
        case 0x195f74u: goto label_195f74;
        case 0x195f90u: goto label_195f90;
        case 0x195fb8u: goto label_195fb8;
        case 0x195fccu: goto label_195fcc;
        case 0x195fe0u: goto label_195fe0;
        case 0x195ffcu: goto label_195ffc;
        case 0x196010u: goto label_196010;
        case 0x19602cu: goto label_19602c;
        case 0x196040u: goto label_196040;
        case 0x19605cu: goto label_19605c;
        case 0x19607cu: goto label_19607c;
        case 0x196090u: goto label_196090;
        case 0x1960a8u: goto label_1960a8;
        case 0x1960bcu: goto label_1960bc;
        case 0x1960c8u: goto label_1960c8;
        case 0x1960d0u: goto label_1960d0;
        case 0x196104u: goto label_196104;
        case 0x196120u: goto label_196120;
        case 0x196138u: goto label_196138;
        case 0x196158u: goto label_196158;
        case 0x196180u: goto label_196180;
        case 0x1961a0u: goto label_1961a0;
        case 0x1961bcu: goto label_1961bc;
        case 0x1961d8u: goto label_1961d8;
        case 0x1961f4u: goto label_1961f4;
        case 0x196200u: goto label_196200;
        case 0x19620cu: goto label_19620c;
        default: break;
    }

    ctx->pc = 0x195f30u;

    // 0x195f30: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x195f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x195f34: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x195f34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195f38: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x195f38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195f3c: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x195f3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x195f40: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x195f40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x195f44: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x195f44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x195f48: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x195f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x195f4c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x195f4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195f50: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x195f50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x195f54: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x195f54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x195f58: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x195f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x195f5c: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x195f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x195f60: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x195f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x195f64: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x195f64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x195f68: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x195f68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x195f6c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x195F6Cu;
    SET_GPR_U32(ctx, 31, 0x195F74u);
    ctx->pc = 0x195F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195F6Cu;
    // 0x195f70: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x195F6Cu, 0x195F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195F74u;
label_195f74:
    // 0x195f74: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x195f74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x195f78: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x195f78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x195f7c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x195f7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x195f80: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x195f80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x195f84: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x195f84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x195f88: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x195F88u;
    SET_GPR_U32(ctx, 31, 0x195F90u);
    ctx->pc = 0x195F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195F88u;
    // 0x195f8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x195F88u, 0x195F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195F90u;
label_195f90:
    // 0x195f90: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x195f90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x195f94: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x195f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x195f98: 0xafa0005c  sw          $zero, 0x5C($sp)
    ctx->pc = 0x195f98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 0));
    // 0x195f9c: 0x24040074  addiu       $a0, $zero, 0x74
    ctx->pc = 0x195f9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x195fa0: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x195fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x195fa4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x195fa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195fa8: 0xafa30058  sw          $v1, 0x58($sp)
    ctx->pc = 0x195fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
    // 0x195fac: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x195facu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x195fb0: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x195FB0u;
    SET_GPR_U32(ctx, 31, 0x195FB8u);
    ctx->pc = 0x195FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195FB0u;
    // 0x195fb4: 0xafa00060  sw          $zero, 0x60($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x195FB0u, 0x195FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195FB8u;
label_195fb8:
    // 0x195fb8: 0x24041018  addiu       $a0, $zero, 0x1018
    ctx->pc = 0x195fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4120));
    // 0x195fbc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x195fbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195fc0: 0xafa00064  sw          $zero, 0x64($sp)
    ctx->pc = 0x195fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    // 0x195fc4: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x195FC4u;
    SET_GPR_U32(ctx, 31, 0x195FCCu);
    ctx->pc = 0x195FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195FC4u;
    // 0x195fc8: 0xaf82d6d8  sw          $v0, -0x2928($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956760), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x195FC4u, 0x195FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195FCCu;
label_195fcc:
    // 0x195fcc: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x195fccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x195fd0: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x195fd0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195fd4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x195fd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195fd8: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x195FD8u;
    SET_GPR_U32(ctx, 31, 0x195FE0u);
    ctx->pc = 0x195FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195FD8u;
    // 0x195fdc: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x195FD8u, 0x195FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195FE0u;
label_195fe0:
    // 0x195fe0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x195FE0u;
    {
        const bool branch_taken_0x195fe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x195FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195FE0u;
        // 0x195fe4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195fe0) {
            ctx->pc = 0x196000u;
            goto label_196000;
        }
    }
    ctx->pc = 0x195FE8u;
    // 0x195fe8: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x195fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x195fec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x195fecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195ff0: 0x34a54952  ori         $a1, $a1, 0x4952
    ctx->pc = 0x195ff0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    // 0x195ff4: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x195FF4u;
    SET_GPR_U32(ctx, 31, 0x195FFCu);
    ctx->pc = 0x195FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195FF4u;
    // 0x195ff8: 0xafa2005c  sw          $v0, 0x5C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x195FF4u, 0x195FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195FFCu;
label_195ffc:
    // 0x195ffc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x195ffcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_196000:
    // 0x196000: 0x3c054d50  lui         $a1, 0x4D50
    ctx->pc = 0x196000u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19792 << 16));
    // 0x196004: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x196004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196008: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x196008u;
    SET_GPR_U32(ctx, 31, 0x196010u);
    ctx->pc = 0x19600Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196008u;
    // 0x19600c: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x196008u, 0x196010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196010u;
label_196010:
    // 0x196010: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x196010u;
    {
        const bool branch_taken_0x196010 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x196014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196010u;
        // 0x196014: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196010) {
            ctx->pc = 0x196030u;
            goto label_196030;
        }
    }
    ctx->pc = 0x196018u;
    // 0x196018: 0x3c054d50  lui         $a1, 0x4D50
    ctx->pc = 0x196018u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19792 << 16));
    // 0x19601c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19601cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196020: 0x34a54c52  ori         $a1, $a1, 0x4C52
    ctx->pc = 0x196020u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    // 0x196024: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x196024u;
    SET_GPR_U32(ctx, 31, 0x19602Cu);
    ctx->pc = 0x196028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196024u;
    // 0x196028: 0xafa20060  sw          $v0, 0x60($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x196024u, 0x19602Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19602Cu;
label_19602c:
    // 0x19602c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19602cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_196030:
    // 0x196030: 0x3c054d54  lui         $a1, 0x4D54
    ctx->pc = 0x196030u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19796 << 16));
    // 0x196034: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x196034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196038: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x196038u;
    SET_GPR_U32(ctx, 31, 0x196040u);
    ctx->pc = 0x19603Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196038u;
    // 0x19603c: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x196038u, 0x196040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196040u;
label_196040:
    // 0x196040: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x196040u;
    {
        const bool branch_taken_0x196040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x196044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196040u;
        // 0x196044: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196040) {
            ctx->pc = 0x196060u;
            goto label_196060;
        }
    }
    ctx->pc = 0x196048u;
    // 0x196048: 0x3c054d54  lui         $a1, 0x4D54
    ctx->pc = 0x196048u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19796 << 16));
    // 0x19604c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19604cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196050: 0x34a54c52  ori         $a1, $a1, 0x4C52
    ctx->pc = 0x196050u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    // 0x196054: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x196054u;
    SET_GPR_U32(ctx, 31, 0x19605Cu);
    ctx->pc = 0x196058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196054u;
    // 0x196058: 0xafa20064  sw          $v0, 0x64($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x196054u, 0x19605Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19605Cu;
label_19605c:
    // 0x19605c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19605cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_196060:
    // 0x196060: 0x16200017  bnez        $s1, . + 4 + (0x17 << 2)
    ctx->pc = 0x196060u;
    {
        const bool branch_taken_0x196060 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x196064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196060u;
        // 0x196064: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196060) {
            ctx->pc = 0x1960C0u;
            goto label_1960c0;
        }
    }
    ctx->pc = 0x196068u;
    // 0x196068: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x196068u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19606c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19606cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196070: 0x2786d6e0  addiu       $a2, $gp, -0x2920
    ctx->pc = 0x196070u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294956768));
    // 0x196074: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x196074u;
    SET_GPR_U32(ctx, 31, 0x19607Cu);
    ctx->pc = 0x196078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196074u;
    // 0x196078: 0x24a561b0  addiu       $a1, $a1, 0x61B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x196074u, 0x19607Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19607Cu;
label_19607c:
    // 0x19607c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19607cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196080: 0x1620000f  bnez        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x196080u;
    {
        const bool branch_taken_0x196080 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x196084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196080u;
        // 0x196084: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196080) {
            ctx->pc = 0x1960C0u;
            goto label_1960c0;
        }
    }
    ctx->pc = 0x196088u;
    // 0x196088: 0xc065522  jal         func_195488
    ctx->pc = 0x196088u;
    SET_GPR_U32(ctx, 31, 0x196090u);
    ctx->pc = 0x19608Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196088u;
    // 0x19608c: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x195488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x195488u, 0x196088u, 0x196090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196090u;
label_196090:
    // 0x196090: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x196090u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196094: 0x1620000a  bnez        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x196094u;
    {
        const bool branch_taken_0x196094 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x196098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196094u;
        // 0x196098: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196094) {
            ctx->pc = 0x1960C0u;
            goto label_1960c0;
        }
    }
    ctx->pc = 0x19609Cu;
    // 0x19609c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x19609cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1960a0: 0xc0655d0  jal         func_195740
    ctx->pc = 0x1960A0u;
    SET_GPR_U32(ctx, 31, 0x1960A8u);
    ctx->pc = 0x1960A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1960A0u;
    // 0x1960a4: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x195740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x195740u, 0x1960A0u, 0x1960A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1960A8u;
label_1960a8:
    // 0x1960a8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1960a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1960ac: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1960ACu;
    {
        const bool branch_taken_0x1960ac = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1960B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1960ACu;
        // 0x1960b0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1960ac) {
            ctx->pc = 0x1960C0u;
            goto label_1960c0;
        }
    }
    ctx->pc = 0x1960B4u;
    // 0x1960b4: 0xc1905fc  jal         func_6417F0
    ctx->pc = 0x1960B4u;
    SET_GPR_U32(ctx, 31, 0x1960BCu);
    ctx->pc = 0x6417F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6417F0u, 0x1960B4u, 0x1960BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1960BCu;
label_1960bc:
    // 0x1960bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1960bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1960c0:
    // 0x1960c0: 0x3c1e0011  lui         $fp, 0x11
    ctx->pc = 0x1960c0u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)17 << 16));
    // 0x1960c4: 0x24170028  addiu       $s7, $zero, 0x28
    ctx->pc = 0x1960c4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_1960c8:
    // 0x1960c8: 0xc194700  jal         func_651C00
    ctx->pc = 0x1960C8u;
    SET_GPR_U32(ctx, 31, 0x1960D0u);
    ctx->pc = 0x1960CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1960C8u;
    // 0x1960cc: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x1960C8u, 0x1960D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1960D0u;
label_1960d0:
    // 0x1960d0: 0x1620000e  bnez        $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x1960D0u;
    {
        const bool branch_taken_0x1960d0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1960D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1960D0u;
        // 0x1960d4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1960d0) {
            ctx->pc = 0x19610Cu;
            goto label_19610c;
        }
    }
    ctx->pc = 0x1960D8u;
    // 0x1960d8: 0x8fab0050  lw          $t3, 0x50($sp)
    ctx->pc = 0x1960d8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1960dc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1960dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1960e0: 0x27c561d8  addiu       $a1, $fp, 0x61D8
    ctx->pc = 0x1960e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 25048));
    // 0x1960e4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1960e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1960e8: 0x1771018  mult        $v0, $t3, $s7
    ctx->pc = 0x1960e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1960ec: 0x27a70054  addiu       $a3, $sp, 0x54
    ctx->pc = 0x1960ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x1960f0: 0x27a80058  addiu       $t0, $sp, 0x58
    ctx->pc = 0x1960f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x1960f4: 0x24097fff  addiu       $t1, $zero, 0x7FFF
    ctx->pc = 0x1960f4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1960f8: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x1960f8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1960fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1960FCu;
    SET_GPR_U32(ctx, 31, 0x196104u);
    ctx->pc = 0x196100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1960FCu;
    // 0x196100: 0x565821  addu        $t3, $v0, $s6 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1960FCu, 0x196104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196104u;
label_196104:
    // 0x196104: 0x97b50010  lhu         $s5, 0x10($sp)
    ctx->pc = 0x196104u;
    SET_GPR_U32(ctx, 21, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x196108: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x196108u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19610c:
    // 0x19610c: 0x26130001  addiu       $s3, $s0, 0x1
    ctx->pc = 0x19610cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x196110: 0x12a00016  beqz        $s5, . + 4 + (0x16 << 2)
    ctx->pc = 0x196110u;
    {
        const bool branch_taken_0x196110 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x196114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196110u;
        // 0x196114: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196110) {
            ctx->pc = 0x19616Cu;
            goto label_19616c;
        }
    }
    ctx->pc = 0x196118u;
    // 0x196118: 0x3c140011  lui         $s4, 0x11
    ctx->pc = 0x196118u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)17 << 16));
    // 0x19611c: 0x0  nop
    ctx->pc = 0x19611cu;
    // NOP
label_196120:
    // 0x196120: 0x5620000f  bnel        $s1, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x196120u;
    {
        const bool branch_taken_0x196120 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x196120) {
            ctx->pc = 0x196124u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x196120u;
            // 0x196124: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x196160u;
            goto label_196160;
        }
    }
    ctx->pc = 0x196128u;
    // 0x196128: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x196128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19612c: 0x26855d50  addiu       $a1, $s4, 0x5D50
    ctx->pc = 0x19612cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 23888));
    // 0x196130: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x196130u;
    SET_GPR_U32(ctx, 31, 0x196138u);
    ctx->pc = 0x196134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196130u;
    // 0x196134: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x196130u, 0x196138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196138u;
label_196138:
    // 0x196138: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x196138u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19613c: 0x56200008  bnel        $s1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x19613Cu;
    {
        const bool branch_taken_0x19613c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x19613c) {
            ctx->pc = 0x196140u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19613Cu;
            // 0x196140: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x196160u;
            goto label_196160;
        }
    }
    ctx->pc = 0x196144u;
    // 0x196144: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x196144u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x196148: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x196148u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19614c: 0x8fa60058  lw          $a2, 0x58($sp)
    ctx->pc = 0x19614cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x196150: 0xc065560  jal         func_195580
    ctx->pc = 0x196150u;
    SET_GPR_U32(ctx, 31, 0x196158u);
    ctx->pc = 0x196154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196150u;
    // 0x196154: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x195580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x195580u, 0x196150u, 0x196158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196158u;
label_196158:
    // 0x196158: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x196158u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19615c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x19615cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_196160:
    // 0x196160: 0x215102b  sltu        $v0, $s0, $s5
    ctx->pc = 0x196160u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x196164: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x196164u;
    {
        const bool branch_taken_0x196164 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x196164) {
            ctx->pc = 0x196120u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_196120;
        }
    }
    ctx->pc = 0x19616Cu;
label_19616c:
    // 0x19616c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x19616cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x196170: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x196170u;
    {
        const bool branch_taken_0x196170 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x196174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196170u;
        // 0x196174: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196170) {
            ctx->pc = 0x196184u;
            goto label_196184;
        }
    }
    ctx->pc = 0x196178u;
    // 0x196178: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x196178u;
    SET_GPR_U32(ctx, 31, 0x196180u);
    ctx->pc = 0x19617Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196178u;
    // 0x19617c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x196178u, 0x196180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196180u;
label_196180:
    // 0x196180: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x196180u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_196184:
    // 0x196184: 0x2e020020  sltiu       $v0, $s0, 0x20
    ctx->pc = 0x196184u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x196188: 0x1440ffcf  bnez        $v0, . + 4 + (-0x31 << 2)
    ctx->pc = 0x196188u;
    {
        const bool branch_taken_0x196188 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x196188) {
            ctx->pc = 0x1960C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1960c8;
        }
    }
    ctx->pc = 0x196190u;
    // 0x196190: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x196190u;
    {
        const bool branch_taken_0x196190 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x196194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196190u;
        // 0x196194: 0x8fa2005c  lw          $v0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196190) {
            ctx->pc = 0x1961A8u;
            goto label_1961a8;
        }
    }
    ctx->pc = 0x196198u;
    // 0x196198: 0xc190688  jal         func_641A20
    ctx->pc = 0x196198u;
    SET_GPR_U32(ctx, 31, 0x1961A0u);
    ctx->pc = 0x641A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x641A20u, 0x196198u, 0x1961A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1961A0u;
label_1961a0:
    // 0x1961a0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1961a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1961a4: 0x8fa2005c  lw          $v0, 0x5C($sp)
    ctx->pc = 0x1961a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_1961a8:
    // 0x1961a8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1961A8u;
    {
        const bool branch_taken_0x1961a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1961ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1961A8u;
        // 0x1961ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1961a8) {
            ctx->pc = 0x1961C0u;
            goto label_1961c0;
        }
    }
    ctx->pc = 0x1961B0u;
    // 0x1961b0: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x1961b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x1961b4: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1961B4u;
    SET_GPR_U32(ctx, 31, 0x1961BCu);
    ctx->pc = 0x1961B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1961B4u;
    // 0x1961b8: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1961B4u, 0x1961BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1961BCu;
label_1961bc:
    // 0x1961bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1961bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1961c0:
    // 0x1961c0: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x1961c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1961c4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1961C4u;
    {
        const bool branch_taken_0x1961c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1961C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1961C4u;
        // 0x1961c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1961c4) {
            ctx->pc = 0x1961DCu;
            goto label_1961dc;
        }
    }
    ctx->pc = 0x1961CCu;
    // 0x1961cc: 0x3c054d50  lui         $a1, 0x4D50
    ctx->pc = 0x1961ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19792 << 16));
    // 0x1961d0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1961D0u;
    SET_GPR_U32(ctx, 31, 0x1961D8u);
    ctx->pc = 0x1961D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1961D0u;
    // 0x1961d4: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1961D0u, 0x1961D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1961D8u;
label_1961d8:
    // 0x1961d8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1961d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1961dc:
    // 0x1961dc: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x1961dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x1961e0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1961E0u;
    {
        const bool branch_taken_0x1961e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1961E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1961E0u;
        // 0x1961e4: 0x3c054d54  lui         $a1, 0x4D54 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19796 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1961e0) {
            ctx->pc = 0x1961F8u;
            goto label_1961f8;
        }
    }
    ctx->pc = 0x1961E8u;
    // 0x1961e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1961e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1961ec: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1961ECu;
    SET_GPR_U32(ctx, 31, 0x1961F4u);
    ctx->pc = 0x1961F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1961ECu;
    // 0x1961f0: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1961ECu, 0x1961F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1961F4u;
label_1961f4:
    // 0x1961f4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1961f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1961f8:
    // 0x1961f8: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x1961F8u;
    SET_GPR_U32(ctx, 31, 0x196200u);
    ctx->pc = 0x1961FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1961F8u;
    // 0x1961fc: 0x8f84d6d8  lw          $a0, -0x2928($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x1961F8u, 0x196200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196200u;
label_196200:
    // 0x196200: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x196200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196204: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x196204u;
    SET_GPR_U32(ctx, 31, 0x19620Cu);
    ctx->pc = 0x196208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196204u;
    // 0x196208: 0xaf80d6d8  sw          $zero, -0x2928($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956760), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x196204u, 0x19620Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19620Cu;
label_19620c:
    // 0x19620c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x19620cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196210: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x196210u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x196214: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x196214u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x196218: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x196218u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x19621c: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x19621cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x196220: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x196220u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x196224: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x196224u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x196228: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x196228u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x19622c: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x19622cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x196230: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x196230u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x196234: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x196234u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x196238: 0x3e00008  jr          $ra
    ctx->pc = 0x196238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19623Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196238u;
        // 0x19623c: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x196240u;
}
