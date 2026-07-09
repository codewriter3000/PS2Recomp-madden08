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

// Function: sub_001F2F78
// Address: 0x1f2f78 - 0x1f3070
void sub_001F2F78_0x1f2f78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F2F78_0x1f2f78");
#endif

    switch (ctx->pc) {
        case 0x1f2f8cu: goto label_1f2f8c;
        case 0x1f2fa4u: goto label_1f2fa4;
        case 0x1f2fc0u: goto label_1f2fc0;
        case 0x1f2fdcu: goto label_1f2fdc;
        case 0x1f2ff4u: goto label_1f2ff4;
        case 0x1f3008u: goto label_1f3008;
        case 0x1f3020u: goto label_1f3020;
        case 0x1f3038u: goto label_1f3038;
        case 0x1f3048u: goto label_1f3048;
        case 0x1f3058u: goto label_1f3058;
        default: break;
    }

    ctx->pc = 0x1f2f78u;

    // 0x1f2f78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f2f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f2f7c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1f2f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1f2f80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f2f80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f2f84: 0xc19443e  jal         func_6510F8
    ctx->pc = 0x1F2F84u;
    SET_GPR_U32(ctx, 31, 0x1F2F8Cu);
    ctx->pc = 0x1F2F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2F84u;
    // 0x1f2f88: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6510F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6510F8u, 0x1F2F84u, 0x1F2F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2F8Cu;
label_1f2f8c:
    // 0x1f2f8c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f2f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f2f90: 0x14430029  bne         $v0, $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x1F2F90u;
    {
        const bool branch_taken_0x1f2f90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1F2F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2F90u;
        // 0x1f2f94: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2f90) {
            ctx->pc = 0x1F3038u;
            goto label_1f3038;
        }
    }
    ctx->pc = 0x1F2F98u;
    // 0x1f2f98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f2f98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2f9c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F2F9Cu;
    SET_GPR_U32(ctx, 31, 0x1F2FA4u);
    ctx->pc = 0x1F2FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2F9Cu;
    // 0x1f2fa0: 0x24a5fd70  addiu       $a1, $a1, -0x290 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F2F9Cu, 0x1F2FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2FA4u;
label_1f2fa4:
    // 0x1f2fa4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f2fa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2fa8: 0x56000014  bnel        $s0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x1F2FA8u;
    {
        const bool branch_taken_0x1f2fa8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f2fa8) {
            ctx->pc = 0x1F2FACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F2FA8u;
            // 0x1f2fac: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F2FFCu;
            goto label_1f2ffc;
        }
    }
    ctx->pc = 0x1F2FB0u;
    // 0x1f2fb0: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f2fb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f2fb4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f2fb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2fb8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F2FB8u;
    SET_GPR_U32(ctx, 31, 0x1F2FC0u);
    ctx->pc = 0x1F2FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2FB8u;
    // 0x1f2fbc: 0x24a5ff98  addiu       $a1, $a1, -0x68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F2FB8u, 0x1F2FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2FC0u;
label_1f2fc0:
    // 0x1f2fc0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f2fc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2fc4: 0x5600000d  bnel        $s0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x1F2FC4u;
    {
        const bool branch_taken_0x1f2fc4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f2fc4) {
            ctx->pc = 0x1F2FC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F2FC4u;
            // 0x1f2fc8: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F2FFCu;
            goto label_1f2ffc;
        }
    }
    ctx->pc = 0x1F2FCCu;
    // 0x1f2fcc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f2fccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f2fd0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f2fd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2fd4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F2FD4u;
    SET_GPR_U32(ctx, 31, 0x1F2FDCu);
    ctx->pc = 0x1F2FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2FD4u;
    // 0x1f2fd8: 0x24a5fd88  addiu       $a1, $a1, -0x278 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F2FD4u, 0x1F2FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2FDCu;
