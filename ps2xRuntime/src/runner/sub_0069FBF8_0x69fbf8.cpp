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

// Function: sub_0069FBF8
// Address: 0x69fbf8 - 0x69fc20
void sub_0069FBF8_0x69fbf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069FBF8_0x69fbf8");
#endif

    switch (ctx->pc) {
        case 0x69fc08u: goto label_69fc08;
        case 0x69fc10u: goto label_69fc10;
        default: break;
    }

    ctx->pc = 0x69fbf8u;

    // 0x69fbf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x69fbf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x69fbfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69fbfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69fc00: 0xc1b736e  jal         func_6DCDB8
    ctx->pc = 0x69FC00u;
    SET_GPR_U32(ctx, 31, 0x69FC08u);
    ctx->pc = 0x6DCDB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCDB8u, 0x69FC00u, 0x69FC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69FC08u;
label_69fc08:
    // 0x69fc08: 0xc1b7372  jal         func_6DCDC8
    ctx->pc = 0x69FC08u;
    SET_GPR_U32(ctx, 31, 0x69FC10u);
    ctx->pc = 0x6DCDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCDC8u, 0x69FC08u, 0x69FC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69FC10u;
label_69fc10:
    // 0x69fc10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69fc10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69fc14: 0x3e00008  jr          $ra
    ctx->pc = 0x69FC14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69FC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69FC14u;
        // 0x69fc18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69FC14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69FC1Cu;
    // 0x69fc1c: 0x0  nop
    ctx->pc = 0x69fc1cu;
    // NOP
}
