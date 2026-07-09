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

// Function: FUN_003e1958
// Address: 0x3e1958 - 0x3e1978
void FUN_003e1958_0x3e1958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e1958_0x3e1958");
#endif

    switch (ctx->pc) {
        case 0x3e196cu: goto label_3e196c;
        default: break;
    }

    ctx->pc = 0x3e1958u;

    // 0x3e1958: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3e1958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3e195c: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E195Cu;
    {
        const bool branch_taken_0x3e195c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E1960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E195Cu;
        // 0x3e1960: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e195c) {
            ctx->pc = 0x3E196Cu;
            goto label_3e196c;
        }
    }
    ctx->pc = 0x3E1964u;
    // 0x3e1964: 0xc0f525e  jal         func_3D4978
    ctx->pc = 0x3E1964u;
    SET_GPR_U32(ctx, 31, 0x3E196Cu);
    ctx->pc = 0x3D4978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D4978u, 0x3E1964u, 0x3E196Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E196Cu;
label_3e196c:
    // 0x3e196c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e196cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e1970: 0x3e00008  jr          $ra
    ctx->pc = 0x3E1970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E1974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1970u;
        // 0x3e1974: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E1970u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E1978u;
}