label_1f2fdc:
    // 0x1f2fdc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f2fdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2fe0: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F2FE0u;
    {
        const bool branch_taken_0x1f2fe0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F2FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2FE0u;
        // 0x1f2fe4: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2fe0) {
            ctx->pc = 0x1F2FFCu;
            goto label_1f2ffc;
        }
    }
    ctx->pc = 0x1F2FE8u;
    // 0x1f2fe8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f2fe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2fec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F2FECu;
    SET_GPR_U32(ctx, 31, 0x1F2FF4u);
    ctx->pc = 0x1F2FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2FECu;
    // 0x1f2ff0: 0x24a5ff60  addiu       $a1, $a1, -0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F2FECu, 0x1F2FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2FF4u;
label_1f2ff4:
    // 0x1f2ff4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1F2FF4u;
    {
        const bool branch_taken_0x1f2ff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2FF4u;
        // 0x1f2ff8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2ff4) {
            ctx->pc = 0x1F3008u;
            goto label_1f3008;
        }
    }
    ctx->pc = 0x1F2FFCu;
label_1f2ffc:
    // 0x1f2ffc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f2ffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3000: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F3000u;
    SET_GPR_U32(ctx, 31, 0x1F3008u);
    ctx->pc = 0x1F3004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3000u;
    // 0x1f3004: 0x24a5ff60  addiu       $a1, $a1, -0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F3000u, 0x1F3008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3008u;
label_1f3008:
    // 0x1f3008: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F3008u;
    {
        const bool branch_taken_0x1f3008 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F300Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3008u;
        // 0x1f300c: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3008) {
            ctx->pc = 0x1F3028u;
            goto label_1f3028;
        }
    }
    ctx->pc = 0x1F3010u;
    // 0x1f3010: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f3010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3014: 0x24a5ff78  addiu       $a1, $a1, -0x88
    ctx->pc = 0x1f3014u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967160));
    // 0x1f3018: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F3018u;
    SET_GPR_U32(ctx, 31, 0x1F3020u);
    ctx->pc = 0x1F301Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3018u;
    // 0x1f301c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F3018u, 0x1F3020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3020u;
label_1f3020:
    // 0x1f3020: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1F3020u;
    {
        const bool branch_taken_0x1f3020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3020u;
        // 0x1f3024: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3020) {
            ctx->pc = 0x1F3038u;
            goto label_1f3038;
        }
    }
    ctx->pc = 0x1F3028u;
label_1f3028:
    // 0x1f3028: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f3028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f302c: 0x24a5ff78  addiu       $a1, $a1, -0x88
    ctx->pc = 0x1f302cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967160));
    // 0x1f3030: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F3030u;
    SET_GPR_U32(ctx, 31, 0x1F3038u);
    ctx->pc = 0x1F3034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3030u;
    // 0x1f3034: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F3030u, 0x1F3038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3038u;
label_1f3038:
    // 0x1f3038: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F3038u;
    {
        const bool branch_taken_0x1f3038 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f3038) {
            ctx->pc = 0x1F3050u;
            goto label_1f3050;
        }
    }
    ctx->pc = 0x1F3040u;
    // 0x1f3040: 0xc07cb14  jal         func_1F2C50
    ctx->pc = 0x1F3040u;
    SET_GPR_U32(ctx, 31, 0x1F3048u);
    ctx->pc = 0x1F2C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2C50u, 0x1F3040u, 0x1F3048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3048u;
label_1f3048:
    // 0x1f3048: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1F3048u;
    {
        const bool branch_taken_0x1f3048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F304Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3048u;
        // 0x1f304c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3048) {
            ctx->pc = 0x1F3058u;
            goto label_1f3058;
        }
    }
    ctx->pc = 0x1F3050u;
label_1f3050:
    // 0x1f3050: 0xc07cb14  jal         func_1F2C50
    ctx->pc = 0x1F3050u;
    SET_GPR_U32(ctx, 31, 0x1F3058u);
    ctx->pc = 0x1F2C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2C50u, 0x1F3050u, 0x1F3058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3058u;
label_1f3058:
    // 0x1f3058: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1f3058u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f305c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f305cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f3060: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1f3060u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f3064: 0x3e00008  jr          $ra
    ctx->pc = 0x1F3064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F3068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3064u;
        // 0x1f3068: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F3064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F306Cu;
    // 0x1f306c: 0x0  nop
    ctx->pc = 0x1f306cu;
    // NOP
}
