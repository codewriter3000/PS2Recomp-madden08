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

// Function: FUN_005da3f0
// Address: 0x5da3f0 - 0x5da438
void FUN_005da3f0_0x5da3f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005da3f0_0x5da3f0");
#endif

    switch (ctx->pc) {
        case 0x5da42cu: goto label_5da42c;
        default: break;
    }

    ctx->pc = 0x5da3f0u;

    // 0x5da3f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5da3f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5da3f4: 0x8f8299f4  lw          $v0, -0x660C($gp)
    ctx->pc = 0x5da3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941172)));
    // 0x5da3f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5da3f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5da3fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5da3fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da400: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5da400u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5da404: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x5da404u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x5da408: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5DA408u;
    {
        const bool branch_taken_0x5da408 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DA40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA408u;
        // 0x5da40c: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da408) {
            ctx->pc = 0x5DA41Cu;
            goto label_5da41c;
        }
    }
    ctx->pc = 0x5DA410u;
    // 0x5da410: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5da410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5da414: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x5da414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x5da418: 0x2c440002  sltiu       $a0, $v0, 0x2
    ctx->pc = 0x5da418u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_5da41c:
    // 0x5da41c: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5DA41Cu;
    {
        const bool branch_taken_0x5da41c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x5DA420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA41Cu;
        // 0x5da420: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da41c) {
            ctx->pc = 0x5DA430u;
            goto label_5da430;
        }
    }
    ctx->pc = 0x5DA424u;
    // 0x5da424: 0xc19f9ac  jal         func_67E6B0
    ctx->pc = 0x5DA424u;
    SET_GPR_U32(ctx, 31, 0x5DA42Cu);
    ctx->pc = 0x5DA428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA424u;
    // 0x5da428: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6B0u, 0x5DA424u, 0x5DA42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA42Cu;
label_5da42c:
    // 0x5da42c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5da42cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5da430:
    // 0x5da430: 0x3e00008  jr          $ra
    ctx->pc = 0x5DA430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DA434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA430u;
        // 0x5da434: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DA430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DA438u;
}
