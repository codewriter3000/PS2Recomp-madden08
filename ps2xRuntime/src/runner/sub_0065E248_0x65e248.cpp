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

// Function: sub_0065E248
// Address: 0x65e248 - 0x65e268
void sub_0065E248_0x65e248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0065E248_0x65e248");
#endif

    switch (ctx->pc) {
        case 0x65e258u: goto label_65e258;
        default: break;
    }

    ctx->pc = 0x65e248u;

    // 0x65e248: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x65e248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x65e24c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x65e24cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x65e250: 0xc197878  jal         func_65E1E0
    ctx->pc = 0x65E250u;
    SET_GPR_U32(ctx, 31, 0x65E258u);
    ctx->pc = 0x65E1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E1E0u, 0x65E250u, 0x65E258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E258u;
label_65e258:
    // 0x65e258: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x65e258u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x65e25c: 0x3e00008  jr          $ra
    ctx->pc = 0x65E25Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65E260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E25Cu;
        // 0x65e260: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65E25Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65E264u;
    // 0x65e264: 0x0  nop
    ctx->pc = 0x65e264u;
    // NOP
}
