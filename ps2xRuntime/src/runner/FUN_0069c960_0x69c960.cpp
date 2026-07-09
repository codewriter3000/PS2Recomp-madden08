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

// Function: FUN_0069c960
// Address: 0x69c960 - 0x69c9a0
void FUN_0069c960_0x69c960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069c960_0x69c960");
#endif

    switch (ctx->pc) {
        case 0x69c970u: goto label_69c970;
        case 0x69c984u: goto label_69c984;
        case 0x69c994u: goto label_69c994;
        default: break;
    }

    ctx->pc = 0x69c960u;

    // 0x69c960: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x69c960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x69c964: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69c964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69c968: 0xc1a76a8  jal         func_69DAA0
    ctx->pc = 0x69C968u;
    SET_GPR_U32(ctx, 31, 0x69C970u);
    ctx->pc = 0x69DAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69DAA0u, 0x69C968u, 0x69C970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C970u;
label_69c970:
    // 0x69c970: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x69c970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x69c974: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x69C974u;
    {
        const bool branch_taken_0x69c974 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x69c974) {
            ctx->pc = 0x69C98Cu;
            goto label_69c98c;
        }
    }
    ctx->pc = 0x69C97Cu;
    // 0x69c97c: 0xc1a9688  jal         func_6A5A20
    ctx->pc = 0x69C97Cu;
    SET_GPR_U32(ctx, 31, 0x69C984u);
    ctx->pc = 0x6A5A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5A20u, 0x69C97Cu, 0x69C984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C984u;
label_69c984:
    // 0x69c984: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x69C984u;
    {
        const bool branch_taken_0x69c984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69C988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C984u;
        // 0x69c988: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c984) {
            ctx->pc = 0x69C998u;
            goto label_69c998;
        }
    }
    ctx->pc = 0x69C98Cu;
label_69c98c:
    // 0x69c98c: 0xc11be70  jal         func_46F9C0
    ctx->pc = 0x69C98Cu;
    SET_GPR_U32(ctx, 31, 0x69C994u);
    ctx->pc = 0x46F9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F9C0u, 0x69C98Cu, 0x69C994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C994u;
label_69c994:
    // 0x69c994: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69c994u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_69c998:
    // 0x69c998: 0x3e00008  jr          $ra
    ctx->pc = 0x69C998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69C99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C998u;
        // 0x69c99c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69C998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69C9A0u;
}
