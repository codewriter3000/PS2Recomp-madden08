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

// Function: FUN_007de008
// Address: 0x7de008 - 0x7de038
void FUN_007de008_0x7de008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007de008_0x7de008");
#endif

    switch (ctx->pc) {
        case 0x7de018u: goto label_7de018;
        case 0x7de024u: goto label_7de024;
        default: break;
    }

    ctx->pc = 0x7de008u;

    // 0x7de008: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7de008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7de00c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7de00cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7de010: 0xc1e8978  jal         func_7A25E0
    ctx->pc = 0x7DE010u;
    SET_GPR_U32(ctx, 31, 0x7DE018u);
    ctx->pc = 0x7A25E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A25E0u, 0x7DE010u, 0x7DE018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DE018u;
label_7de018:
    // 0x7de018: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7de018u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7de01c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7DE01Cu;
    SET_GPR_U32(ctx, 31, 0x7DE024u);
    ctx->pc = 0x7DE020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DE01Cu;
    // 0x7de020: 0x8c449920  lw          $a0, -0x66E0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294940960)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7DE01Cu, 0x7DE024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DE024u;
label_7de024:
    // 0x7de024: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x7de024u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x7de028: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7de028u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7de02c: 0xa060ccb4  sb          $zero, -0x334C($v1)
    ctx->pc = 0x7de02cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x88CCB4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x88CCB4u, _value); } while (0);
    // 0x7de030: 0x3e00008  jr          $ra
    ctx->pc = 0x7DE030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DE034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE030u;
        // 0x7de034: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DE030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DE038u;
}
