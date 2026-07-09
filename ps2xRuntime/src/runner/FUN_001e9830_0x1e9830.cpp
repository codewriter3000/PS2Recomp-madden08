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

// Function: FUN_001e9830
// Address: 0x1e9830 - 0x1e98f0
void FUN_001e9830_0x1e9830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001e9830_0x1e9830");
#endif

    switch (ctx->pc) {
        case 0x1e985cu: goto label_1e985c;
        case 0x1e9888u: goto label_1e9888;
        case 0x1e9898u: goto label_1e9898;
        case 0x1e98b4u: goto label_1e98b4;
        case 0x1e98d8u: goto label_1e98d8;
        default: break;
    }

    ctx->pc = 0x1e9830u;

    // 0x1e9830: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e9830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1e9834: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x1e9834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1e9838: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1e9838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1e983c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1e983cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1e9840: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1e9840u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9844: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e9844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e9848: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e9848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e984c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1e984cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1e9850: 0x24a57168  addiu       $a1, $a1, 0x7168
    ctx->pc = 0x1e9850u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29032));
    // 0x1e9854: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E9854u;
    SET_GPR_U32(ctx, 31, 0x1E985Cu);
    ctx->pc = 0x1E9858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9854u;
    // 0x1e9858: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E9854u, 0x1E985Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E985Cu;
label_1e985c:
    // 0x1e985c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e985cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9860: 0x5480001f  bnel        $a0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x1E9860u;
    {
        const bool branch_taken_0x1e9860 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e9860) {
            ctx->pc = 0x1E9864u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E9860u;
            // 0x1e9864: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E98E0u;
            goto label_1e98e0;
        }
    }
    ctx->pc = 0x1E9868u;
    // 0x1e9868: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1e9868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e986c: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1e986cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1e9870: 0x5462001b  bnel        $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1E9870u;
    {
        const bool branch_taken_0x1e9870 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e9870) {
            ctx->pc = 0x1E9874u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E9870u;
            // 0x1e9874: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E98E0u;
            goto label_1e98e0;
        }
    }
    ctx->pc = 0x1E9878u;
    // 0x1e9878: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E9878u;
    {
        const bool branch_taken_0x1e9878 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e9878) {
            ctx->pc = 0x1E9890u;
            goto label_1e9890;
        }
    }
    ctx->pc = 0x1E9880u;
    // 0x1e9880: 0xc07a35c  jal         func_1E8D70
    ctx->pc = 0x1E9880u;
    SET_GPR_U32(ctx, 31, 0x1E9888u);
    ctx->pc = 0x1E8D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8D70u, 0x1E9880u, 0x1E9888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9888u;
label_1e9888:
    // 0x1e9888: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E9888u;
    {
        const bool branch_taken_0x1e9888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E988Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9888u;
        // 0x1e988c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9888) {
            ctx->pc = 0x1E989Cu;
            goto label_1e989c;
        }
    }
    ctx->pc = 0x1E9890u;
label_1e9890:
    // 0x1e9890: 0xc07a404  jal         func_1E9010
    ctx->pc = 0x1E9890u;
    SET_GPR_U32(ctx, 31, 0x1E9898u);
    ctx->pc = 0x1E9010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9010u, 0x1E9890u, 0x1E9898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9898u;
label_1e9898:
    // 0x1e9898: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e9898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e989c:
    // 0x1e989c: 0x14800010  bnez        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1E989Cu;
    {
        const bool branch_taken_0x1e989c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E98A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E989Cu;
        // 0x1e98a0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e989c) {
            ctx->pc = 0x1E98E0u;
            goto label_1e98e0;
        }
    }
    ctx->pc = 0x1E98A4u;
    // 0x1e98a4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e98a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e98a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e98a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e98ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E98ACu;
    SET_GPR_U32(ctx, 31, 0x1E98B4u);
    ctx->pc = 0x1E98B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E98ACu;
    // 0x1e98b0: 0x24a5c8e8  addiu       $a1, $a1, -0x3718 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E98ACu, 0x1E98B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E98B4u;
label_1e98b4:
    // 0x1e98b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e98b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e98b8: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E98B8u;
    {
        const bool branch_taken_0x1e98b8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E98BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E98B8u;
        // 0x1e98bc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e98b8) {
            ctx->pc = 0x1E98E0u;
            goto label_1e98e0;
        }
    }
    ctx->pc = 0x1E98C0u;
    // 0x1e98c0: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e98c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e98c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e98c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e98c8: 0x24a5c900  addiu       $a1, $a1, -0x3700
    ctx->pc = 0x1e98c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953216));
    // 0x1e98cc: 0x240601ff  addiu       $a2, $zero, 0x1FF
    ctx->pc = 0x1e98ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1e98d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E98D0u;
    SET_GPR_U32(ctx, 31, 0x1E98D8u);
    ctx->pc = 0x1E98D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E98D0u;
    // 0x1e98d4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E98D0u, 0x1E98D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E98D8u;
label_1e98d8:
    // 0x1e98d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e98d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e98dc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1e98dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1e98e0:
    // 0x1e98e0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1e98e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e98e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e98e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e98e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1E98E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E98ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E98E8u;
        // 0x1e98ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E98E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E98F0u;
}
