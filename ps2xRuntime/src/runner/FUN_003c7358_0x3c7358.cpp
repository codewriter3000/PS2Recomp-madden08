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

// Function: FUN_003c7358
// Address: 0x3c7358 - 0x3c7394
void FUN_003c7358_0x3c7358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c7358_0x3c7358");
#endif

    switch (ctx->pc) {
        case 0x3c7370u: goto label_3c7370;
        case 0x3c7380u: goto label_3c7380;
        case 0x3c7388u: goto label_3c7388;
        default: break;
    }

    ctx->pc = 0x3c7358u;

    // 0x3c7358: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c7358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3c735c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c735cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3c7360: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3C7360u;
    {
        const bool branch_taken_0x3c7360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C7364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7360u;
        // 0x3c7364: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c7360) {
            ctx->pc = 0x3C7380u;
            goto label_3c7380;
        }
    }
    ctx->pc = 0x3C7368u;
    // 0x3c7368: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3C7368u;
    SET_GPR_U32(ctx, 31, 0x3C7370u);
    ctx->pc = 0x3C736Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7368u;
    // 0x3c736c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3C7368u, 0x3C7370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7370u;
label_3c7370:
    // 0x3c7370: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3c7370u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c7374: 0x8f824cd0  lw          $v0, 0x4CD0($gp)
    ctx->pc = 0x3c7374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19664)));
    // 0x3c7378: 0xc0f274c  jal         func_3C9D30
    ctx->pc = 0x3C7378u;
    SET_GPR_U32(ctx, 31, 0x3C7380u);
    ctx->pc = 0x3C737Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7378u;
    // 0x3c737c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C9D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C9D30u, 0x3C7378u, 0x3C7380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7380u;
label_3c7380:
    // 0x3c7380: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3C7380u;
    SET_GPR_U32(ctx, 31, 0x3C7388u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C7380u, 0x3C7388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7388u;
label_3c7388:
    // 0x3c7388: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c7388u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c738c: 0x3e00008  jr          $ra
    ctx->pc = 0x3C738Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C7390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C738Cu;
        // 0x3c7390: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C738Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C7394u;
}
