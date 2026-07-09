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

// Function: FUN_0047c450
// Address: 0x47c450 - 0x47c488
void FUN_0047c450_0x47c450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0047c450_0x47c450");
#endif

    switch (ctx->pc) {
        case 0x47c46cu: goto label_47c46c;
        case 0x47c478u: goto label_47c478;
        default: break;
    }

    ctx->pc = 0x47c450u;

    // 0x47c450: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x47c450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x47c454: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x47c454u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47c458: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x47c458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x47c45c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x47c45cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x47c460: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47c460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47c464: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x47C464u;
    SET_GPR_U32(ctx, 31, 0x47C46Cu);
    ctx->pc = 0x47C468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47C464u;
    // 0x47c468: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x47C464u, 0x47C46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47C46Cu;
label_47c46c:
    // 0x47c46c: 0x26050004  addiu       $a1, $s0, 0x4
    ctx->pc = 0x47c46cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x47c470: 0xc14df54  jal         func_537D50
    ctx->pc = 0x47C470u;
    SET_GPR_U32(ctx, 31, 0x47C478u);
    ctx->pc = 0x47C474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47C470u;
    // 0x47c474: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x47C470u, 0x47C478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47C478u;
label_47c478:
    // 0x47c478: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x47c478u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x47c47c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47c47cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47c480: 0x3e00008  jr          $ra
    ctx->pc = 0x47C480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47C484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C480u;
        // 0x47c484: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47C480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47C488u;
}
