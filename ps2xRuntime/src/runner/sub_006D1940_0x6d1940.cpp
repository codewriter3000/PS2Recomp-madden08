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

// Function: sub_006D1940
// Address: 0x6d1940 - 0x6d1968
void sub_006D1940_0x6d1940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D1940_0x6d1940");
#endif

    switch (ctx->pc) {
        case 0x6d1950u: goto label_6d1950;
        case 0x6d1958u: goto label_6d1958;
        default: break;
    }

    ctx->pc = 0x6d1940u;

    // 0x6d1940: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6d1940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6d1944: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d1944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d1948: 0xc1b4702  jal         func_6D1C08
    ctx->pc = 0x6D1948u;
    SET_GPR_U32(ctx, 31, 0x6D1950u);
    ctx->pc = 0x6D1C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D1C08u, 0x6D1948u, 0x6D1950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1950u;
label_6d1950:
    // 0x6d1950: 0xc1a1544  jal         func_685510
    ctx->pc = 0x6D1950u;
    SET_GPR_U32(ctx, 31, 0x6D1958u);
    ctx->pc = 0x685510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x685510u, 0x6D1950u, 0x6D1958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1958u;
label_6d1958:
    // 0x6d1958: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d1958u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d195c: 0x3e00008  jr          $ra
    ctx->pc = 0x6D195Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D1960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D195Cu;
        // 0x6d1960: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D195Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D1964u;
    // 0x6d1964: 0x0  nop
    ctx->pc = 0x6d1964u;
    // NOP
}
