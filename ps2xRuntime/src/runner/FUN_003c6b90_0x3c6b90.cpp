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

// Function: FUN_003c6b90
// Address: 0x3c6b90 - 0x3c6bf4
void FUN_003c6b90_0x3c6b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c6b90_0x3c6b90");
#endif

    switch (ctx->pc) {
        case 0x3c6bacu: goto label_3c6bac;
        case 0x3c6bb8u: goto label_3c6bb8;
        case 0x3c6bccu: goto label_3c6bcc;
        case 0x3c6bd4u: goto label_3c6bd4;
        case 0x3c6be4u: goto label_3c6be4;
        default: break;
    }

    ctx->pc = 0x3c6b90u;

    // 0x3c6b90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c6b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3c6b94: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c6b94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3c6b98: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c6b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3c6b9c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3C6B9Cu;
    {
        const bool branch_taken_0x3c6b9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6B9Cu;
        // 0x3c6ba0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6b9c) {
            ctx->pc = 0x3C6BDCu;
            goto label_3c6bdc;
        }
    }
    ctx->pc = 0x3C6BA4u;
    // 0x3c6ba4: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3C6BA4u;
    SET_GPR_U32(ctx, 31, 0x3C6BACu);
    ctx->pc = 0x3C6BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6BA4u;
    // 0x3c6ba8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C6BA4u, 0x3C6BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6BACu;
label_3c6bac:
    // 0x3c6bac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c6bacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c6bb0: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3C6BB0u;
    SET_GPR_U32(ctx, 31, 0x3C6BB8u);
    ctx->pc = 0x3C6BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6BB0u;
    // 0x3c6bb4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3C6BB0u, 0x3C6BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6BB8u;
label_3c6bb8:
    // 0x3c6bb8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3c6bb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c6bbc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c6bbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c6bc0: 0x8f824c10  lw          $v0, 0x4C10($gp)
    ctx->pc = 0x3c6bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19472)));
    // 0x3c6bc4: 0xc0f2394  jal         func_3C8E50
    ctx->pc = 0x3C6BC4u;
    SET_GPR_U32(ctx, 31, 0x3C6BCCu);
    ctx->pc = 0x3C6BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6BC4u;
    // 0x3c6bc8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C8E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C8E50u, 0x3C6BC4u, 0x3C6BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6BCCu;
label_3c6bcc:
    // 0x3c6bcc: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3C6BCCu;
    SET_GPR_U32(ctx, 31, 0x3C6BD4u);
    ctx->pc = 0x3C6BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6BCCu;
    // 0x3c6bd0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3C6BCCu, 0x3C6BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6BD4u;
label_3c6bd4:
    // 0x3c6bd4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3C6BD4u;
    {
        const bool branch_taken_0x3c6bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6BD4u;
        // 0x3c6bd8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6bd4) {
            ctx->pc = 0x3C6BE8u;
            goto label_3c6be8;
        }
    }
    ctx->pc = 0x3C6BDCu;
label_3c6bdc:
    // 0x3c6bdc: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3C6BDCu;
    SET_GPR_U32(ctx, 31, 0x3C6BE4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C6BDCu, 0x3C6BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6BE4u;
label_3c6be4:
    // 0x3c6be4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c6be4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c6be8:
    // 0x3c6be8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c6be8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c6bec: 0x3e00008  jr          $ra
    ctx->pc = 0x3C6BECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C6BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6BECu;
        // 0x3c6bf0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6BECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C6BF4u;
}
