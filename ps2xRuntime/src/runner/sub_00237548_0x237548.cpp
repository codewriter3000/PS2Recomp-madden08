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

// Function: sub_00237548
// Address: 0x237548 - 0x237570
void sub_00237548_0x237548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00237548_0x237548");
#endif

    switch (ctx->pc) {
        case 0x237558u: goto label_237558;
        case 0x237560u: goto label_237560;
        default: break;
    }

    ctx->pc = 0x237548u;

    // 0x237548: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x237548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23754c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23754cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x237550: 0xc1a76a6  jal         func_69DA98
    ctx->pc = 0x237550u;
    SET_GPR_U32(ctx, 31, 0x237558u);
    ctx->pc = 0x237554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237550u;
    // 0x237554: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69DA98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69DA98u, 0x237550u, 0x237558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237558u;
label_237558:
    // 0x237558: 0xc11c2ba  jal         func_470AE8
    ctx->pc = 0x237558u;
    SET_GPR_U32(ctx, 31, 0x237560u);
    ctx->pc = 0x470AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470AE8u, 0x237558u, 0x237560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237560u;
label_237560:
    // 0x237560: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x237560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x237564: 0x3e00008  jr          $ra
    ctx->pc = 0x237564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x237568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237564u;
        // 0x237568: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23756Cu;
    // 0x23756c: 0x0  nop
    ctx->pc = 0x23756cu;
    // NOP
}
