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

// Function: sub_00608B58
// Address: 0x608b58 - 0x608b80
void sub_00608B58_0x608b58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00608B58_0x608b58");
#endif

    switch (ctx->pc) {
        case 0x608b70u: goto label_608b70;
        default: break;
    }

    ctx->pc = 0x608b58u;

    // 0x608b58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x608b58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x608b5c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x608b5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x608b60: 0xac202870  sw          $zero, 0x2870($at)
    ctx->pc = 0x608b60u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912870u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912870u, _value); } while (0);
    // 0x608b64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x608b64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x608b68: 0xc181b1a  jal         func_606C68
    ctx->pc = 0x608B68u;
    SET_GPR_U32(ctx, 31, 0x608B70u);
    ctx->pc = 0x606C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606C68u, 0x608B68u, 0x608B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x608B70u;
label_608b70:
    // 0x608b70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x608b70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x608b74: 0x3e00008  jr          $ra
    ctx->pc = 0x608B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x608B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x608B74u;
        // 0x608b78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x608B74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x608B7Cu;
    // 0x608b7c: 0x0  nop
    ctx->pc = 0x608b7cu;
    // NOP
}
