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

// Function: FUN_0039f410
// Address: 0x39f410 - 0x39f450
void FUN_0039f410_0x39f410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039f410_0x39f410");
#endif

    switch (ctx->pc) {
        case 0x39f42cu: goto label_39f42c;
        case 0x39f434u: goto label_39f434;
        case 0x39f444u: goto label_39f444;
        default: break;
    }

    ctx->pc = 0x39f410u;

    // 0x39f410: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39f410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39f414: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39f414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39f418: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x39F418u;
    {
        const bool branch_taken_0x39f418 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F418u;
        // 0x39f41c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f418) {
            ctx->pc = 0x39F43Cu;
            goto label_39f43c;
        }
    }
    ctx->pc = 0x39F420u;
    // 0x39f420: 0x8f823c64  lw          $v0, 0x3C64($gp)
    ctx->pc = 0x39f420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15460)));
    // 0x39f424: 0xc0e2c5c  jal         func_38B170
    ctx->pc = 0x39F424u;
    SET_GPR_U32(ctx, 31, 0x39F42Cu);
    ctx->pc = 0x39F428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F424u;
    // 0x39f428: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38B170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38B170u, 0x39F424u, 0x39F42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F42Cu;
label_39f42c:
    // 0x39f42c: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x39F42Cu;
    SET_GPR_U32(ctx, 31, 0x39F434u);
    ctx->pc = 0x39F430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F42Cu;
    // 0x39f430: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39F42Cu, 0x39F434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F434u;
label_39f434:
    // 0x39f434: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x39F434u;
    {
        const bool branch_taken_0x39f434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F434u;
        // 0x39f438: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f434) {
            ctx->pc = 0x39F448u;
            goto label_39f448;
        }
    }
    ctx->pc = 0x39F43Cu;
label_39f43c:
    // 0x39f43c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39F43Cu;
    SET_GPR_U32(ctx, 31, 0x39F444u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39F43Cu, 0x39F444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F444u;
label_39f444:
    // 0x39f444: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39f444u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39f448:
    // 0x39f448: 0x3e00008  jr          $ra
    ctx->pc = 0x39F448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39F44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F448u;
        // 0x39f44c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F448u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39F450u;
}
