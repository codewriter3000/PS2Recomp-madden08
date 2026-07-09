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

// Function: sub_0023F930
// Address: 0x23f930 - 0x23f950
void sub_0023F930_0x23f930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023F930_0x23f930");
#endif

    switch (ctx->pc) {
        case 0x23f940u: goto label_23f940;
        default: break;
    }

    ctx->pc = 0x23f930u;

    // 0x23f930: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23f930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23f934: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23f934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23f938: 0xc19b6a0  jal         func_66DA80
    ctx->pc = 0x23F938u;
    SET_GPR_U32(ctx, 31, 0x23F940u);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x23F938u, 0x23F940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F940u;
label_23f940:
    // 0x23f940: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23f940u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23f944: 0x3e00008  jr          $ra
    ctx->pc = 0x23F944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23F948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F944u;
        // 0x23f948: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23F94Cu;
    // 0x23f94c: 0x0  nop
    ctx->pc = 0x23f94cu;
    // NOP
}
