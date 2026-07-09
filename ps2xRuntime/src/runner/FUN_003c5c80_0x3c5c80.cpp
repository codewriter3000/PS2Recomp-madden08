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

// Function: FUN_003c5c80
// Address: 0x3c5c80 - 0x3c5cb8
void FUN_003c5c80_0x3c5c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c5c80_0x3c5c80");
#endif

    switch (ctx->pc) {
        case 0x3c5c90u: goto label_3c5c90;
        case 0x3c5ca4u: goto label_3c5ca4;
        case 0x3c5cacu: goto label_3c5cac;
        default: break;
    }

    ctx->pc = 0x3c5c80u;

    // 0x3c5c80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c5c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3c5c84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c5c84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c5c88: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3C5C88u;
    SET_GPR_U32(ctx, 31, 0x3C5C90u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3C5C88u, 0x3C5C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5C90u;
label_3c5c90:
    // 0x3c5c90: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c5c90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c5c94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c5c94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c5c98: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3c5c98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c5c9c: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3C5C9Cu;
    SET_GPR_U32(ctx, 31, 0x3C5CA4u);
    ctx->pc = 0x3C5CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5C9Cu;
    // 0x3c5ca0: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3C5C9Cu, 0x3C5CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5CA4u;
label_3c5ca4:
    // 0x3c5ca4: 0xc0f16ce  jal         func_3C5B38
    ctx->pc = 0x3C5CA4u;
    SET_GPR_U32(ctx, 31, 0x3C5CACu);
    ctx->pc = 0x3C5CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5CA4u;
    // 0x3c5ca8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C5B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C5B38u, 0x3C5CA4u, 0x3C5CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5CACu;
label_3c5cac:
    // 0x3c5cac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c5cacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c5cb0: 0x3e00008  jr          $ra
    ctx->pc = 0x3C5CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C5CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5CB0u;
        // 0x3c5cb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C5CB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C5CB8u;
}
