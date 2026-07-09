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

// Function: FUN_0035a400
// Address: 0x35a400 - 0x35a430
void FUN_0035a400_0x35a400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035a400_0x35a400");
#endif

    switch (ctx->pc) {
        case 0x35a418u: goto label_35a418;
        default: break;
    }

    ctx->pc = 0x35a400u;

    // 0x35a400: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x35a400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x35a404: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x35a404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x35a408: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35a408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35a40c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x35a40cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35a410: 0xc0fc250  jal         func_3F0940
    ctx->pc = 0x35A410u;
    SET_GPR_U32(ctx, 31, 0x35A418u);
    ctx->pc = 0x35A414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35A410u;
    // 0x35a414: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F0940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F0940u, 0x35A410u, 0x35A418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35A418u;
label_35a418:
    // 0x35a418: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x35a418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x35a41c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35a41cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35a420: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x35a420u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    // 0x35a424: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x35a424u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35a428: 0x3e00008  jr          $ra
    ctx->pc = 0x35A428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35A42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A428u;
        // 0x35a42c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35A430u;
}
