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

// Function: FUN_0032a7a8
// Address: 0x32a7a8 - 0x32a7c8
void FUN_0032a7a8_0x32a7a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032a7a8_0x32a7a8");
#endif

    switch (ctx->pc) {
        case 0x32a7bcu: goto label_32a7bc;
        default: break;
    }

    ctx->pc = 0x32a7a8u;

    // 0x32a7a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x32a7a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x32a7ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x32a7acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a7b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32a7b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32a7b4: 0xc0cafa6  jal         func_32BE98
    ctx->pc = 0x32A7B4u;
    SET_GPR_U32(ctx, 31, 0x32A7BCu);
    ctx->pc = 0x32A7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A7B4u;
    // 0x32a7b8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32BE98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32BE98u, 0x32A7B4u, 0x32A7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A7BCu;
label_32a7bc:
    // 0x32a7bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32a7bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32a7c0: 0x3e00008  jr          $ra
    ctx->pc = 0x32A7C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32A7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A7C0u;
        // 0x32a7c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A7C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32A7C8u;
}
