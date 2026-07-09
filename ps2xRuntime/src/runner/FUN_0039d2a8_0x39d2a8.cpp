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

// Function: FUN_0039d2a8
// Address: 0x39d2a8 - 0x39d2ec
void FUN_0039d2a8_0x39d2a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039d2a8_0x39d2a8");
#endif

    switch (ctx->pc) {
        case 0x39d2c0u: goto label_39d2c0;
        case 0x39d2d0u: goto label_39d2d0;
        case 0x39d2e0u: goto label_39d2e0;
        default: break;
    }

    ctx->pc = 0x39d2a8u;

    // 0x39d2a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39d2a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x39d2ac: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39d2acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39d2b0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x39D2B0u;
    {
        const bool branch_taken_0x39d2b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D2B0u;
        // 0x39d2b4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d2b0) {
            ctx->pc = 0x39D2D8u;
            goto label_39d2d8;
        }
    }
    ctx->pc = 0x39D2B8u;
    // 0x39d2b8: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x39D2B8u;
    SET_GPR_U32(ctx, 31, 0x39D2C0u);
    ctx->pc = 0x39D2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D2B8u;
    // 0x39d2bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39D2B8u, 0x39D2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D2C0u;
label_39d2c0:
    // 0x39d2c0: 0x8f853a68  lw          $a1, 0x3A68($gp)
    ctx->pc = 0x39d2c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
    // 0x39d2c4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x39d2c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39d2c8: 0xc0e9dd2  jal         func_3A7748
    ctx->pc = 0x39D2C8u;
    SET_GPR_U32(ctx, 31, 0x39D2D0u);
    ctx->pc = 0x39D2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D2C8u;
    // 0x39d2cc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A7748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A7748u, 0x39D2C8u, 0x39D2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D2D0u;
label_39d2d0:
    // 0x39d2d0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x39D2D0u;
    {
        const bool branch_taken_0x39d2d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D2D0u;
        // 0x39d2d4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d2d0) {
            ctx->pc = 0x39D2E0u;
            goto label_39d2e0;
        }
    }
    ctx->pc = 0x39D2D8u;
label_39d2d8:
    // 0x39d2d8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39D2D8u;
    SET_GPR_U32(ctx, 31, 0x39D2E0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39D2D8u, 0x39D2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D2E0u;
label_39d2e0:
    // 0x39d2e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x39d2e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x39d2e4: 0x3e00008  jr          $ra
    ctx->pc = 0x39D2E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39D2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D2E4u;
        // 0x39d2e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D2E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39D2ECu;
}
