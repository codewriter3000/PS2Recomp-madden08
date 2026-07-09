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

// Function: sub_00783F50
// Address: 0x783f50 - 0x783f80
void sub_00783F50_0x783f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00783F50_0x783f50");
#endif

    switch (ctx->pc) {
        case 0x783f70u: goto label_783f70;
        default: break;
    }

    ctx->pc = 0x783f50u;

    // 0x783f50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x783f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x783f54: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x783f54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x783f58: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x783f58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x783f5c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x783f5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x783f60: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x783f60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x783f64: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x783f64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x783f68: 0xc1e0f18  jal         func_783C60
    ctx->pc = 0x783F68u;
    SET_GPR_U32(ctx, 31, 0x783F70u);
    ctx->pc = 0x783F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x783F68u;
    // 0x783f6c: 0xafa7000c  sw          $a3, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783C60u, 0x783F68u, 0x783F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x783F70u;
label_783f70:
    // 0x783f70: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x783f70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x783f74: 0x3e00008  jr          $ra
    ctx->pc = 0x783F74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x783F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783F74u;
        // 0x783f78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x783F74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x783F7Cu;
    // 0x783f7c: 0x0  nop
    ctx->pc = 0x783f7cu;
    // NOP
}
